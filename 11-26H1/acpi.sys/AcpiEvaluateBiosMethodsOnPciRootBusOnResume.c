/*
 * XREFs of AcpiEvaluateBiosMethodsOnPciRootBusOnResume
 * Callers:
 *     PciRootBusBiosMethodDispatcherOnResume
 *     PciRootBusBiosMethodDispatcherOnResumeWorker
 * Callees:
 *     AcpiEvaluateOscMethodOnCxlBus
 *     AcpiEvaluateOscMethodOnPciRootBus
 */

__int64 __fastcall AcpiEvaluateBiosMethodsOnPciRootBusOnResume(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // ax
  int v5; // [rsp+28h] [rbp-20h]

  v3 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 184), 0, 0);
  if ( *(_DWORD *)(a1 + 244) == 5 )
  {
    if ( _bittest64((const signed __int64 *)(a1 + 1008), 0x35u) && (v3 & 0x800) != 0 )
    {
      AcpiEvaluateOscMethodOnCxlBus(
        a1,
        0,
        a3,
        (_DWORD *)(a1 + 304),
        (int *)(a1 + 304),
        v5,
        (_DWORD *)(a1 + 308),
        (int *)(a1 + 308));
    }
    else if ( (v3 & 8) != 0 )
    {
      AcpiEvaluateOscMethodOnPciRootBus(a1, 0, a3, (_DWORD *)(a1 + 304), (int *)(a1 + 304));
    }
  }
  return 0LL;
}
