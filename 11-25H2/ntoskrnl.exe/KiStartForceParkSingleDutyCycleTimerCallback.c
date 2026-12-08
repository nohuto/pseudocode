/*
 * XREFs of KiStartForceParkSingleDutyCycleTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeInsertQueueDpc
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiReleasePrcbLocksForIsolationUnit
 */

BOOLEAN __fastcall KiStartForceParkSingleDutyCycleTimerCallback(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  char v4; // di
  BOOLEAN result; // al
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)a2, 0, (unsigned __int64 *)&v6);
  v3 = *(_QWORD *)(a2 + 34544);
  v4 = 0;
  if ( *(_DWORD *)(v3 + 336) == 1 )
  {
    v4 = 1;
    *(_DWORD *)(v3 + 336) = 2;
    *(_DWORD *)(v3 + 340) = 2;
  }
  result = KiReleasePrcbLocksForIsolationUnit(&v6);
  if ( v4 )
  {
    return KeInsertQueueDpc((PRKDPC)v3, 0LL, 0LL);
  }
  return result;
}
