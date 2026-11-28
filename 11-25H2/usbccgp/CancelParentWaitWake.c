/*
 * XREFs of CancelParentWaitWake @ 0x140001818
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1400015A4 (PrepareParentFDOForRemove.c)
 *     HandleFdoStop @ 0x140013320 (HandleFdoStop.c)
 * Callees:
 *     CancelParentWaitWakeArg @ 0x1400027C0 (CancelParentWaitWakeArg.c)
 */

__int64 __fastcall CancelParentWaitWake(__int64 a1)
{
  return CancelParentWaitWakeArg(a1, (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 392), 1));
}
