/*
 * XREFs of ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z
 * Callers:
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 *     ?_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z
 * Callees:
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetShellFolderType(const ITEMIDLIST *a1, struct _GUID *a2)
{
  int ShellFolderTypeFromItem; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  ppv = 0LL;
  *a2 = FOLDERTYPEID_Generic;
  ShellFolderTypeFromItem = SHCreateItemFromIDList(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( ShellFolderTypeFromItem >= 0 )
  {
    ShellFolderTypeFromItem = GetShellFolderTypeFromItem((IUnknown *)ppv, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)ShellFolderTypeFromItem;
}
