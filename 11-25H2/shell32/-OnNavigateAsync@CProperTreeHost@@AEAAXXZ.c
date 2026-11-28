/*
 * XREFs of ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ @ 0x18021AD20
 * Callers:
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x180136284 (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x180087384 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801AD320 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801BA4B4 (--4-$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1801BD058 (-_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ??$make_shared@UOnNavigateAsyncWorkItem@CProperTreeHost@@$$V@std@@YA?AV?$shared_ptr@UOnNavigateAsyncWorkItem@CProperTreeHost@@@0@XZ @ 0x18020C050 (--$make_shared@UOnNavigateAsyncWorkItem@CProperTreeHost@@$$V@std@@YA-AV-$shared_ptr@UOnNavigateA.c)
 *     ?NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ @ 0x18021AEFC (-NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18021AF84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NW4R.c)
 *     ?GetViewItemWithoutUpdateShellItemAppContext@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18022CA94 (-GetViewItemWithoutUpdateShellItemAppContext@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Fail@NavigateAsyncStateMachine@@QEAAXXZ @ 0x18022ED34 (-Fail@NavigateAsyncStateMachine@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___ @ 0x18036E528 (Windows--Internal--ComTaskPool--QueueTask__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___.c)
 *     _lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_ @ 0x18036F364 (_lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_--__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CProperTreeHost::OnNavigateAsync(CProperTreeHost *this)
{
  const struct _GUID *v2; // rdx
  __int64 *v3; // rax
  LPITEMIDLIST *v4; // rsi
  HRESULT v5; // eax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  int v8; // ebx
  NavigateAsyncStateMachine *v9[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-30h]
  IUnknown *punk; // [rsp+40h] [rbp-28h] BYREF
  IUnknown *v13; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl);
  CProperTreeHost::NavigateAsyncCancel(this);
  if ( *((_QWORD *)this + 52) && DirectUI::Element::GetLayoutPos(this) != -3 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    if ( (int)CProperTreeHost::GetViewItemWithoutUpdateShellItemAppContext(this, v2, (void **)&punk) >= 0 )
    {
      Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 72, &punk);
      *(_OWORD *)v9 = 0LL;
      try
      {
        v3 = std::make_shared<CProperTreeHost::OnNavigateAsyncWorkItem,>(&v10);
        std::shared_ptr<Composition>::operator=(v9, v3);
        if ( v11 )
          std::_Ref_count_base::_Decref(v11);
      }
      catch ( std::bad_alloc )
      {
        goto LABEL_16;
      }
      v4 = (LPITEMIDLIST *)v9[0];
      *((_QWORD *)v9[0] + 2) = *((_QWORD *)this + 50);
      if ( SHGetIDListFromObject(punk, v4 + 3) >= 0 )
      {
        v13 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        if ( (int)CProperTreeHost::_GetSelectedItem(this, (struct IShellItem **)&v13) >= 0 )
        {
          v5 = SHGetIDListFromObject(v13, v4 + 4);
          if ( v5 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xB39,
              (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
              (const char *)(unsigned int)v5);
        }
        v6 = std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v10, v9);
        v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___(v7, v6);
        lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_(&v10);
        if ( v8 >= 0 )
          std::shared_ptr<Composition>::operator=((_QWORD *)this + 82, (__int64 *)v9);
        else
          NavigateAsyncStateMachine::Fail((NavigateAsyncStateMachine *)v4);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      }
      else
      {
        NavigateAsyncStateMachine::Fail((NavigateAsyncStateMachine *)v4);
      }
LABEL_16:
      if ( v9[1] )
        std::_Ref_count_base::_Decref(v9[1]);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
}
