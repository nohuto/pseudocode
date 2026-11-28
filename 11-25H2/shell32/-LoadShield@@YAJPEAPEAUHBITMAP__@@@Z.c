/*
 * XREFs of ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1801AF280
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800D1E30 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1801E5674 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803B07B0 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x1804545CC (-_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTA.c)
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z @ 0x1805436D0 (-AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x180060340 (LoadIconWithScaleDown.c)
 *     CreateBitmapFromIcon @ 0x1800A08B4 (CreateBitmapFromIcon.c)
 */

__int64 __fastcall LoadShield(HBITMAP *a1)
{
  int v2; // ebx
  int v3; // ebx
  __int64 v4; // r8
  HICON hIcon; // [rsp+40h] [rbp+8h] BYREF
  LONG SystemMetrics; // [rsp+48h] [rbp+10h] BYREF
  int v8; // [rsp+4Ch] [rbp+14h]

  *a1 = 0LL;
  hIcon = 0LL;
  SystemMetrics = GetSystemMetrics(49);
  v2 = SystemMetrics;
  v8 = GetSystemMetrics(50);
  v3 = LoadIconWithScaleDown(0LL, (PCWSTR)0x4E, v2, v8, &hIcon);
  if ( v3 >= 0 )
  {
    v3 = CreateBitmapFromIcon(hIcon, 0, v4, &SystemMetrics, a1);
    DestroyIcon(hIcon);
  }
  return (unsigned int)v3;
}
