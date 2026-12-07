/*
 * XREFs of ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ
 *     ?_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z
 *     ?_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z
 *     ?BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z
 *     ?Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z
 *     ?get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z
 *     ?get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z
 *     ?get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z
 *     ?get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z
 *     ?get_Parent@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z
 *     ?get_Script@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z
 *     ?get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z
 *     ?get_Target@CShortcut@@UEAAJPEAPEAUFolderItem@@@Z
 *     ?Item@CFolderItemVerbs@@UEAAJUtagVARIANT@@PEAPEAUFolderItemVerb@@@Z
 *     ?Items@CFolder@@UEAAJPEAPEAUFolderItems@@@Z
 *     ?NameSpace@CShellDispatch@@UEAAJUtagVARIANT@@PEAPEAUFolder@@@Z
 *     ?Next@CEnumFolderItemVerbs@@UEAAJKPEAUtagVARIANT@@PEAK@Z
 *     ?SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z
 *     ?Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z
 * Callees:
 *     ?MakeSafeFor@@YAHPEAUIUnknown@@AEBU_GUID@@1KK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall MakeSafeForScripting(struct IUnknown **a1, const struct _GUID *a2, const struct _GUID *a3)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( !(unsigned int)MakeSafeFor(*a1, a2, a3) )
  {
    ((void (__fastcall *)(_QWORD))(*a1)->lpVtbl->Release)(*a1);
    *a1 = 0LL;
    return (unsigned int)-2147467259;
  }
  return v4;
}
