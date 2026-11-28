/*
 * XREFs of ?SetItemPos@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z @ 0x1802E8EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x180153A84 (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::SetItemPos(CDefView *this, const struct _ITEMID_CHILD *a2, struct tagPOINT *a3)
{
  int Item; // ebx
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF

  v7 = 0LL;
  Item = CDefView::_FindItem((CDefView *)((char *)this - 24), a2, (struct tagLCITEM *)&v7);
  if ( Item >= 0 )
  {
    Item = (*(__int64 (__fastcall **)(_QWORD, __int128 *, struct tagPOINT *))(**((_QWORD **)this + 159) + 208LL))(
             *((_QWORD *)this + 159),
             &v7,
             a3);
    SafeRelease<IViewSettings>((__int64 *)&v7);
  }
  return (unsigned int)Item;
}
