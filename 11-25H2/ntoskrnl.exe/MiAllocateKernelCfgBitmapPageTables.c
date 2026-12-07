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
  __int64 PteAddress; // rax
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned int v10; // edi

  if ( !a3 )
  {
    MiAcquireKernelCfgLock();
  }
  PteAddress = MiGetPteAddress(
                 qword_140E2D998
               + ((2 * ((a1 + (unsigned __int64)(unsigned int)(a2 - 1) + 0x800000000000LL) >> 4)) >> 3));
  v8 = MiGetPteAddress(qword_140E2D998 + ((2 * ((unsigned __int64)(a1 + v7) >> 4)) >> 3), PteAddress);
  v10 = (unsigned int)MiMakeZeroedPageTables(v8, v9, 1, 18) == 0 ? 0xC000009A : 0;
  if ( !a3 )
  {
    MiReleaseKernelCfgLock();
  }
  return v10;
}
