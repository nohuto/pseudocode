/*
 * XREFs of ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z
 * Callers:
 *     ?_GetUIObjectOf@CFolderItemsMultiLevel@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z
 *     ?Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z
 * Callees:
 *     ?_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ
 *     DPA_GetPtr
 */

__int64 __fastcall CFolderItemsMultiLevel::_EnsureItem(HDPA *this, unsigned int a2, struct _ITEMIDLIST_RELATIVE **a3)
{
  INT_PTR v3; // rbp
  unsigned int v6; // edi
  struct _ITEMIDLIST_RELATIVE *Ptr; // rax

  v3 = a2;
  v6 = 1;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  if ( CFolderItemsMultiLevel::_GetHDPA((CFolderItemsMultiLevel *)this) )
  {
    Ptr = (struct _ITEMIDLIST_RELATIVE *)DPA_GetPtr(this[12], v3);
    if ( Ptr )
    {
      if ( a3 )
      {
        *a3 = Ptr;
      }
      return 0;
    }
  }
  return v6;
}
