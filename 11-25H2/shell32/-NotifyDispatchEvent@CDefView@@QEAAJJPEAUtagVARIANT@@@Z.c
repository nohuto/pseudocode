/*
 * XREFs of ?NotifyDispatchEvent@CDefView@@QEAAJJPEAUtagVARIANT@@@Z @ 0x1802E96DC
 * Callers:
 *     ?NotifyDispatchEvent@CDefViewSink@@UEAAJJPEAUtagVARIANT@@@Z @ 0x1801D4000 (-NotifyDispatchEvent@CDefViewSink@@UEAAJJPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18001AAB0 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ @ 0x1801FF3C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CDefView::NotifyDispatchEvent(CDefView *this, int a2, struct tagVARIANT *a3)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62372070>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_62372070>::GetImpl'::`2'::impl)
    && a2 == 214
    && *((_BYTE *)this + 1502) )
  {
    *((_BYTE *)this + 1502) = 0;
    CDefView::_SelectDelaySelectedItems(this, 1);
  }
  return CDefView::_FireEvent(this, a2, a3);
}
