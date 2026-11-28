/*
 * XREFs of ?OnAnimationComplete@CDesktopBrowser@@UEAAHPEAUIWallpaperWindow@@@Z @ 0x1801E4090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CDesktopBrowser::OnAnimationComplete(CDesktopBrowser *this, struct IWallpaperWindow *a2)
{
  int v2; // r8d

  v2 = *((_DWORD *)this + 172);
  if ( v2 )
    *((_DWORD *)this + 172) = v2 - 1;
  return *((_QWORD *)this + 85) == (_QWORD)a2;
}
