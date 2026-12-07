/*
 * XREFs of ?OnAnimationComplete@CDesktopBrowser@@UEAAHPEAUIWallpaperWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CDesktopBrowser::OnAnimationComplete(CDesktopBrowser *this, struct IWallpaperWindow *a2)
{
  int v2; // r8d

  v2 = *((_DWORD *)this + 179);
  if ( v2 )
  {
    *((_DWORD *)this + 179) = v2 - 1;
  }
  return *((_QWORD *)this + 88) == (_QWORD)a2;
}
