/*
 * XREFs of ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x18011FF50
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x18011E8F8 (-Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ??1CMultimonWallpaperState@@QEAA@XZ @ 0x18011FF1C (--1CMultimonWallpaperState@@QEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18003968C (DPA_DestroyCallback.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

void __fastcall CMultimonWallpaperState::Reset(struct _DPA **this)
{
  struct _DPA *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_DeleteCB<CMultimonWallpaperState::CMultimonWallpaperEntry>, 0LL);
    *this = 0LL;
  }
  memset_0(this + 9, 0, 0x100uLL);
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  this[42] = (struct _DPA *)0x4001C28F5C28F5C3LL;
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(this + 1));
}
