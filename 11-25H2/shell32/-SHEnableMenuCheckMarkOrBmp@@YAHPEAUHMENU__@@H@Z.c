/*
 * XREFs of ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x18019763C
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800D1E30 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1801E5674 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?OnTaskComplete@CDefFolderMenu@@UEAAJIK@Z @ 0x18026B2B0 (-OnTaskComplete@CDefFolderMenu@@UEAAJIK@Z.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803B07B0 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z @ 0x180454814 (-_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMEN.c)
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z @ 0x180454B70 (-_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PE.c)
 *     ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z @ 0x1804558C8 (-_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z.c)
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z @ 0x1805436D0 (-AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHEnableMenuCheckMarkOrBmp(HMENU a1)
{
  unsigned int v1; // ebx
  MENUINFO v4; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0;
  v4.cbSize = 40;
  memset(&v4.cyMax, 0, 28);
  *(_QWORD *)&v4.fMask = 16LL;
  if ( GetMenuInfo(a1, &v4) )
  {
    v4.dwStyle |= 0x4000000u;
    return SetMenuInfo(a1, &v4);
  }
  return v1;
}
