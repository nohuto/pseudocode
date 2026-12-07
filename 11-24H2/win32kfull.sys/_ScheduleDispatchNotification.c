/*
 * XREFs of _ScheduleDispatchNotification
 * Callers:
 *     NtUserScheduleDispatchNotification
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall ScheduleDispatchNotification(struct tagWND *a1)
{
  __int64 v1; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx

  v1 = *((_QWORD *)a1 + 2);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v6 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v4 = -*(_QWORD *)CurrentProcessWin32Process;
    v6 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( *(_QWORD *)(v1 + 464) == v6 )
  {
    if ( (struct tagTHREADINFO *)v1 == PtiCurrent(v5, v4)
      || (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                            (v6 + 296) & -(__int64)(v6 != 0),
                            *(_QWORD *)(v1 + 472),
                            0LL) )
    {
      return (unsigned int)PostEventMessageEx(
                             (struct tagTHREADINFO *)v1,
                             *(struct tagQ **)(v1 + 472),
                             9u,
                             a1,
                             0x60u,
                             0LL,
                             0LL,
                             0LL) != 0
           ? 2
           : 0;
    }
    else
    {
      return 1LL;
    }
  }
  else
  {
    UserSetLastError(5);
    return 0LL;
  }
}
