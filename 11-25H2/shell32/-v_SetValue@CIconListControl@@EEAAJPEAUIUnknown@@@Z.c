/*
 * XREFs of ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x180068AC0
 * Callers:
 *     ?SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z @ 0x180068A60 (-SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x1800684E0 (-_ClearValues@CIconListControl@@AEAAXXZ.c)
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x180069010 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180069388 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 */

__int64 __fastcall CIconListControl::v_SetValue(IUnknown **this, IUnknown *punk)
{
  CIconListControl::_ClearValues((CIconListControl *)this);
  IUnknown_Set(this + 46, punk);
  CIconListControl::CalculateSize((CIconListControl *)this);
  CIconListControl::LoadImagelists((CIconListControl *)this);
  return 0LL;
}
