/*
 * XREFs of AllocateAndInitKernelPerfStatesRegistration
 * Callers:
 *     InitCpcStatesInternal
 *     InitLegacyPccInternal
 *     InitPerfFeedbackInternal
 *     InitPerfStatesInternal
 *     RegisterKernelPepPerf
 * Callees:
 *     <none>
 */

_QWORD *__fastcall AllocateAndInitKernelPerfStatesRegistration(__int64 a1, int a2, int a3)
{
  unsigned int v6; // r14d
  unsigned int v7; // r15d
  _QWORD *result; // rax

  v6 = 32 * a2 + 592;
  v7 = v6 + 24 * a3;
  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, v7 + 8 * a3 * a2, (ULONG)1919119952);
  if ( result )
  {
    *(_DWORD *)result = 87;
    result[72] = result + 74;
    *((_DWORD *)result + 4) = a2;
    result[71] = (char *)result + v6;
    *((_DWORD *)result + 9) = a3;
    result[73] = (char *)result + v7;
    if ( *(_BYTE *)(a1 + 1138) )
    {
      result[68] = PepParkPreference;
    }
    if ( _bittest64((const signed __int64 *)(a1 + 280), 0x28u) )
    {
      result[69] = PepParkMask;
      result[70] = PepPerfCheckComplete;
      result[12] = *(_QWORD *)(a1 + 1120);
    }
    if ( _bittest64((const signed __int64 *)(a1 + 280), 0x23u) )
    {
      result[65] = HwDebugUpdateProcessorData;
    }
    result[66] = PepProcQueryMeasCapabilities;
    result[67] = PepProcQueryMeasValues;
  }
  return result;
}
