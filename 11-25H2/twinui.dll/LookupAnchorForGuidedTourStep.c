/*
 * XREFs of ?LookupAnchorForGuidedTourStep@@YAJPEAUIUIAutomation@@AEBUCreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@_KPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ
 * Callees:
 *     ??0?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$test_data_control@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?data@?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@2@XZ
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?FormatHResult@SoftLandingStringHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall LookupAnchorForGuidedTourStep(
        struct IUIAutomation *a1,
        const struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *a2,
        __int64 a3,
        struct IUIAutomationElement **a4,
        HWND *a5)
{
  int v7; // esi
  winrt::hstring *v8; // r12
  __int64 v9; // rdx
  char v10; // bl
  LPVOID v11; // rax
  wil::details::in1diag3 *v12; // rcx
  ULONGLONG TickCount64; // r13
  ULONGLONG v14; // r15
  signed int v15; // edi
  const unsigned __int16 *v16; // rax
  ULONGLONG v17; // r14
  volatile signed __int32 *v18; // rbx
  __int64 v19; // rax
  volatile signed __int32 *v21; // [rsp+30h] [rbp-50h] BYREF
  volatile signed __int32 *v22; // [rsp+38h] [rbp-48h] BYREF
  HWND *v23; // [rsp+40h] [rbp-40h]
  struct IUIAutomationElement **v24; // [rsp+48h] [rbp-38h]
  struct IUIAutomation *v25; // [rsp+50h] [rbp-30h]
  _BYTE v26[32]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v24 = a4;
  v25 = a1;
  v23 = a5;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  v7 = 0;
  *a4 = 0LL;
  *a5 = 0LL;
  v8 = (winrt::hstring *)*((_QWORD *)a2 + 9);
  if ( !(0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)a2 + 10) - (_QWORD)v8) >> 4)) )
  {
    v9 = 454LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !*(_QWORD *)v8 )
  {
    v9 = 457LL;
    goto LABEL_23;
  }
  v10 = (*((_DWORD *)a2 + 3) & 0x200) != 0;
  v22 = 0LL;
  v11 = CoTaskMemAlloc(0x1F0uLL);
  if ( !v11 )
  {
    wil::details::in1diag3::FailFastImmediate_Unexpected(v12);
  }
  v21 = (volatile signed __int32 *)tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>(
                                     (__int64)v11,
                                     0LL);
  wil::com_ptr_t<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>,wil::err_returncode_policy>::operator=(
    &v22,
    &v21);
  wil::com_ptr_t<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>,wil::err_returncode_policy>(&v21);
  TickCount64 = GetTickCount64();
  v14 = 0LL;
  v15 = -2147467259;
  while ( v7 <= *((_DWORD *)a2 + 1) )
  {
    v16 = winrt::hstring::c_str(v8);
    v15 = LookupAnchorPosition(v25, v16, v10, v24, v23);
    if ( !v7 )
    {
      v14 = GetTickCount64() - TickCount64;
    }
    if ( v15 >= 0 || v7 >= *((_DWORD *)a2 + 1) )
    {
      ++v7;
      if ( v15 >= 0 )
      {
        break;
      }
    }
    else
    {
      Sleep(0x3E8u);
      ++v7;
    }
  }
  v17 = GetTickCount64() - TickCount64;
  if ( v22 && tip2::details::shared_data<1,0,0>::is_running((__int64)(v22 + 2)) )
  {
    tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>>::data(
      &v22,
      &v21);
    v18 = v21;
    *((_DWORD *)v21 + 107) = v7;
    *((_BYTE *)v18 + 424) = v15 >= 0;
    *((_QWORD *)v18 + 58) = v17;
    *((_QWORD *)v18 + 59) = v14;
    if ( v15 < 0 )
    {
      v19 = SoftLandingStringHelpers::FormatHResult((__int64)v26, v15);
      std::wstring::operator=((_OWORD *)v18 + 27, v19);
      std::wstring::_Tidy_deallocate((__int64)v26);
    }
    tip2::test_data_control<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>>::close(&v21);
    if ( v22 )
    {
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v22 + 2));
    }
    tip2::test_data_control<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>>::~test_data_control<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>>(&v21);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>,wil::err_returncode_policy>(&v22);
  return (unsigned int)v15;
}
