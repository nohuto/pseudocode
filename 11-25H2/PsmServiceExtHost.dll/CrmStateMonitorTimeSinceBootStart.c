/*
 * XREFs of CrmStateMonitorTimeSinceBootStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     __security_check_cookie
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

__int64 __fastcall CrmStateMonitorTimeSinceBootStart(char *Context, void *a2)
{
  char *v2; // rbx
  int v5; // ecx
  unsigned int v6; // eax
  NTSTATUS v7; // ebx
  __int128 v8; // kr00_16
  LARGE_INTEGER v9; // rdx
  _TP_TIMER *v10; // rcx
  LARGE_INTEGER DueTime; // [rsp+20h] [rbp-48h] BYREF
  _OWORD SystemInformation[3]; // [rsp+28h] [rbp-40h] BYREF

  v2 = Context + 56;
  *((_DWORD *)Context + 14) = 0;
  *((_QWORD *)Context + 5) = Context + 56;
  v5 = *(_DWORD *)Context;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  v6 = CrmStateMonitorStateSizeGet(v5);
  memcpy_0(a2, v2, v6);
  NtQuerySystemInformation(SystemTimeOfDayInformation, SystemInformation, 0x30u, 0LL);
  v7 = TpAllocTimer((PTP_TIMER *)Context + 9, CrmStateMonitorTimeSinceBootCallback, Context, 0LL);
  if ( v7 >= 0 )
  {
    v8 = SystemInformation[0];
    *((_QWORD *)Context + 8) = 30LL;
    if ( *((__int64 *)&v8 + 1) < (__int64)v8 + 300000000 )
    {
      v9.QuadPart = *((_QWORD *)&v8 + 1) - v8 - 300000000;
    }
    else
    {
      v9.QuadPart = -1LL;
    }
    v10 = (_TP_TIMER *)*((_QWORD *)Context + 9);
    DueTime = v9;
    TpSetTimer(v10, &DueTime, 0, 0);
  }
  return (unsigned int)v7;
}
