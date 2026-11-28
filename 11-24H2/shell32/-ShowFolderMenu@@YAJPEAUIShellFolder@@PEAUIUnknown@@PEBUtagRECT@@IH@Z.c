/*
 * XREFs of ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x1804483C0
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180180810 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x180359308 (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18009A484 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CreateInstance@CFolderMenu@@SAJPEAUIShellFolder@@IHPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18044776C (-CreateInstance@CFolderMenu@@SAJPEAUIShellFolder@@IHPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z @ 0x180448140 (-SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z.c)
 *     ?_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z @ 0x180448D9C (-_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShowFolderMenu(
        struct IShellFolder *a1,
        IUnknown *punkSite,
        LPCRECT lprc,
        unsigned int a4,
        unsigned int a5)
{
  HWND WindowForContextMenu; // rsi
  int Instance; // ebx
  int SystemMetrics; // r14d
  unsigned __int16 *v12; // rcx
  LONG right; // ebx
  HMONITOR v14; // rax
  const struct _GUID *v16; // [rsp+20h] [rbp-51h]
  LONG_PTR dwNewLong; // [rsp+40h] [rbp-31h] BYREF
  struct tagTPMPARAMS v18; // [rsp+48h] [rbp-29h] BYREF
  tagMONITORINFO mi; // [rsp+60h] [rbp-11h] BYREF

  WindowForContextMenu = _CreateWindowForContextMenu(0LL);
  if ( WindowForContextMenu || (Instance = ResultFromKnownLastError(), Instance >= 0) )
  {
    dwNewLong = 0LL;
    Instance = CFolderMenu::CreateInstance(a1, a4, a5, WindowForContextMenu, v16, (void **)&dwNewLong);
    if ( Instance >= 0 )
    {
      (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)dwNewLong + 8LL))(dwNewLong);
      SetWindowLongPtrW(WindowForContextMenu, 0, dwNewLong);
      IUnknown_SetSite((IUnknown *)dwNewLong, punkSite);
      memset(&v18, 0, sizeof(v18));
      CopyRect(&v18.rcExclude, lprc);
      v18.cbSize = 20;
      SystemMetrics = GetSystemMetrics(40);
      if ( (unsigned int)IsBiDiLocalizedSystemEx(v12) || SystemMetrics )
        right = lprc->right;
      else
        right = lprc->left;
      v14 = MonitorFromRect(lprc, 2u);
      memset(&mi, 0, sizeof(mi));
      mi.cbSize = 40;
      if ( GetMonitorInfoW(v14, &mi) )
      {
        if ( right >= mi.rcMonitor.left )
        {
          if ( right > mi.rcMonitor.right )
            right = mi.rcMonitor.right;
        }
        else
        {
          right = mi.rcMonitor.left;
        }
      }
      Instance = SHTrackContextMenu(
                   (struct IContextMenu *)dwNewLong,
                   WindowForContextMenu,
                   SystemMetrics != 0 ? 72 : 64,
                   right,
                   lprc->bottom,
                   &v18);
      IUnknown_SetSite((IUnknown *)dwNewLong, 0LL);
      (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)dwNewLong + 16LL))(dwNewLong);
    }
    DestroyWindow(WindowForContextMenu);
  }
  return (unsigned int)Instance;
}
