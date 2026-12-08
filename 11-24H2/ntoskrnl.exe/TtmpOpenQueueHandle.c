/*
 * XREFs of TtmpOpenQueueHandle
 * Callers:
 *     <none>
 * Callees:
 *     PsGetProcessId
 *     TtmiLogQueueHandleOpened
 */

__int64 __fastcall TtmpOpenQueueHandle(__int64 a1, char a2, struct _KPROCESS *a3, __int64 a4)
{
  HANDLE ProcessId; // r10

  ProcessId = 0LL;
  if ( !a2 )
  {
    a3 = PsInitialSystemProcess;
  }
  if ( a3 )
  {
    ProcessId = PsGetProcessId(a3);
  }
  TtmiLogQueueHandleOpened(a4, (__int64)ProcessId);
  return 0LL;
}
