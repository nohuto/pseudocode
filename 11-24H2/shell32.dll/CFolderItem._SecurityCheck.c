/*
 * XREFs of ?_SecurityCheck@CFolderItem@@AEAAJXZ
 * Callers:
 *     ?_CheckAttribute@CFolderItem@@AEAAJKPEAF@Z
 *     ?ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z
 *     ?get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z
 *     ?get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z
 *     ?get_ModifyDate@CFolderItem@@UEAAJPEAN@Z
 *     ?get_Name@CFolderItem@@UEAAJPEAPEAG@Z
 *     ?get_Path@CFolderItem@@UEAAJPEAPEAG@Z
 *     ?get_Size@CFolderItem@@UEAAJPEAJ@Z
 *     ?get_Type@CFolderItem@@UEAAJPEAPEAG@Z
 *     ?put_ModifyDate@CFolderItem@@UEAAJN@Z
 *     ?put_Name@CFolderItem@@UEAAJPEAG@Z
 *     ?Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItem::_SecurityCheck(CFolderItem *this)
{
  if ( *((_DWORD *)this + 6) )
  {
    return *(_DWORD *)(*((_QWORD *)this + 11) + 24LL) != 0 ? 0x80070005 : 0;
  }
  else
  {
    return 0LL;
  }
}
