/*
 * XREFs of HalpInterruptBuildGlobalStartupStub
 * Callers:
 *     HalpInterruptInitSystem
 * Callees:
 *     HalpHvVpStartEnabled
 *     HalpInterruptBuildStartupStub
 *     HalpMmBuildTiledMemoryMap
 *     MmAllocateContiguousNodeMemory
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HalpInterruptBuildGlobalStartupStub(__int64 a1)
{
  int v1; // edi
  PVOID ContiguousNodeMemory; // rax

  v1 = 0;
  if ( HalpHvVpStartEnabled(a1) && HalpHvSleepEnlightenedCpuManager )
  {
    if ( HalpLowStub )
    {
LABEL_11:
      HalpInterruptGlobalStartupBlock = (PVOID)HalpLowStub;
      HalpInterruptBuildStartupStub();
      return (unsigned int)v1;
    }
    if ( HalpHvCpuManager || !HalpInterruptBlockedProcessors )
    {
      ContiguousNodeMemory = MmAllocateContiguousNodeMemory(0x1000uLL, 0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, 4u, 0x80000000);
      HalpLowStub = (__int64)ContiguousNodeMemory;
      if ( ContiguousNodeMemory )
      {
        HalpLowStubPhysicalAddress = (PVOID)MmGetPhysicalAddress(ContiguousNodeMemory).QuadPart;
        goto LABEL_11;
      }
    }
    return (unsigned int)-1073741801;
  }
  else
  {
    v1 = HalpMmBuildTiledMemoryMap();
    if ( v1 >= 0 )
    {
      HalpTiledMemoryMapActive = 1;
      goto LABEL_11;
    }
  }
  return (unsigned int)v1;
}
