/*
 * XREFs of ?GetItemPosition@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::GetItemPosition(IShellFolder **this, const ITEMIDLIST *a2, struct tagPOINT *a3)
{
  int Item; // ebx
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF

  a3->x = 0;
  a3->y = 0;
  v7 = 0LL;
  Item = CDefView::_FindItem(this - 1, a2, (struct tagLCITEM *)&v7);
  if ( Item >= 0 )
  {
    Item = ((__int64 (__fastcall *)(IShellFolder *, __int128 *, struct tagPOINT *))this[161]->lpVtbl[2].AddRef)(
             this[161],
             &v7,
             a3);
    SafeRelease<IViewSettings>((IUnknown *)&v7);
  }
  return (unsigned int)Item;
}
