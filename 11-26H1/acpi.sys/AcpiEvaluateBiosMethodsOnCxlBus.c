/*
 * XREFs of AcpiEvaluateBiosMethodsOnCxlBus
 * Callers:
 *     ACPIBuildPdo
 *     ACPIDispatchIrpDepPdoQueryID
 * Callees:
 *     AcpiComposePciOscFeatures
 *     AcpiEvaluateOscMethodOnCxlBus
 */

__int64 __fastcall AcpiEvaluateBiosMethodsOnCxlBus(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // r8
  int v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF

  if ( !*(_QWORD *)(a1 + 760) || !_bittest64((const signed __int64 *)(a1 + 1008), 0x35u) )
  {
    return 3221225473LL;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 184), 0, 0) & 0x1000) != 0 )
  {
    return 0LL;
  }
  *(_DWORD *)(a1 + 304) = 0;
  *(_DWORD *)(a1 + 308) = 0;
  _InterlockedOr((volatile signed __int32 *)(a1 + 184), 0x1000u);
  v8 = 0;
  v9 = 0;
  result = AcpiEvaluateOscMethodOnCxlBus(
             a1,
             1u,
             a3,
             &PciRootBusFeaturesControlRequest,
             &v8,
             v6,
             &CxlBusFeaturesControlRequest,
             &v9);
  if ( (int)result >= 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 184), 0x800u);
    v9 = AcpiComposePciOscFeatures(v8);
    v8 = 1;
    return AcpiEvaluateOscMethodOnCxlBus(a1, 0, v5, &v9, (int *)(a1 + 304), v7, &v8, (int *)(a1 + 308));
  }
  return result;
}
