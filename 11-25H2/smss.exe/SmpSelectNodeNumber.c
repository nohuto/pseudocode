/*
 * XREFs of SmpSelectNodeNumber
 * Callers:
 *     SmpExecuteImage
 * Callees:
 *     memset_0
 */

ULONG SmpSelectNodeNumber()
{
  signed __int32 v0; // ebx
  ULONG i; // esi
  signed __int32 v2; // ecx
  ULONG v3; // eax
  _BYTE SystemInformation[1048]; // [rsp+20h] [rbp-418h] BYREF

  memset_0(SystemInformation, 0, 0x408uLL);
  v0 = SmpActiveProcessorCount;
  if ( SmpActiveProcessorCount < SharedUserData.ActiveProcessorCount
    && NtQuerySystemInformation(SystemNumaProcessorMap, SystemInformation, 0x408u, 0LL) >= 0 )
  {
    for ( i = 0; i < SmpMaximumNodeCount; ++i )
    {
      if ( *(_QWORD *)&SystemInformation[16 * i + 8] && !RtlTestBit(&SmpNodeBitmap, i) )
      {
        RtlInterlockedSetBitRun(&SmpNodeBitmap, i, 1u);
      }
    }
    do
    {
      v2 = v0;
      v3 = _InterlockedCompareExchange(&SmpActiveProcessorCount, SharedUserData.ActiveProcessorCount, v0);
      v0 = v3;
    }
    while ( v3 != v2 && v3 < SharedUserData.ActiveProcessorCount );
  }
  return RtlFindSetBits(
           &SmpNodeBitmap,
           1u,
           _InterlockedExchangeAdd(&SmpCurrentNodeCount, 1u) % (unsigned int)SmpMaximumNodeCount);
}
