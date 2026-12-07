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
  unsigned int v6; // esi
  unsigned int v7; // r14d
  _QWORD *result; // rax

  v6 = (32 * a2 + 24 * a3 + 591) & 0xFFFFFFF8;
  v7 = 32 * a2 + 584;
  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6 + 8 * a3 * a2, (ULONG)1919119952);
  if ( result )
  {
    *(_DWORD *)result = 82;
    result[71] = result + 73;
    *((_DWORD *)result + 4) = a2;
    result[70] = (char *)result + v7;
    *((_DWORD *)result + 9) = a3;
    result[72] = (char *)result + v6;
    if ( *(_BYTE *)(a1 + 1138) )
    {
      result[67] = PepParkPreference;
    }
    if ( _bittest64((const signed __int64 *)(a1 + 280), 0x28u) )
    {
      result[68] = PepParkMask;
      result[69] = PepPerfCheckComplete;
      result[12] = *(_QWORD *)(a1 + 1120);
    }
    if ( _bittest64((const signed __int64 *)(a1 + 280), 0x23u) )
    {
      result[64] = HwDebugUpdateProcessorData;
    }
    result[65] = PepProcQueryMeasCapabilities;
    result[66] = PepProcQueryMeasValues;
  }
  return result;
}
