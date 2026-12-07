/*
 * XREFs of ?SetSite@CBarrierPage@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConnectToBrowser@CBarrierPage@@AEAAJXZ
 */

__int64 __fastcall CBarrierPage::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_Set(this + 1, a2);
  return CBarrierPage::_ConnectToBrowser((CBarrierPage *)(this - 26));
}
