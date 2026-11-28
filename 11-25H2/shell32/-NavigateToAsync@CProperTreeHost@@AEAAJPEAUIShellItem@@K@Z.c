/*
 * XREFs of ?NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x180371130
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x1803797BC (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x180087384 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800DB024 (-IgnoreCurrentThread@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801BA4B4 (--4-$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ @ 0x18021AEFC (-NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18021AF84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NW4R.c)
 *     ?Fail@NavigateAsyncStateMachine@@QEAAXXZ @ 0x18022ED34 (-Fail@NavigateAsyncStateMachine@@QEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8ac492f81af8c8a8826af1bcf7458db7___ @ 0x18036E4A0 (Windows--Internal--ComTaskPool--QueueTask__lambda_8ac492f81af8c8a8826af1bcf7458db7___.c)
 *     ??0NavigateToAsyncWorkItem@CProperTreeHost@@QEAA@PEAUIUnknown@@@Z @ 0x18036F220 (--0NavigateToAsyncWorkItem@CProperTreeHost@@QEAA@PEAUIUnknown@@@Z.c)
 *     _lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_ @ 0x18036F364 (_lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_--__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProperTreeHost::NavigateToAsync(struct IUnknown **this, IUnknown *punk, int a3)
{
  char *v6; // rax
  std::_Ref_count_base *v7; // rbx
  NavigateAsyncStateMachine *v8; // rbx
  int v9; // edi
  _QWORD *v10; // rax
  __int64 v11; // rcx
  NavigateAsyncStateMachine *v13[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v15; // [rsp+38h] [rbp-10h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl);
  CProperTreeHost::NavigateAsyncCancel((CProperTreeHost *)this);
  *(_OWORD *)v13 = 0LL;
  try
  {
    v6 = (char *)operator new(0x1B0uLL);
    v7 = (std::_Ref_count_base *)v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 2) = 1;
      *((_DWORD *)v6 + 3) = 1;
      *(_QWORD *)v6 = &std::_Ref_count_obj2<CProperTreeHost::NavigateToAsyncWorkItem>::`vftable';
      CProperTreeHost::NavigateToAsyncWorkItem::NavigateToAsyncWorkItem(
        (CProperTreeHost::NavigateToAsyncWorkItem *)(v6 + 16),
        this[56]);
    }
    v14 = (__int64)v7 + 16;
    v15 = v7;
    std::shared_ptr<Composition>::operator=(v13, &v14);
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
  }
  catch ( std::bad_alloc )
  {
    if ( v13[1] )
      std::_Ref_count_base::_Decref(v13[1]);
    return 2147942414LL;
  }
  v8 = v13[0];
  v9 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)v13[0] + 46);
  if ( v9 < 0
    || (*((_QWORD *)v8 + 47) = this[50],
        *((_DWORD *)v8 + 96) = a3,
        wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)v8 + 32),
        v10 = std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v14, v13),
        v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_8ac492f81af8c8a8826af1bcf7458db7___(v11, v10),
        lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_((__int64)&v14),
        v9 < 0) )
  {
    NavigateAsyncStateMachine::Fail((RTL_SRWLOCK *)v8);
    *((_DWORD *)v8 + 4) = v9;
  }
  else
  {
    std::shared_ptr<Composition>::operator=(this + 80, (__int64 *)v13);
  }
  if ( v13[1] )
    std::_Ref_count_base::_Decref(v13[1]);
  return (unsigned int)v9;
}
