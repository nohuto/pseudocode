/*
 * XREFs of ?AttachVisibleRegion@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXPEAPEAUHRGN__@@@Z @ 0x18011A2A4
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180119AA8 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x18011ACE0 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CMultimonWallpaperState::CMultimonSpanLayout::AttachVisibleRegion(
        CMultimonWallpaperState::CMultimonSpanLayout *this,
        HRGN *a2)
{
  HRGN v4; // rcx
  tagRECT rc; // [rsp+20h] [rbp-28h] BYREF

  CMultimonWallpaperState::CMultimonSpanLayout::Reset(this);
  *((_QWORD *)this + 3) = *a2;
  *a2 = 0LL;
  v4 = (HRGN)*((_QWORD *)this + 3);
  rc = 0LL;
  if ( GetRgnBox(v4, &rc) != 3 )
  {
    *((_BYTE *)this + 32) = 1;
    CopyRect((LPRECT)((char *)this + 8), &rc);
    DeleteObject(*((HGDIOBJ *)this + 3));
    *((_QWORD *)this + 3) = 0LL;
  }
}
