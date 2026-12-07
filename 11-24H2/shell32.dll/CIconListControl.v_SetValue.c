/*
 * XREFs of ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?_ClearValues@CIconListControl@@AEAAXXZ
 *     ?CalculateSize@CIconListControl@@AEAAXXZ
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ
 */

__int64 __fastcall CIconListControl::v_SetValue(IUnknown **this, IUnknown *punk)
{
  CIconListControl::_ClearValues((CIconListControl *)this);
  IUnknown_Set(this + 46, punk);
  CIconListControl::CalculateSize((CIconListControl *)this);
  CIconListControl::LoadImagelists((CIconListControl *)this);
  return 0LL;
}
