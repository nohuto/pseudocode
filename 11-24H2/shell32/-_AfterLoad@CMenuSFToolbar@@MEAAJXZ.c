/*
 * XREFs of ?_AfterLoad@CMenuSFToolbar@@MEAAJXZ @ 0x18056B000
 * Callers:
 *     ??0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x180568344 (--0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K.c)
 * Callees:
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x18056BFF0 (-_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 *     ?_AfterLoad@CSFToolbar@@MEAAJXZ @ 0x180572A50 (-_AfterLoad@CSFToolbar@@MEAAJXZ.c)
 */

__int64 __fastcall CMenuSFToolbar::_AfterLoad(CMenuSFToolbar *this)
{
  int v2; // ebx

  v2 = CSFToolbar::_AfterLoad(this);
  if ( v2 >= 0 )
    CMenuSFToolbar::_LoadOrderStream(this);
  return (unsigned int)v2;
}
