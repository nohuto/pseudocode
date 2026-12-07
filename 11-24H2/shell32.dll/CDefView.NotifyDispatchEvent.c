/*
 * XREFs of ?NotifyDispatchEvent@CDefView@@QEAAJJPEAUtagVARIANT@@@Z
 * Callers:
 *     ?NotifyDispatchEvent@CDefViewSink@@UEAAJJPEAUtagVARIANT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z
 */

__int64 __fastcall CDefView::NotifyDispatchEvent(CDefView *this, int a2, struct tagVARIANT *a3)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62372070>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62372070>::GetImpl'::`2'::impl)
    && a2 == 214
    && *((_BYTE *)this + 1502) )
  {
    *((_BYTE *)this + 1502) = 0;
    CDefView::_SelectDelaySelectedItems(this, 1);
  }
  return CDefView::_FireEvent(this, a2, a3);
}
