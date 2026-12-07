/*
 * XREFs of ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z
 * Callers:
 *     ?GetItemIndex@CDefView@@UEAAHPEFBU_ITEMID_CHILD@@@Z
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z
 *     ?RefreshObject@CDefView@@UEAAJPEFAU_ITEMID_CHILD@@PEAI@Z
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z
 * Callees:
 *     ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_FindItemAndIndex(IShellFolder **this, const ITEMIDLIST *a2, struct tagLCITEM *a3)
{
  int ItemFromPidl; // ebx
  struct IItem *v7; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = -1;
  ItemFromPidl = -2147467259;
  if ( this[162] )
  {
    v7 = 0LL;
    ItemFromPidl = CDefView::_GetItemFromPidl(this, a2, &v7);
    if ( ItemFromPidl >= 0 )
    {
      ItemFromPidl = ((__int64 (__fastcall *)(IShellFolder *, struct IItem *, struct tagLCITEM *))this[162]->lpVtbl[2].GetAttributesOf)(
                       this[162],
                       v7,
                       a3);
    }
    if ( v7 )
    {
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)ItemFromPidl;
}
