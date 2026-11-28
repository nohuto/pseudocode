/*
 * XREFs of ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180553200
 * Callers:
 *     ?BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x18054B3E0 (-BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z.c)
 *     ?NameSpace@CShellDispatch@@UEAAJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x18054C1B0 (-NameSpace@CShellDispatch@@UEAAJUtagVARIANT@@PEAPEAUFolder@@@Z.c)
 *     ?SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z @ 0x18054D560 (-SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z.c)
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x18054D614 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 *     ?get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z @ 0x18054D880 (-get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z.c)
 *     ?get_Script@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18054DD30 (-get_Script@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x18054EDB0 (-Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?Item@CFolderItemVerbs@@UEAAJUtagVARIANT@@PEAPEAUFolderItemVerb@@@Z @ 0x18054F660 (-Item@CFolderItemVerbs@@UEAAJUtagVARIANT@@PEAPEAUFolderItemVerb@@@Z.c)
 *     ?Next@CEnumFolderItemVerbs@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x18054F770 (-Next@CEnumFolderItemVerbs@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x18054FAE0 (-Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 *     ?_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18054FD40 (-_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18054FEE0 (-get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18054FF60 (-get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_Parent@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1805501E0 (-get_Parent@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?Items@CFolder@@UEAAJPEAPEAUFolderItems@@@Z @ 0x1805521B0 (-Items@CFolder@@UEAAJPEAPEAUFolderItems@@@Z.c)
 *     ?_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z @ 0x180552B48 (-_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z.c)
 *     ?get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180552CD0 (-get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z @ 0x180552E50 (-get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z.c)
 *     ?get_Target@CShortcut@@UEAAJPEAPEAUFolderItem@@@Z @ 0x180554BD0 (-get_Target@CShortcut@@UEAAJPEAPEAUFolderItem@@@Z.c)
 * Callees:
 *     ?MakeSafeFor@@YAHPEAUIUnknown@@AEBU_GUID@@1KK@Z @ 0x180553080 (-MakeSafeFor@@YAHPEAUIUnknown@@AEBU_GUID@@1KK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
