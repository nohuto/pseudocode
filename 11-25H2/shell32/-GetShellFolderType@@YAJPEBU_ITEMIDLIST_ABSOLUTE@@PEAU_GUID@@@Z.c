/*
 * XREFs of ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x180132828
 * Callers:
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1801322F4 (-_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180132558 (-GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x180132668 (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 *     ?_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x18042C794 (-_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x18051A67C (-AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180132B80 (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetShellFolderType(const ITEMIDLIST *a1, struct _GUID *a2)
{
  HRESULT ShellFolderTypeFromItem; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  ppv = 0LL;
  *a2 = FOLDERTYPEID_Generic;
  ShellFolderTypeFromItem = SHCreateItemFromIDList(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( ShellFolderTypeFromItem >= 0 )
  {
    ShellFolderTypeFromItem = GetShellFolderTypeFromItem((struct IShellItem *)ppv, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)ShellFolderTypeFromItem;
}
