/*
 * XREFs of ?NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ @ 0x18021AEFC
 * Callers:
 *     ?_ConnectToView@CProperTreeHost@@AEAAJH@Z @ 0x1801645D8 (-_ConnectToView@CProperTreeHost@@AEAAJH@Z.c)
 *     ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ @ 0x18021AD20 (-OnNavigateAsync@CProperTreeHost@@AEAAXXZ.c)
 *     ?NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x180371130 (-NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x180371850 (-OnDestroy@CProperTreeHost@@UEAAXXZ.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x1803792D0 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18021AF84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NW4R.c)
 *     ?Cancel@NavigateAsyncStateMachine@@QEAAXXZ @ 0x1803705A8 (-Cancel@NavigateAsyncStateMachine@@QEAAXXZ.c)
 */

void __fastcall CProperTreeHost::NavigateAsyncCancel(CProperTreeHost *this)
{
  NavigateAsyncStateMachine *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  NavigateAsyncStateMachine *v4; // rcx
  std::_Ref_count_base *v5; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl);
  v2 = (NavigateAsyncStateMachine *)*((_QWORD *)this + 80);
  if ( v2 )
  {
    NavigateAsyncStateMachine::Cancel(v2);
    *((_QWORD *)this + 80) = 0LL;
    v3 = (std::_Ref_count_base *)*((_QWORD *)this + 81);
    *((_QWORD *)this + 81) = 0LL;
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
  }
  v4 = (NavigateAsyncStateMachine *)*((_QWORD *)this + 82);
  if ( v4 )
  {
    NavigateAsyncStateMachine::Cancel(v4);
    *((_QWORD *)this + 82) = 0LL;
    v5 = (std::_Ref_count_base *)*((_QWORD *)this + 83);
    *((_QWORD *)this + 83) = 0LL;
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
  }
}
