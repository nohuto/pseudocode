/*
 * XREFs of ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1801AB354
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FA9E8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnThemeChange@CDefView@@AEAAXXZ @ 0x18014D4A0 (-_OnThemeChange@CDefView@@AEAAXXZ.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18018B168 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180225B64 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180019728 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180082CF4 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1801809C0 (-_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x1801B80E0 (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::_ReloadView(__int64 a1, unsigned int a2)
{
  unsigned int v4; // esi

  v4 = 1;
  if ( !*(_DWORD *)(a1 + 1100) && (*(_DWORD *)(a1 + 888) & 0x20000) == 0 )
  {
    *(_DWORD *)(a1 + 1100) = 1;
    v4 = 0;
    if ( (a2 & 2) != 0 )
      CDefView::_ReloadSettings();
    if ( (a2 & 0x100) != 0 )
      CDefView::_FireEvent((CDefView *)a1, 198, 0LL);
    if ( (a2 & 1) != 0 && (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1384)) & 0x80000) == 0
      || (a2 & 0x20) != 0 )
    {
      v4 = CDefView::_ReloadItems(a1, a2);
    }
    *(_DWORD *)(a1 + 1100) = 0;
  }
  return v4;
}
