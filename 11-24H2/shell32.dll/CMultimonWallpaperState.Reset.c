/*
 * XREFs of ?Reset@CMultimonWallpaperState@@QEAAXXZ
 * Callers:
 *     ??1CMultimonWallpaperState@@QEAA@XZ
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z
 * Callees:
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ
 *     DPA_DestroyCallback
 *     memset_0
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
