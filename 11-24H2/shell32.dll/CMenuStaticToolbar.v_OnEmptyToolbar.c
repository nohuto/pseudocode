/*
 * XREFs of ?v_OnEmptyToolbar@CMenuStaticToolbar@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ
 */

void __fastcall CMenuStaticToolbar::v_OnEmptyToolbar(HWND *this)
{
  CMenuToolbarBase::v_OnEmptyToolbar(this);
  *((_DWORD *)this + 86) = (_DWORD)this[43] & 0xFFFFFFE0 | 0x10;
}
