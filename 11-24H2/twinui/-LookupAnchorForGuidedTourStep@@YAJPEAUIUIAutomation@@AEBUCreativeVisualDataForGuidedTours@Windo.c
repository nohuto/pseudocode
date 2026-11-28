/*
 * XREFs of ?LookupAnchorForGuidedTourStep@@YAJPEAUIUIAutomation@@AEBUCreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@_KPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x18031B678
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x180330AFC (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106468 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18010F524 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x180142F30 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x180201A0C (-is_running@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020C3F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18020C74C (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180234ADC (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x18031AAD8 (--0-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@QEAA@PEAU_GUID.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18031AE54 (--1-$com_ptr_t@V-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@U.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18031AF58 (--1-$test_data_control@V-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18031B044 (--4-$com_ptr_t@V-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@U.c)
 *     ?FormatHResult@SoftLandingStringHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z @ 0x18031B4FC (-FormatHResult@SoftLandingStringHelpers@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x18031BB20 (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@.c)
 *     ?close@?$test_data_control@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x18031CC98 (-close@-$test_data_control@V-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@det.c)
 *     ?data@?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@2@XZ @ 0x18031CCF4 (-data@-$tip_test@V-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@.c)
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
  bool v10; // bl
  LPVOID v11; // rax
  wil::details::in1diag3 *v12; // rcx
  ULONGLONG TickCount64; // r13
  ULONGLONG v14; // r15
  signed int v15; // edi
  const unsigned __int16 *v16; // rax
  ULONGLONG v17; // r14
  _DWORD *v18; // rbx
  __int64 v19; // rax
  _DWORD *v21; // [rsp+30h] [rbp-50h] BYREF
  void *v22; // [rsp+38h] [rbp-48h] BYREF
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
      (void *)v9,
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
    wil::details::in1diag3::FailFastImmediate_Unexpected(v12);
  v21 = (_DWORD *)tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>(
                    (__int64)v11,
                    0LL);
  wil::com_ptr_t<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>,wil::err_returncode_policy>::operator=(
    &v22,
    (void **)&v21);
  wil::com_ptr_t<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>,wil::err_returncode_policy>((void **)&v21);
  TickCount64 = GetTickCount64();
  v14 = 0LL;
  v15 = -2147467259;
  while ( v7 <= *((_DWORD *)a2 + 1) )
  {
    v16 = (const unsigned __int16 *)winrt::hstring::c_str(v8);
    v15 = LookupAnchorPosition(v25, v16, v10, v24, v23);
    if ( !v7 )
      v14 = GetTickCount64() - TickCount64;
    if ( v15 >= 0 || v7 >= *((_DWORD *)a2 + 1) )
    {
      ++v7;
      if ( v15 >= 0 )
        break;
    }
    else
    {
      Sleep(0x3E8u);
      ++v7;
    }
  }
  v17 = GetTickCount64() - TickCount64;
  if ( v22 && tip2::details::shared_data<1,0,0>::is_running((__int64)v22 + 8) )
  {
    tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>>::data(
      &v22,
      &v21);
    v18 = v21;
    v21[107] = v7;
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
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)v22 + 8);
    tip2::test_data_control<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>>::~test_data_control<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>>((void **)&v21);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>,wil::err_returncode_policy>(&v22);
  return (unsigned int)v15;
}
