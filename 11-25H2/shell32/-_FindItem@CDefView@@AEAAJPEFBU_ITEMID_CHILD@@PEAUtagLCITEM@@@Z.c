/*
 * XREFs of ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18014D2D4
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18001AAB0 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?GetItemPosition@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z @ 0x1802E6A00 (-GetItemPosition@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z.c)
 *     ?GetSelectionState@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802E7460 (-GetSelectionState@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x1802EF110 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?SetItemPos@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z @ 0x1802EF8F0 (-SetItemPos@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x18014D374 (-_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_FindItem(CDefView *this, const struct _ITEMID_CHILD *a2, struct tagLCITEM *a3)
{
  int ItemFromPidl; // ebx
  struct IItem *v7; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = -1;
  ItemFromPidl = -2147467259;
  if ( *((_QWORD *)this + 162) )
  {
    v7 = 0LL;
    ItemFromPidl = CDefView::_GetItemFromPidl(this, a2, &v7);
    if ( ItemFromPidl >= 0 )
      ItemFromPidl = (*(__int64 (__fastcall **)(_QWORD, struct IItem *, struct tagLCITEM *))(**((_QWORD **)this + 162)
                                                                                           + 272LL))(
                       *((_QWORD *)this + 162),
                       v7,
                       a3);
    if ( v7 )
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)ItemFromPidl;
}
