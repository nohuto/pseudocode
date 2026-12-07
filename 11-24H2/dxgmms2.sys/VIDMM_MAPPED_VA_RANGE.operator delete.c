/*
 * XREFs of ??3VIDMM_MAPPED_VA_RANGE@@SAXPEAX@Z
 * Callers:
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?ReleaseVaRangeReferenceSafe@VIDMM_MAPPED_VA_RANGE@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 * Callees:
 *     <none>
 */

void __fastcall VIDMM_MAPPED_VA_RANGE::operator delete(PVOID Entry)
{
  ExFreeToLookasideListEx(&g_VaRangeLookasideList, Entry);
}
