/*
 * XREFs of WilFailureNotifyWatchers @ 0x180068D50
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentThreadId @ 0x180068DD0 (GetCurrentThreadId.c)
 *     ?notify@failure_subscription_manager@details@wil@@QEAA?AUWilFailureReportInformation@@KAEBUWilFailureReport@@KK@Z @ 0x180068DF0 (-notify@failure_subscription_manager@details@wil@@QEAA-AUWilFailureReportInformation@@KAEBUWilFa.c)
 */

void __fastcall WilFailureNotifyWatchers(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v5; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v7; // rcx
  char v8; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    if ( wil::details::g_failure_subscription_manager )
    {
      v5 = (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
      CurrentThreadId = GetCurrentThreadId();
      *a3 = *(_QWORD *)wil::details::failure_subscription_manager::notify(v7, &v8, CurrentThreadId, a2, v5);
    }
  }
}
