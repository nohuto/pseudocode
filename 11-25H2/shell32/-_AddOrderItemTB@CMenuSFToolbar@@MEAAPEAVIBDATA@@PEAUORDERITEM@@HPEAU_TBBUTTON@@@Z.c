/*
 * XREFs of ?_AddOrderItemTB@CMenuSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x1801C56F0
 * Callers:
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18057B2E8 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18057B3E0 (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x1801C5720 (-_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 */

struct IBDATA *__fastcall CMenuSFToolbar::_AddOrderItemTB(
        CMenuSFToolbar *this,
        struct ORDERITEM *a2,
        int a3,
        struct _TBBUTTON *a4)
{
  struct IBDATA *result; // rax

  result = CSFToolbar::_AddOrderItemTB(this, a2, a3, a4);
  if ( result )
  {
    if ( (*((_BYTE *)result + 12) & 8) != 0 )
      *((_DWORD *)this + 124) |= 0x10u;
  }
  return result;
}
