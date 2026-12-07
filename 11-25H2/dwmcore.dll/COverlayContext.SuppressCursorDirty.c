/*
 * XREFs of ?SuppressCursorDirty@COverlayContext@@AEBA_NXZ
 * Callers:
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 * Callees:
 *     ?GetCursorVisibility@COverlayContext@@AEBA?AW4CursorVisibility@@XZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 */

char __fastcall COverlayContext::SuppressCursorDirty(const struct D2D_RECT_F *this)
{
  int CursorVisibility; // eax
  char v3; // dl

  CursorVisibility = COverlayContext::GetCursorVisibility((__int64)this);
  v3 = 0;
  if ( CursorVisibility != 2 && IsEmpty(this + 1207) && *(_BYTE *)(*(_QWORD *)&this[1201].right + 761LL) == v3 )
  {
    return 1;
  }
  return v3;
}
