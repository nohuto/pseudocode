/*
 * XREFs of HalpMmUpdateTiledMemoryMapTargetStub
 * Callers:
 *     HalpBuildResumeStructures
 *     HalpInterruptStartProcessor
 * Callees:
 *     MiUnmapContiguousMemory
 *     MmGetPhysicalAddress
 *     MmMapIoSpaceEx
 */

__int64 HalpMmUpdateTiledMemoryMapTargetStub()
{
  unsigned int v0; // ebx
  _QWORD *v1; // rdi
  PHYSICAL_ADDRESS PhysicalAddress; // rax

  v0 = 0;
  if ( HalpTargetStubPtePa.QuadPart )
  {
    v1 = MmMapIoSpaceEx(HalpTargetStubPtePa, 8uLL, 4u);
    if ( v1 )
    {
      PhysicalAddress = MmGetPhysicalAddress(HalpLMStub);
      if ( PhysicalAddress.QuadPart )
      {
        *v1 = PhysicalAddress.QuadPart ^ (*v1 ^ PhysicalAddress.QuadPart) & 0xFFF0000000000FFFuLL;
      }
      else
      {
        v0 = -1073741823;
      }
      MiUnmapContiguousMemory((unsigned __int64)v1, 8uLL, 1);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v0;
}
