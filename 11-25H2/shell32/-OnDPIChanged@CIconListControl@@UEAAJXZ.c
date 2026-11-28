/*
 * XREFs of ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x180415760
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x180069010 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180069388 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?DestroyImagelists@CIconListControl@@AEAAXXZ @ 0x18006B0E8 (-DestroyImagelists@CIconListControl@@AEAAXXZ.c)
 */

__int64 __fastcall CIconListControl::OnDPIChanged(CIconListControl *this)
{
  CIconListControl *v1; // rbx

  v1 = (CIconListControl *)((char *)this - 72);
  CIconListControl::DestroyImagelists((CIconListControl *)((char *)this - 72));
  CIconListControl::CalculateSize(v1);
  CIconListControl::LoadImagelists(v1);
  return CPropertyControlBase::OnDPIChanged(this);
}
