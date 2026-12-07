/*
 * XREFs of ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     CreateBitmapFromIcon
 *     LoadIconWithScaleDown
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
