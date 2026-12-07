/*
 * XREFs of ?OnDPIChanged@CIconListControl@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateSize@CIconListControl@@AEAAXXZ
 *     ?DestroyImagelists@CIconListControl@@AEAAXXZ
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ
 *     ?OnDPIChanged@CPropertyControlBase@@UEAAJXZ
 */

__int64 __fastcall CIconListControl::OnDPIChanged(HWND *this)
{
  CIconListControl *v1; // rbx

  v1 = (CIconListControl *)(this - 9);
  CIconListControl::DestroyImagelists((CIconListControl *)(this - 9));
  CIconListControl::CalculateSize(v1);
  CIconListControl::LoadImagelists(v1);
  return CPropertyControlBase::OnDPIChanged(this);
}
