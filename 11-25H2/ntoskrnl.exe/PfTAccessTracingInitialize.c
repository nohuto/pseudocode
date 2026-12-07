/*
 * XREFs of PfTAccessTracingInitialize
 * Callers:
 *     PfTAccessTracingCleanup
 *     PfTInitialize
 * Callees:
 *     InitializeSListHead
 *     KeInitializeEvent
 */

void __fastcall PfTAccessTracingInitialize(__int64 a1, int a2)
{
  if ( !a2 )
  {
    *(_QWORD *)(a1 + 80) = 0LL;
    *(_DWORD *)(a1 + 76) = 3;
  }
  *(_DWORD *)(a1 + 760) = 0;
  if ( a2 )
  {
    _InterlockedExchange64((volatile __int64 *)(a1 + 728), 0LL);
  }
  else
  {
    *(_QWORD *)(a1 + 728) = 0LL;
    InitializeSListHead((PSLIST_HEADER)(a1 + 768));
    KeInitializeEvent((PRKEVENT)(a1 + 736), NotificationEvent, 0);
  }
}
