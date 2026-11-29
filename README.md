# Campus Helpdesk

A software engineering course project for **ECE 3118** at **Rajshahi University of Engineering & Technology (RUET)**.

## Project Overview

Campus Helpdesk is a proposed system where students can report problems with campus facilities and services. The helpdesk team will review each request and assign it to the department responsible for resolving it. Students will be able to follow the progress of their requests from submission to resolution.

## Problem Statement

Suppose a student finds that the projector in a classroom is not working just before a lecture. The student may tell a class representative or a teacher, but still have no way to know whether the technical team has received the report. If the projector remains out of order the following day, another student may have to explain the same problem again.

Campus Helpdesk aims to address this communication gap by keeping a written record of each request. The record will describe the problem, identify its location, show which department is handling it, and explain what action has been taken.

## Project Objectives

- Give students one place to report campus problems.
- Collect enough information for staff to locate and understand each issue.
- Make it clear which department is responsible for a request.
- Allow students to check progress using a request ID.
- Keep a record of the action taken when an issue is resolved.

## Proposed Features

### 1. Submit a Helpdesk Request

A student will be able to report an issue by entering a short title, selecting a category, and describing what happened. The form will also ask for the location because a report such as “The projector is not working” gives the technical team too little information to act on.

For example, a student could write: “The projector in Room 201 powers on, but the laptop screen does not appear on the projector.” After submission, the system will generate a unique request ID so the student can refer to the same report later.

### 2. Assign Requests to the Responsible Department

A helpdesk coordinator will review new requests and assign each one to the appropriate department. For example, a classroom Wi-Fi problem may go to the IT support team, while a broken ceiling fan may go to the electrical maintenance team.

The assigned department will appear in the request record. If a report reaches the wrong team, the coordinator will be able to update the assignment while keeping the original description and request ID.

### 3. Track Request Status and Resolution

Students will be able to use their request ID to check progress. Each request will have one of three statuses:

| Status | Meaning |
|---|---|
| Open | The request has been submitted and is waiting for work to begin. |
| In Progress | The assigned team has started investigating or fixing the issue. |
| Resolved | The team has completed the work and recorded the outcome. |

When staff mark a request as **Resolved**, they will add a short resolution note. For the projector example, the note might read: “Replaced the damaged HDMI cable and tested the projector with a classroom laptop.” This gives the student a more useful answer than a status change alone.

## Intended Users

| User | Role in the system |
|---|---|
| Student | Reports an issue, provides its location, and checks the outcome. |
| Helpdesk coordinator | Reviews incoming requests and assigns them to the appropriate department. |
| Department staff member | Investigates assigned issues, updates their status, and records the work completed. |

## Information Included in a Request

| Field | Example |
|---|---|
| Request ID | CH-001 |
| Title | Projector does not display laptop screen |
| Category | Classroom equipment |
| Location | Academic Building, Room 201 |
| Description | The projector powers on, but the laptop screen does not appear. |
| Assigned department | Technical Support |
| Current status | Resolved |
| Resolution note | Replaced the damaged HDMI cable and tested the display. |

## Example Workflow

The following example shows how the proposed system would handle one classroom issue.

1. **Report the issue.** Before a lecture, a student notices that the projector in Room 201 cannot display the instructor's slides. The student submits a request with the room number and a description of the problem.
2. **Receive a request ID.** The system creates request `CH-001` and sets its status to **Open**. The student saves the ID for later.
3. **Assign the request.** The helpdesk coordinator reviews the description and assigns `CH-001` to Technical Support. The request stays **Open** until a technician starts work.
4. **Investigate the problem.** A technician visits Room 201, changes the status to **In Progress**, and checks the connection between the laptop and the projector.
5. **Record the outcome.** The technician replaces a damaged HDMI cable, tests the display, and marks the request as **Resolved**. The student can now see both the final status and the repair note.

## Other Example Requests

| Issue reported by a student | Information that would help staff | Possible assignment |
|---|---|---|
| Wi-Fi is unavailable in a laboratory | Lab number, network name, and when the issue began | IT Support |
| A ceiling fan does not work | Building, room number, and which fan is affected | Electrical Maintenance |
| A library computer will not start | Computer number and any message shown on the screen | Library Technical Support |

## Project Scope and Status

This repository currently documents the proposal for the ECE 3118 assignment. The planned workflow covers reporting an issue, assigning responsibility, and tracking the outcome. The examples illustrate how the system is expected to work if implemented.

## Course Information

| Item | Details |
|---|---|
| Course | ECE 3118 – Software Engineering |
| Institution | Rajshahi University of Engineering & Technology (RUET) |
| Project | Campus Helpdesk |
| Repository | `campus-helpdesk` |