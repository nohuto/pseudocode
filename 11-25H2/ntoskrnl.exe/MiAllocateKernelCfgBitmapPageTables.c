/*
 * XREFs of MiAllocateKernelCfgBitmapPageTables
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiInitializeKernelCfgImages
 *     MiMarkKernelImageCfgBits
 * Callees:
 *     MiAcquireKernelCfgLock
 *     MiGetPteAddress
 *     MiMakeZeroedPageTables
 *     MiReleaseKernelCfgLock
 */

__int64 __fastcall MiAllocateKernelCfgBitmapPageTables(__int64 a1, int a2, int a3)
{
  __int64 v6; // r9
  __int64 PteAddress; // rax
  __int64 v8; // rdx
  unsigned int v9; // edi

  if ( !a3 )
  {
    MiAcquireKernelCfgLock();
  }
  MiGetPteAddress(qword_140E2D998 + ((2 * ((a1 + (unsigned __int64)(unsigned int)(a2 - 1) + 0x800000000000LL) >> 4)) >> 3));
  PteAddress = MiGetPteAddress(qword_140E2D998 + ((2 * ((unsigned __int64)(a1 + v6) >> 4)) >> 3));
  v9 = (unsigned int)MiMakeZeroedPageTables(PteAddress, v8, 1, 18) == 0 ? 0xC000009A : 0;
  if ( !a3 )
  {
    MiReleaseKernelCfgLock();
  }
  return v9;
}
