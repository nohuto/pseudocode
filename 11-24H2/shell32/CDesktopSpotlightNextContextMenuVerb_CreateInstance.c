/*
 * XREFs of CDesktopSpotlightNextContextMenuVerb_CreateInstance @ 0x1804E2FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x18003D424 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800519D4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800E27D8 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800FC3B0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800FC43C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ @ 0x1801A6864 (-complete_without_lock@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ @ 0x180200014 (--1-$test_watcher@V-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@V.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18020003C (--1-$com_ptr_t@V-$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogT.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry@@@details@wil@@QEAA_NXZ @ 0x180212974 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdate.c)
 *     isDesktopSpotlightEnabledThroughRegistry @ 0x180222E34 (isDesktopSpotlightEnabledThroughRegistry.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$BackgroundContextMenuOptionsClickTrackForSpotlight@W4BackgroundContextMenuOptionsTrackForSpotlightEnum@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4BackgroundContextMenuOptionsTrackForSpotlightEnum@0@@Z @ 0x1802D56BC (--$BackgroundContextMenuOptionsClickTrackForSpotlight@W4BackgroundContextMenuOptionsTrackForSpot.c)
 *     ??$DesktopSpotlightUDKStatusMismatchCheck@AEA_NAEA_NAEAY0BK@$$CBG@FileExplorerTelemetry@@SAXAEA_N0AEAY0BK@$$CBG@Z @ 0x1804E0664 (--$DesktopSpotlightUDKStatusMismatchCheck@AEA_NAEA_NAEAY0BK@$$CBG@FileExplorerTelemetry@@SAXAEA_.c)
 *     ??$make_self@VCDesktopSpotlightNextContextMenuVerb@@$$V@winrt@@YA?AU?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@0@XZ @ 0x1804E0A34 (--$make_self@VCDesktopSpotlightNextContextMenuVerb@@$$V@winrt@@YA-AU-$com_ptr@VCDesktopSpotlight.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1804E1074 (--1-$com_ptr_t@V-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@deta.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804E1200 (--1-$test_data_control@V-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804E1288 (--1-$test_watcher@V-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@d.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804E2E58 (-start@-$tip_test@V-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@d.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804E2EF4 (-start@-$tip_test@V-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@V.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDesktopSpotlightNextContextMenuVerb_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rcx
  bool v7; // di
  LSTATUS v8; // eax
  volatile signed __int32 *v9; // rbx
  LSTATUS v10; // esi
  volatile signed __int32 *v11; // rbx
  __int64 v12; // r8
  volatile signed __int32 *v13; // rbx
  unsigned int v14; // edi
  volatile signed __int32 *v15; // rbx
  int v16; // eax
  __int64 v18; // rbx
  int v19; // eax
  bool v20; // [rsp+20h] [rbp-99h] BYREF
  bool v21; // [rsp+21h] [rbp-98h] BYREF
  int v22; // [rsp+24h] [rbp-95h] BYREF
  volatile signed __int32 *v23; // [rsp+28h] [rbp-91h] BYREF
  volatile signed __int32 *v24; // [rsp+30h] [rbp-89h] BYREF
  __int128 v25; // [rsp+38h] [rbp-81h] BYREF
  volatile signed __int32 *v26; // [rsp+48h] [rbp-71h] BYREF
  volatile signed __int32 *v27; // [rsp+50h] [rbp-69h] BYREF
  volatile signed __int32 *v28; // [rsp+58h] [rbp-61h] BYREF
  void **v29; // [rsp+60h] [rbp-59h] BYREF
  _BYTE v30[48]; // [rsp+68h] [rbp-51h] BYREF
  volatile signed __int32 *v31; // [rsp+98h] [rbp-21h]
  void **v32; // [rsp+A0h] [rbp-19h] BYREF
  _BYTE v33[48]; // [rsp+A8h] [rbp-11h] BYREF
  volatile signed __int32 *v34; // [rsp+D8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  *a3 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry>::GetImpl'::`2'::impl) )
  {
    v24 = 0LL;
    tip2::tip_test<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>>::start(
      &v24,
      &v25);
    v29 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v30,
      (struct wil::details::IFailureCallback *)&v29,
      0LL,
      1);
    v31 = v24;
    if ( v24 )
      _InterlockedIncrement(v24 + 70);
    wil::com_ptr_t<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>,wil::err_returncode_policy>((void **)&v24);
    v21 = IsDesktopSpotlightEnabled(v6);
    v7 = v21;
    v20 = 0;
    v8 = isDesktopSpotlightEnabledThroughRegistry(&v20);
    v9 = v31;
    v10 = v8;
    v26 = v31;
    if ( v31 )
      _InterlockedIncrement(v31 + 70);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v9 + 2));
    *((_BYTE *)v9 + 276) = v7;
    tip2::test_data_control<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>>::~test_data_control<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>>((void **)&v26);
    v11 = v31;
    v27 = v31;
    if ( v31 )
      _InterlockedIncrement(v31 + 70);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v11 + 2));
    *((_BYTE *)v11 + 277) = v20;
    tip2::test_data_control<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>>::~test_data_control<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>>((void **)&v27);
    FileExplorerTelemetry::DesktopSpotlightUDKStatusMismatchCheck<bool &,bool &,unsigned short const (&)[26]>(
      &v21,
      &v20,
      v12);
    if ( v7 )
    {
      winrt::make_self<CDesktopSpotlightNextContextMenuVerb,>(&v23);
      v15 = v23;
      v16 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, __int64, _QWORD *))v23)(v23, a2, a3);
      v14 = v16;
      if ( v16 >= 0 )
      {
        v22 = 0;
        FileExplorerTelemetry::BackgroundContextMenuOptionsClickTrackForSpotlight<enum FileExplorerTelemetry::BackgroundContextMenuOptionsTrackForSpotlightEnum>(&v22);
        tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v31 + 2));
        if ( v15 )
          winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v23);
        v14 = v10;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6F,
          (int)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
          (const char *)(unsigned int)v16);
        if ( v15 )
          winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v23);
      }
    }
    else
    {
      v13 = v31;
      v28 = v31;
      if ( v31 )
        _InterlockedIncrement(v31 + 70);
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v13 + 2));
      v14 = -2147221021;
      *((_DWORD *)v13 + 68) = -2147221021;
      tip2::test_data_control<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>>::~test_data_control<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>>((void **)&v28);
      v22 = 4;
      FileExplorerTelemetry::BackgroundContextMenuOptionsClickTrackForSpotlight<enum FileExplorerTelemetry::BackgroundContextMenuOptionsTrackForSpotlightEnum>(&v22);
      tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v31 + 2));
    }
    tip2::test_watcher<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>>::~test_watcher<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>>((__int64)&v29);
  }
  else
  {
    if ( !IsDesktopSpotlightEnabled(v5) )
      return 2147746132LL;
    v23 = 0LL;
    tip2::tip_test<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>>::start(
      (__int64 *)&v23,
      &v25);
    v32 = &tip2::test_watcher<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v33,
      (struct wil::details::IFailureCallback *)&v32,
      0LL,
      1);
    v34 = v23;
    if ( v23 )
      _InterlockedIncrement(v23 + 84);
    wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>((void **)&v23);
    winrt::make_self<CDesktopSpotlightNextContextMenuVerb,>(&v25);
    v18 = v25;
    v19 = (**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))v25)(v25, a2, a3);
    v14 = v19;
    if ( v19 >= 0 )
    {
      v22 = 0;
      FileExplorerTelemetry::BackgroundContextMenuOptionsClickTrackForSpotlight<enum FileExplorerTelemetry::BackgroundContextMenuOptionsTrackForSpotlightEnum>(&v22);
      tip2::details::shared_data<0,0,1>::complete_without_lock((__int64)(v34 + 2));
      if ( v18 )
        winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v25);
      v14 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A,
        (int)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
        (const char *)(unsigned int)v19);
      if ( v18 )
        winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v25);
    }
    tip2::test_watcher<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>>::~test_watcher<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>>((__int64)&v32);
  }
  return v14;
}
