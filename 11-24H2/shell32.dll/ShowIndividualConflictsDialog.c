/*
 * XREFs of ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z
 * Callers:
 *     ?LaunchConflictDialog@ConflictItemTile@@QEAAJXZ
 * Callees:
 *     ??$CopyEngineOperationDialogShown@W4DialogHost@@W4CopyDialogTypes@@AEBH@CopyEngineDialogTelemetry@@SAX$$QEAW4DialogHost@@$$QEAW4CopyDialogTypes@@AEBH@Z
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
 *     _lambda_bec84eb0a65e4b80e6d73c3288937b09_::operator()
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
  __m128i v16; // xmm0
  int v17; // ebx
  __int64 v18; // rcx
  unsigned int v19; // edi
  __int64 v20; // rax
  int v21; // eax
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v26; // [rsp+50h] [rbp-B0h] BYREF
  const DLGTEMPLATE *v27; // [rsp+58h] [rbp-A8h]
  struct IUnknown *v28; // [rsp+60h] [rbp-A0h]
  struct IUnknown *v29; // [rsp+68h] [rbp-98h]
  __m128i v30; // [rsp+70h] [rbp-90h] BYREF
  struct IConflictDialogDataResponse *v31; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int32 *v32; // [rsp+88h] [rbp-78h] BYREF
  __int64 v33; // [rsp+90h] [rbp-70h] BYREF
  IID v34; // [rsp+98h] [rbp-68h] BYREF
  void **v35; // [rsp+B0h] [rbp-50h] BYREF
  char v36[48]; // [rsp+B8h] [rbp-48h] BYREF
  volatile signed __int32 *v37; // [rsp+E8h] [rbp-18h]

  v28 = a4;
  v29 = a3;
  v27 = a6;
  v9 = 0;
  *a7 = 0LL;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x3Du, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids);
  }
  v10 = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::GetImpl'::`2'::impl)
    && !byte_180748C08 )
  {
    byte_180748C08 = 1;
    v32 = 0LL;
    v11 = tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_Shell32InfoTest,CopyEngineDialogTip::_tip_Shell32InfoTest>>::ensure_data(&v32);
    tip2::details::shared_data<0,0,0>::start((__int64)(*v11 + 2), &v34);
    if ( v32 )
    {
      is_running = tip2::details::shared_data<0,0,0>::is_running((__int64)(v32 + 2));
    }
    else
    {
      is_running = 0;
    }
    if ( is_running )
    {
      v13 = tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_Shell32InfoTest,CopyEngineDialogTip::_tip_Shell32InfoTest>>::ensure_data(&v32);
      v35 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
      wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
        (wil::details::ThreadFailureCallbackHolder *)v36,
        (struct wil::details::IFailureCallback *)&v35,
        0LL,
        1);
      v14 = *v13;
      v37 = v14;
      if ( v14 )
      {
        _InterlockedAdd(v14 + 72, 1u);
      }
      v15 = *tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_Shell32InfoTest,CopyEngineDialogTip::_tip_Shell32InfoTest>>::ensure_data(&v32);
      v26 = v15;
      if ( v15 )
      {
        _InterlockedAdd(v15 + 72, 1u);
      }
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v15 + 2));
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::GetImpl'::`2'::impl);
      v30 = 0LL;
      v31 = (struct IConflictDialogDataResponse *)&v30;
      lambda_bec84eb0a65e4b80e6d73c3288937b09_::operator()((_DWORD **)&v31);
      v16 = v30;
      *((_DWORD *)v15 + 68) = _mm_cvtsi128_si32(v30);
      *((_DWORD *)v15 + 69) = v16.m128i_i32[1];
      *((_QWORD *)v15 + 35) = _mm_srli_si128(v16, 8).m128i_u64[0];
      tip2::test_data_control<tip2::details::merged_data<CopyEngineDialogTip::_tip_Shell32InfoTest,CopyEngineDialogTip::_tip_Shell32InfoTest>>::~test_data_control<tip2::details::merged_data<CopyEngineDialogTip::_tip_Shell32InfoTest,CopyEngineDialogTip::_tip_Shell32InfoTest>>(&v26);
      if ( v32 )
      {
        tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v32 + 2));
      }
      tip2::test_watcher<tip2::details::merged_data<CopyEngineDialogTip::_tip_Shell32InfoTest,CopyEngineDialogTip::_tip_Shell32InfoTest>>::~test_watcher<tip2::details::merged_data<CopyEngineDialogTip::_tip_Shell32InfoTest,CopyEngineDialogTip::_tip_Shell32InfoTest>>((__int64)&v35);
    }
    wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_Shell32InfoTest,CopyEngineDialogTip::_tip_Shell32InfoTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_Shell32InfoTest,CopyEngineDialogTip::_tip_Shell32InfoTest>,wil::err_returncode_policy>(&v32);
  }
  v33 = 0LL;
  v17 = (**a5)(a5, &GUID_cd904a72_e610_47b1_af43_2e47adb17c70, &v33);
  if ( v17 < 0 )
  {
    goto LABEL_35;
  }
  v31 = 0LL;
  v17 = ConflictDialogData_CreateInstanceOnNewSTAThread(&v31);
  if ( v17 >= 0 )
  {
    v17 = (*(__int64 (__fastcall **)(struct IConflictDialogDataResponse *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v31 + 24LL))(
            v31,
            a5);
    if ( v17 >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
      {
        if ( !(unsigned __int8)ShouldAppsUseDarkMode(v18) || (unsigned int)IsHighContrast() )
        {
          v10 = 0;
        }
        v23 = v10;
        v24 = 2;
        v25 = 3;
        CopyEngineDialogTelemetry::CopyEngineOperationDialogShown<enum DialogHost,enum CopyDialogTypes,int const &>(
          &v25,
          &v24,
          &v23);
      }
      *(_QWORD *)&v34.Data1 = 0LL;
      v17 = (**(__int64 (__fastcall ***)(struct IConflictDialogDataResponse *, GUID *, __int128 *))v31)(
              v31,
              &GUID_106fe53d_7a09_42d0_862a_cc5b126e979a,
              (__int128 *)&v34);
      if ( v17 >= 0 )
      {
        v19 = IndividualConflictsDialogHWNDElement::ShowDialog(
                a1,
                a2,
                v29,
                v28,
                *(struct IUnknown **)&v34.Data1,
                v33,
                v27);
        v20 = *(_QWORD *)v31;
        v21 = v19 == 2
            ? (*(__int64 (__fastcall **)(struct IConflictDialogDataResponse *, _QWORD *))(v20 + 32))(v31, a7)
            : (*(__int64 (**)(void))(v20 + 40))();
        v17 = v21;
        if ( v21 >= 0 )
        {
          v9 = v19;
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v34);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v31);
  if ( v17 < 0 )
  {
LABEL_35:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x3Eu, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, v17);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v33);
  return v9;
}
