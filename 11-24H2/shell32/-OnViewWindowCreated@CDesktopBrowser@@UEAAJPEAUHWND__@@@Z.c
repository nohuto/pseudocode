/*
 * XREFs of ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x1804C00A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x180106C90 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180107424 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::OnViewWindowCreated(HWND *this, HWND a2)
{
  HWND Listview; // rax
  __int64 v4; // rdx

  if ( *((_DWORD *)this + 61) > 1u )
  {
    Listview = CDesktopBrowser::_GetListview((CDesktopBrowser *)this, this[12]);
    CDesktopBrowser::UpdateViewSize((CDesktopBrowser *)(this - 7), v4, Listview);
  }
  return 0LL;
}
