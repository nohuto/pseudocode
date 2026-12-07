/*
 * XREFs of KiInitializeThreadCycleTable
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     ExAllocatePool3
 *     KeGetProcessorNodeNumber
 *     KeGetThreadWorkloadClassCount
 */

__int64 __fastcall KiInitializeThreadCycleTable(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // r8d
  PVOID v4; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  ExtendedParameters = 0LL;
  KeGetThreadWorkloadClassCount();
  *(_BYTE *)&ExtendedParameters.0 = 3;
  ExtendedParameters.PreferredNode = (unsigned __int16)KeGetProcessorNodeNumber(v2);
  v4 = ExAllocatePool3(POOL_FLAG_NON_PAGED, v3, 'cTeK', &ExtendedParameters, 1u);
  if ( !v4 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)(a1 + 34480) = v4;
  return 0LL;
}
