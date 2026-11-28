/*
 * XREFs of ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x1804C2238
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     CanDoNewFolderInFolderFromSite @ 0x1801AC2A8 (CanDoNewFolderInFolderFromSite.c)
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x1801BA0A8 (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z @ 0x1802A8ED8 (-SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_OnCommand(CDesktopBrowser *this, const struct _GUID *wParam, LPARAM lParam)
{
  __int64 v4; // rcx
  struct IUnknown *v5; // rbx
  HWND v6; // rcx
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]

  if ( (unsigned __int16)wParam == 34172 )
  {
LABEL_11:
    v6 = (HWND)*((_QWORD *)this + 30);
    if ( v6 )
      SendMessageW(v6, 0x111u, (WPARAM)wParam, lParam);
    return 0LL;
  }
  if ( (unsigned __int16)wParam == 40964 )
  {
    PostMessageW(*((HWND *)this + 30), 0x556u, 0LL, 0LL);
    return 0LL;
  }
  if ( (unsigned __int16)wParam != 40999 )
  {
    if ( (unsigned __int16)wParam != 41008 && (unsigned __int16)wParam != 41093 )
    {
      if ( (unsigned __int16)wParam == 41504 )
      {
        CDesktopBrowser::_SaveState(this);
        v4 = *((_QWORD *)this + 20);
        v9 = 0LL;
        v8 = 0LL;
        DWORD2(v8) = 8196;
        LOWORD(v8) = 3;
        IUnknown_Exec(v4, 0LL, 22LL, 2LL, &v8, 0LL);
      }
      return 0LL;
    }
    goto LABEL_11;
  }
  v5 = (struct IUnknown *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL));
  if ( (unsigned int)CanDoNewFolderInFolderFromSite(v5, wParam) )
    SHInvokeCommandOnSelection(v5, 0LL, 4u, (__int64)"NewFolder");
  return 0LL;
}
