/*
 * XREFs of ?OnUpdateComplete@CDesktopBrowser@@UEAAXPEAUIWallpaperWindow@@@Z @ 0x180218880
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x180106C90 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 */

void __fastcall CDesktopBrowser::OnUpdateComplete(HWND *this, struct IWallpaperWindow *a2)
{
  CDesktopBrowser *v3; // rcx
  HWND Listview; // rax

  if ( *((_BYTE *)this + 720) )
  {
    InvalidateRect(this[9], 0LL, 1);
    InvalidateRect(this[10], 0LL, 1);
    Listview = CDesktopBrowser::_GetListview(v3, this[10]);
    InvalidateRect(Listview, 0LL, 1);
  }
}
