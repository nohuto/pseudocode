/*
 * XREFs of MiAssignDefaultChannel
 * Callers:
 *     MiAllocateKernelStackPages
 *     MiBackgroundZeroLocalPages
 *     MiColorSetChannel
 *     MiGetLargePage
 *     MiGetLargePageDemoteAsNeeded
 *     MiGetPage
 *     MiGetSinglePageToZero
 *     MiMakePageAvoidRead
 *     MiZeroInParallelWorker
 *     MiZeroLargePage
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall MiAssignDefaultChannel(unsigned int a1)
{
  __int64 v1; // rax
  __int64 v3; // r8
  unsigned __int8 i; // cl

  v1 = qword_140E38D90 + 57216LL * a1;
  if ( (*(_DWORD *)(v1 + 15184) & 1) != 0 )
  {
    v3 = v1 + 15237;
    for ( i = 0; i < (unsigned __int8)MmNumberOfChannels; ++i )
    {
      if ( *(_BYTE *)(i + v3) == 1 )
      {
        return i;
      }
    }
    for ( i = 0; i < (unsigned __int8)MmNumberOfChannels; ++i )
    {
      if ( *(_BYTE *)(i + v3) == 2 )
      {
        return i;
      }
    }
  }
  return 0;
}
