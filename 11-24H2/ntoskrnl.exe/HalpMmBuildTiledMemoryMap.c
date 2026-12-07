/*
 * XREFs of HalpMmBuildTiledMemoryMap
 * Callers:
 *     HalpInterruptBuildGlobalStartupStub
 * Callees:
 *     HalpAllocateCR3Root
 *     HalpCommitCR3Worker
 *     HalpMapCR3Ex
 *     memset_0
 *     MmGetPhysicalAddress
 */

__int64 HalpMmBuildTiledMemoryMap()
{
  PVOID v0; // rdi
  int v2; // ebx

  HalpAllocateCR3Root();
  v0 = HalpCR3Root;
  if ( !HalpCR3Root )
  {
    return 3221225495LL;
  }
  memset_0(HalpCR3Root, 0, 0x1000uLL);
  v2 = HalpMapCR3Ex((unsigned __int64)HalpLowStubPhysicalAddress, (PHYSICAL_ADDRESS)HalpLowStubPhysicalAddress, 0LL);
  if ( v2 >= 0 )
  {
    v2 = HalpMapCR3Ex((unsigned __int64)HalpLMStub, 0LL, &HalpTargetStubPtePa);
    if ( v2 >= 0 )
    {
      v2 = 0;
      HalpCommitCR3Worker((PVOID *)HalpCR3Root, 3u);
      dword_140FC1DCC = MmGetPhysicalAddress(v0).LowPart;
    }
  }
  return (unsigned int)v2;
}
