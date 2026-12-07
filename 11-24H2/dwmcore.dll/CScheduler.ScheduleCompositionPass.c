/*
 * XREFs of ?ScheduleCompositionPass@CScheduler@@QEAAXIW4CompositionReason@@@Z
 * Callers:
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

void __fastcall CScheduler::ScheduleCompositionPass(__int64 a1, unsigned int a2, DWORD a3)
{
  _RTL_CRITICAL_SECTION *v3; // rdi
  __int64 TolerableDelay; // rbp
  __int64 v7; // r8
  void *v8; // rcx
  int v9; // ecx
  int LastError; // eax
  LARGE_INTEGER DueTime; // [rsp+40h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+48h] [rbp-40h] BYREF
  LARGE_INTEGER *p_DueTime; // [rsp+58h] [rbp-30h]
  int v14; // [rsp+60h] [rbp-28h]
  int v15; // [rsp+64h] [rbp-24h]
  void *retaddr; // [rsp+88h] [rbp+0h]

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 8);
  TolerableDelay = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  if ( (unsigned int)TolerableDelay < *(_DWORD *)(a1 + 56) )
  {
    DueTime.QuadPart = -10000 * TolerableDelay;
    v8 = *(void **)(a1 + 48);
    *(_DWORD *)(a1 + 56) = TolerableDelay;
    if ( !SetWaitableTimerEx(v8, &DueTime, 0, 0LL, 0LL, 0LL, TolerableDelay) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      if ( LastError >= 0 )
      {
        LastError = -2003304445;
      }
      ModuleFailFastForHRESULT(LastError, retaddr);
    }
  }
  v9 = ~*(_DWORD *)(a1 + 60);
  *(_DWORD *)(a1 + 60) |= a3;
  if ( (v9 & a3) != 0 && (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    v15 = 0;
    p_DueTime = &DueTime;
    DueTime.LowPart = a3;
    v14 = 4;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULED_COMPOSITION_REASON,
      v7,
      2u,
      &v12);
  }
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
}
