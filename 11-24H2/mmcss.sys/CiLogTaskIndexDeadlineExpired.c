/*
 * XREFs of CiLogTaskIndexDeadlineExpired
 * Callers:
 *     CiSchedulerProcessDeadlines
 *     CiSchedulerSleep
 *     CiSchedulerWait
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall CiLogTaskIndexDeadlineExpired(__int64 a1)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)&UserData.Size = 4LL;
  UserData.Ptr = a1 + 144;
  return EtwWrite(RegHandle, &CiTaskIndexDeadlineExpiredEvent, 0LL, 1u, &UserData);
}
