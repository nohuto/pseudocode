/*
 * XREFs of ?ViewLoaded@XamlSnapAssistViewHost@@UEAAJXZ
 * Callers:
 *     ?ViewLoaded@XamlSnapAssistViewHost@@WBA@EAAJXZ
 * Callees:
 *     ??$as@UIXamlExplorerHostWindowLocal@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIXamlExplorerHostWindowLocal@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??0?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SnapAssistShowTest@SwitcherTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@1@XZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?DismissView@?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UEAAJXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SnapAssistShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SnapAssistShowTest@SwitcherTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?IsCloaked@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SnapAssistShowTest@SwitcherTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Stop@ShowSnapAssist@XamlSwitcherTelemetry@@QEAAX_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TintOpacity@?$consume_Windows_UI_Xaml_Media_IAcrylicBrush@UIAcrylicBrush@Media@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@N@Z
 *     ?TryActivate@XamlSnapAssistViewHost@@AEAA_NXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall XamlSnapAssistViewHost::ViewLoaded(XamlSnapAssistViewHost *this)
{
  XamlSnapAssistViewHost *v2; // rbx
  __int64 *v3; // rsi
  __int64 *v4; // rcx
  __int64 v5; // r9
  LPVOID v6; // rax
  wil::details::in1diag3 *v7; // rcx
  const char *v8; // r9
  __int64 result; // rax
  volatile signed __int32 *v10; // rbx
  int v11; // eax
  _QWORD *v12; // r14
  volatile signed __int32 *v13; // rsi
  char v14; // dl
  int v15; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  volatile signed __int32 *v17; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v18; // [rsp+58h] [rbp+10h] BYREF

  v2 = (XamlSnapAssistViewHost *)((char *)this - 136);
  v15 = (_DWORD)this - 136;
  v3 = (__int64 *)((char *)this + 160);
  v4 = (__int64 *)((char *)this + 160);
  try
  {
    winrt::impl::consume_Windows_UI_Xaml_Media_IAcrylicBrush<winrt::Windows::UI::Xaml::Media::IAcrylicBrush>::TintOpacity(v4);
    winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::IsCloaked(
      v3,
      0LL);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
      1u,
      3u,
      v5);
    if ( XamlSnapAssistViewHost::TryActivate(v2) )
    {
      if ( *((_QWORD *)this + 71) )
      {
        winrt::impl::as<IXamlExplorerHostWindowLocal,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
          &v17,
          (__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))*v3);
        v10 = v17;
        v11 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)v17 + 24LL))(
                v17,
                *((_QWORD *)this + 71));
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            385LL,
            (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlsnapassistviewhost.cpp",
            (const char *)(unsigned int)v11,
            v15);
        }
        if ( v10 )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v17);
        }
      }
      v12 = (_QWORD *)((char *)this + 512);
      v13 = *tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_SnapAssistShowTest,SwitcherTip::_tip_SnapAssistShowTest>>::ensure_data((volatile signed __int32 **)this + 64);
      v18 = v13;
      if ( v13 )
      {
        _InterlockedIncrement(v13 + 70);
      }
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v13 + 2));
      *((_BYTE *)v13 + 272) = 1;
      tip2::details::shared_data<0,0,0>::end_update((__int64)(v13 + 2));
      wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_SnapAssistShowTest,SwitcherTip::_tip_SnapAssistShowTest>,wil::err_returncode_policy>::reset(&v18);
      wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_SnapAssistShowTest,SwitcherTip::_tip_SnapAssistShowTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_SnapAssistShowTest,SwitcherTip::_tip_SnapAssistShowTest>,wil::err_returncode_policy>(&v18);
      if ( *v12 )
      {
        tip2::details::shared_data<0,0,0>::complete_without_lock(*v12 + 8LL);
      }
      XamlSwitcherTelemetry::ShowSnapAssist::Stop((XamlSnapAssistViewHost *)((char *)this + 176), v14);
      result = 0LL;
    }
    else
    {
      v17 = 0LL;
      v6 = CoTaskMemAlloc(0x138uLL);
      if ( !v6 )
      {
        wil::details::in1diag3::FailFastImmediate_Unexpected(v7);
      }
      v18 = (volatile signed __int32 *)tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>(
                                         (__int64)v6,
                                         0LL);
      wil::com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>::operator=(
        &v17,
        &v18);
      wil::com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>(&v18);
      if ( tip2::details::shared_data<1,0,0>::has_ever_started((__int64)(v17 + 2)) )
      {
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                      &v17,
                      (__int64 *)&v18)
                 + 284) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>(&v18);
      }
      wil::com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>(&v17);
      CMultitaskingViewHostBase<ISnapAssistViewHost>::DismissView((__int64)v2 + 8);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x18A,
                           (unsigned int)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlsnapassistviewhost.cpp",
                           v8);
  }
  return result;
}
