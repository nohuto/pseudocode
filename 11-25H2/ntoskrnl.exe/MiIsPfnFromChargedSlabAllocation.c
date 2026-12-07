/*
 * XREFs of MiIsPfnFromChargedSlabAllocation
 * Callers:
 *     MiAllocateKernelStackPages
 *     MiDeleteShadowStackPtes
 *     MiInitializeBootShadowStackPage
 *     MiUpdateBootHpatPagesInUse
 *     MmAllocateIndependentPagesEx
 *     MmAllocateNonChargedSecurePages
 *     MmAllocateSecureKernelPages
 *     MmFreeIndependentPages
 *     MmMarkPhysicalMemoryAsBad
 * Callees:
 *     MiGetPfnSlabType
 */

__int64 __fastcall MiIsPfnFromChargedSlabAllocation(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  if ( (unsigned int)MiGetPfnSlabType(a1, a2, a1) == 9 )
  {
    return 0LL;
  }
  else
  {
    return *(unsigned __int8 *)(qword_140E3D3C0 + 2 * ((0xAAAAAAAAAAAAAAABuLL * ((v2 + 0x220000000000LL) >> 4)) >> 9) + 1) >> 7;
  }
}
