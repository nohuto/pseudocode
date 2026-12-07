/*
 * XREFs of ?CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z
 *     ?BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z
 *     ?get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z
 *     ?NameSpace@CShellDispatch@@UEAAJUtagVARIANT@@PEAPEAUFolder@@@Z
 * Callees:
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z
 *     ?Release@CFolder@@UEAAKXZ
 */

__int64 __fastcall CFolder_Create(
        HWND a1,
        const ITEMIDLIST *a2,
        struct IShellFolder *a3,
        const struct _GUID *a4,
        void **ppv)
{
  void **v5; // rdi
  int v7; // ebx

  v5 = ppv;
  ppv = 0LL;
  *v5 = 0LL;
  v7 = CFolder_Create2(a1, a2, a3, (struct CFolder **)&ppv);
  if ( v7 >= 0 )
  {
    v7 = QISearch(ppv, &stru_1806292E0, a4, v5);
    CFolder::Release((CFolder *)ppv);
  }
  return (unsigned int)v7;
}
