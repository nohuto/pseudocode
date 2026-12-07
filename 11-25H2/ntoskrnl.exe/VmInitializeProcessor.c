/*
 * XREFs of VmInitializeProcessor
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 *     VmInitSystem
 * Callees:
 *     ExAllocatePool3
 *     KeGetProcessorNodeNumber
 */

__int64 __fastcall VmInitializeProcessor(__int64 a1)
{
  PVOID v2; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  ExtendedParameters = 0LL;
  *(_BYTE *)&ExtendedParameters.0 = 3;
  ExtendedParameters.PreferredNode = (unsigned __int16)KeGetProcessorNodeNumber(a1) | 0x80000000;
  v2 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x3200uLL, 'bpmV', &ExtendedParameters, 1u);
  *(_QWORD *)(a1 + 35664) = v2;
  return v2 == 0LL ? 0xC000009A : 0;
}
