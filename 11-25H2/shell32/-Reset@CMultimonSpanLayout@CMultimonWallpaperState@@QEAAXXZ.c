/*
 * XREFs of ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x18011ACE0
 * Callers:
 *     ?OnDisplayChanged@CMultimonWallpaperState@@QEAAXPEA_N@Z @ 0x180119580 (-OnDisplayChanged@CMultimonWallpaperState@@QEAAXPEA_N@Z.c)
 *     ?AttachVisibleRegion@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXPEAPEAUHRGN__@@@Z @ 0x18011A2A4 (-AttachVisibleRegion@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXPEAPEAUHRGN__@@@Z.c)
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z @ 0x18011AB38 (-s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z.c)
 *     ??1CMultimonWallpaperState@@QEAA@XZ @ 0x18011AC48 (--1CMultimonWallpaperState@@QEAA@XZ.c)
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x18011AC7C (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMultimonWallpaperState::CMultimonSpanLayout::Reset(CMultimonWallpaperState::CMultimonSpanLayout *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
    DeleteObject(v2);
  *(_OWORD *)this = 0LL;
  *((_OWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
}
