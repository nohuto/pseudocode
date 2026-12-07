/*
 * XREFs of KiSwapStacksAndRetireDpcList
 * Callers:
 *     KiDispatchInterrupt
 *     KiSearchForNewThreadsWithinSearchContext
 * Callees:
 *     KxSwapStacksAndRetireDpcList
 */

void __fastcall KiSwapStacksAndRetireDpcList(struct _KPRCB *a1, __int64 a2)
{
  __int64 savedregs; // [rsp+0h] [rbp+0h] BYREF

  *(_QWORD *)(a2 + 64) = &savedregs;
  KxSwapStacksAndRetireDpcList(a1);
}
