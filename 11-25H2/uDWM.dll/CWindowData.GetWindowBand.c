/*
 * XREFs of ?GetWindowBand@CWindowData@@QEBA?AW4ZBID@@XZ
 * Callers:
 *     ?DesktopThumbnailChange@CWindowList@@UEAAJPEAUIDwmWindow@@UtagRECT@@1EK@Z
 *     ?Initialize@CImmersiveState@@AEAAJ_K@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CWindowData::GetWindowBand(__int64 a1)
{
  return *(unsigned int *)(a1 + 128);
}
