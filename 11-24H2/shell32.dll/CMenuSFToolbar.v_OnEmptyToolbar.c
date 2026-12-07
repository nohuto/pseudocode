/*
 * XREFs of ?v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z
 *     ?v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ
 */

void __fastcall CMenuSFToolbar::v_OnEmptyToolbar(HWND *this)
{
  CMenuToolbarBase::v_OnEmptyToolbar(this);
  OrderList_Destroy((struct _DPA **)this - 12);
  *((_DWORD *)this - 2) |= 4u;
  *((_DWORD *)this - 10) = 0;
}
