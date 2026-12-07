/*
 * XREFs of ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z
 * Callers:
 *     ?LaunchConflictDialog@ConflictItemTile@@QEAAJXZ
 * Callees:
 *     ??$CopyEngineOperationDialogShown@W4DialogHost@@W4CopyDialogTypes@@AEBH@CopyEngineDialogTelemetry@@SAX$$QEAW4DialogHost@@$$QEAW4CopyDialogTypes@@AEBH@Z
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_Shell32InfoTest@CopyEngineDialogTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_Shell32InfoTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_Shell32InfoTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest@@@details@wil@@QEAA_NXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_Shell32InfoTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_Shell32InfoTest@CopyEngineDialogTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?is_running@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?IsHighContrast@@YAHXZ
 *     ?ShowDialog@IndividualConflictsDialogHWNDElement@@SA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_923fb1053e2a51db2d6ef71cd6824ee5_::operator()
 *     WPP_SF_
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ShowIndividualConflictsDialog(
        HWND a1,
        int a2,
        struct IUnknown *a3,
        struct IUnknown *a4,
        __int64 (__fastcall ***a5)(_QWORD, GUID *, __int64 *),
        const DLGTEMPLATE *a6,
        _QWORD *a7)
{
  unsigned int v9; // esi
  int v10; // edi
  volatile signed __int32 **v11; // rax
  char is_running; // al
  volatile signed __int32 **v13; // rbx
  volatile signed __int32 *v14; // rax
  volatile signed __int32 *v15; // rbx
  _QWORD *v16; // rax
  __m128i v17; // xmm0
  int v18; // ebx
  __int64 v19; // rcx
  unsigned int v20; // edi
  __int64 v21; // rax
  int v22; // eax
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  int v26; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v27; // [rsp+50h] [rbp-B0h] BYREF
  const DLGTEMPLATE *v28; // [rsp+58h] [rbp-A8h]
  struct IUnknown *v29; // [rsp+60h] [rbp-A0h]
  struct IUnknown *v30; // [rsp+68h] [rbp-98h]
  __m128i v31; // [rsp+70h] [rbp-90h] BYREF
  struct IConflictDialogDataResponse *v32; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int32 *v33; // [rsp+88h] [rbp-78h] BYREF
  __int64 v34; // [rsp+90h] [rbp-70h] BYREF
  __int128 v35; // [rsp+98h] [rbp-68h] BYREF
  void **v36; // [rsp+B0h] [rbp-50h] BYREF
  char v37[48]; // [rsp+B8h] [rbp-48h] BYREF
  volatile signed __int32 *v38; // [rsp+E8h] [rbp-18h]

  v29 = a4;
  v30 = a3;
  v28 = a6;
  v9 = 0;
  *a7 = 0LL;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Du, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids);
  }
  v10 = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::GetImpl'::`2'::impl)
    && !byte_180763F78 )
  {
    byte_180763F78 = 1;
    v33 = 0LL;
    v11 = tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_Shell32InfoTest,CopyEngineDialogTip::_tip_Shell32InfoTest>>::ensure_data(&v33);
    tip2::details::shared_data<0,0,0>::start((__int64)(*v11 + 2), &v35);
    if ( v33 )
    {
      is_running = tip2::details::shared_data<0,0,0>::is_running((__int64)(v33 + 2));
    }
    else
    {
      is_running = 0;
    }
    if ( is_running )
    {
      v13 = tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_Shell32InfoTest,CopyEngineDialogTip::_tip_Shell32InfoTest>>::ensure_data(&v33);
      v36 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
      wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
        (wil::details::ThreadFailureCallbackHolder *)v37,
        (struct wil::details::IFailureCallback *)&v36,
        0LL,
        1);
      v14 = *v13;
      v38 = v14;
      if ( v14 )
      {
        _InterlockedAdd(v14 + 72, 1u);
      }
      v15 = *tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_Shell32InfoTest,CopyEngineDialogTip::_tip_Shell32InfoTest>>::ensure_data(&v33);
      v27 = v15;
      if ( v15 )
      {
        _InterlockedAdd(v15 + 72, 1u);
      }
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v15 + 2));
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::GetImpl'::`2'::impl);
      v31 = 0LL;
      v16 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::abi_guard::abi_guard(
              &v32,
              (__int64)&v31);
      lambda_923fb1053e2a51db2d6ef71cd6824ee5_::operator()((_DWORD **)v16);
      v17 = v31;
      *((_DWORD *)v15 + 68) = _mm_cvtsi128_si32(v31);
      *((_DWORD *)v15 + 69) = v17.m128i_i32[1];
      *((_QWORD *)v15 + 35) = _mm_srli_si128(v17, 8).m128i_u64[0];
      tip2::test_data_control<tip2::details::merged_data<CopyEngineDialogTip::_tip_Shell32InfoTest,CopyEngineDialogTip::_tip_Shell32InfoTest>>::~test_data_control<tip2::details::merged_data<CopyEngineDialogTip::_tip_Shell32InfoTest,CopyEngineDialogTip::_tip_Shell32InfoTest>>(&v27);
      if ( v33 )
      {
        tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v33 + 2));
      }
      tip2::test_watcher<tip2::details::merged_data<CopyEngineDialogTip::_tip_Shell32InfoTest,CopyEngineDialogTip::_tip_Shell32InfoTest>>::~test_watcher<tip2::details::merged_data<CopyEngineDialogTip::_tip_Shell32InfoTest,CopyEngineDialogTip::_tip_Shell32InfoTest>>((__int64)&v36);
    }
    wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_Shell32InfoTest,CopyEngineDialogTip::_tip_Shell32InfoTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_Shell32InfoTest,CopyEngineDialogTip::_tip_Shell32InfoTest>,wil::err_returncode_policy>(&v33);
  }
  v34 = 0LL;
  v18 = (**a5)(a5, &GUID_cd904a72_e610_47b1_af43_2e47adb17c70, &v34);
  if ( v18 < 0 )
  {
    goto LABEL_35;
  }
  v32 = 0LL;
  v18 = ConflictDialogData_CreateInstanceOnNewSTAThread(&v32);
  if ( v18 >= 0 )
  {
    v18 = (*(__int64 (__fastcall **)(struct IConflictDialogDataResponse *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v32 + 24LL))(
            v32,
            a5);
    if ( v18 >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
      {
        if ( !(unsigned __int8)ShouldAppsUseDarkMode(v19) || (unsigned int)IsHighContrast() )
        {
          v10 = 0;
        }
        v24 = v10;
        v25 = 2;
        v26 = 3;
        CopyEngineDialogTelemetry::CopyEngineOperationDialogShown<enum DialogHost,enum CopyDialogTypes,int const &>(
          &v26,
          &v25,
          &v24);
      }
      *(_QWORD *)&v35 = 0LL;
      v18 = (**(__int64 (__fastcall ***)(struct IConflictDialogDataResponse *, GUID *, __int128 *))v32)(
              v32,
              &GUID_106fe53d_7a09_42d0_862a_cc5b126e979a,
              &v35);
      if ( v18 >= 0 )
      {
        v20 = IndividualConflictsDialogHWNDElement::ShowDialog(a1, a2, v30, v29, (struct IUnknown *)v35, v34, v28);
        v21 = *(_QWORD *)v32;
        v22 = v20 == 2
            ? (*(__int64 (__fastcall **)(struct IConflictDialogDataResponse *, _QWORD *))(v21 + 32))(v32, a7)
            : (*(__int64 (**)(void))(v21 + 40))();
        v18 = v22;
        if ( v22 >= 0 )
        {
          v9 = v20;
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v35);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v32);
  if ( v18 < 0 )
  {
LABEL_35:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Eu,
        (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
        v18);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v34);
  return v9;
}
