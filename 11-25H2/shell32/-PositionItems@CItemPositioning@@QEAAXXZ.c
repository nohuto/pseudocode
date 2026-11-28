/*
 * XREFs of ?PositionItems@CItemPositioning@@QEAAXXZ @ 0x18017A0A4
 * Callers:
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x180179F98 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CItemPositioning::PositionItems(CItemPositioning *this)
{
  __int64 v2; // rdx

  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 112LL))(*(_QWORD *)this) )
  {
    v2 = 0LL;
LABEL_6:
    CItemPositioning::_PositionItemsWithPoints(this, v2);
    return;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 96LL))(*(_QWORD *)this, 0LL)
    && *((_QWORD *)this + 5) )
  {
    v2 = 1LL;
    goto LABEL_6;
  }
  CItemPositioning::_PositionItems(this, 0LL);
}
