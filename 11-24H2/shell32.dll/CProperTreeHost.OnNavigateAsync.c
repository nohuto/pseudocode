/*
 * XREFs of ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ
 * Callers:
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     ??$make_shared@UOnNavigateAsyncWorkItem@CProperTreeHost@@$$V@std@@YA?AV?$shared_ptr@UOnNavigateAsyncWorkItem@CProperTreeHost@@@0@XZ
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Fail@NavigateAsyncStateMachine@@QEAAXXZ
 *     ?GetViewItemWithoutUpdateShellItemAppContext@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ
 *     __security_check_cookie
 *     _lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___
 */

// Hidden C++ exception states: #wind=3
void __fastcall CProperTreeHost::OnNavigateAsync(CProperTreeHost *this)
{
  const struct _GUID *v2; // rdx
  __int64 *v3; // rax
  NavigateAsyncStateMachine *v4; // rsi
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

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl);
  CProperTreeHost::NavigateAsyncCancel(this);
  if ( *((_QWORD *)this + 52) && (unsigned int)DirectUI::Element::GetLayoutPos((__int64)this) != -3 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    if ( (int)CProperTreeHost::GetViewItemWithoutUpdateShellItemAppContext((IUnknown **)this, v2, (void **)&punk) >= 0 )
    {
      Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 72, &punk);
      *(_OWORD *)v9 = 0LL;
      try
      {
        v3 = std::make_shared<CProperTreeHost::OnNavigateAsyncWorkItem,>(&v10);
        std::shared_ptr<Composition>::operator=(v9, v3);
        if ( v11 )
        {
          std::_Ref_count_base::_Decref(v11);
        }
      }
      catch ( std::bad_alloc )
      {
        goto LABEL_16;
      }
      v4 = v9[0];
      *((_QWORD *)v9[0] + 2) = *((_QWORD *)this + 50);
      if ( SHGetIDListFromObject(punk, (LPITEMIDLIST *)v4 + 3) >= 0 )
      {
        v13 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        if ( (int)CProperTreeHost::_GetSelectedItem(this, (struct IShellItem **)&v13) >= 0 )
        {
          v5 = SHGetIDListFromObject(v13, (LPITEMIDLIST *)v4 + 4);
          if ( v5 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2873LL,
              (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
              (const char *)(unsigned int)v5);
          }
        }
        v6 = std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v10, v9);
        v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___(v7, v6);
        lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_((__int64)&v10);
        if ( v8 >= 0 )
        {
          std::shared_ptr<Composition>::operator=((_QWORD *)this + 82, (__int64 *)v9);
        }
        else
        {
          NavigateAsyncStateMachine::Fail((RTL_SRWLOCK *)v4);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      }
      else
      {
        NavigateAsyncStateMachine::Fail((RTL_SRWLOCK *)v4);
      }
LABEL_16:
      if ( v9[1] )
      {
        std::_Ref_count_base::_Decref(v9[1]);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
}
