/*
 * XREFs of ?Invoke@CDesktopSpotlightNextContextMenuVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804E17B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800519D4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800FC3B0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800FC43C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$BackgroundContextMenuOptionsClickTrackForSpotlight@W4BackgroundContextMenuOptionsTrackForSpotlightEnum@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4BackgroundContextMenuOptionsTrackForSpotlightEnum@0@@Z @ 0x1802D56BC (--$BackgroundContextMenuOptionsClickTrackForSpotlight@W4BackgroundContextMenuOptionsTrackForSpot.c)
 *     ??$BackgroundContextMenuSpotlightOptionsNotAvailableReason@W4SpotlightOptionsNotAvailableInBackgroundContextMenuReasonEnum@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4SpotlightOptionsNotAvailableInBackgroundContextMenuReasonEnum@0@@Z @ 0x1804E05F4 (--$BackgroundContextMenuSpotlightOptionsNotAvailableReason@W4SpotlightOptionsNotAvailableInBackg.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1804E1054 (--1-$com_ptr_t@V-$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@Uerr_returncode_p.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804E11C8 (--1-$test_data_control@V-$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804E1260 (--1-$test_watcher@V-$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804E2DBC (-start@-$tip_test@V-$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@@tip2@@QEAA-AU.c)
 *     ?SpotlightHotspotHandler_Next@@YAJXZ @ 0x1804F0AA4 (-SpotlightHotspotHandler_Next@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopSpotlightNextContextMenuVerb::Invoke(
        CDesktopSpotlightNextContextMenuVerb *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v3; // edi
  volatile signed __int32 *v4; // rbx
  int v6; // [rsp+20h] [rbp-29h] BYREF
  volatile signed __int32 *v7; // [rsp+28h] [rbp-21h] BYREF
  volatile signed __int32 *v8; // [rsp+30h] [rbp-19h] BYREF
  volatile signed __int32 *v9; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-9h] BYREF
  void **v11; // [rsp+50h] [rbp+7h] BYREF
  _BYTE v12[48]; // [rsp+58h] [rbp+Fh] BYREF
  volatile signed __int32 *v13; // [rsp+88h] [rbp+3Fh]

  v7 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_SpotlightNextInvokeTest,_tip_SpotlightNextInvokeTest>>::start(
    &v7,
    v10,
    a3);
  v11 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v12,
    (struct wil::details::IFailureCallback *)&v11,
    0LL,
    1);
  v13 = v7;
  if ( v7 )
    _InterlockedIncrement(v7 + 70);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SpotlightNextInvokeTest,_tip_SpotlightNextInvokeTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SpotlightNextInvokeTest,_tip_SpotlightNextInvokeTest>,wil::err_returncode_policy>((void **)&v7);
  v3 = SpotlightHotspotHandler_Next();
  v4 = v13;
  if ( v3 < 0 )
  {
    v9 = v13;
    if ( v13 )
      _InterlockedIncrement(v13 + 70);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v4 + 2));
    *((_DWORD *)v4 + 69) = v3;
    tip2::test_data_control<tip2::details::merged_data<_tip_SpotlightNextInvokeTest,_tip_SpotlightNextInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_SpotlightNextInvokeTest,_tip_SpotlightNextInvokeTest>>((void **)&v9);
    v6 = 2;
    FileExplorerTelemetry::BackgroundContextMenuSpotlightOptionsNotAvailableReason<enum FileExplorerTelemetry::SpotlightOptionsNotAvailableInBackgroundContextMenuReasonEnum>(&v6);
  }
  else
  {
    v8 = v13;
    if ( v13 )
      _InterlockedIncrement(v13 + 70);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v4 + 2));
    *((_BYTE *)v4 + 272) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_SpotlightNextInvokeTest,_tip_SpotlightNextInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_SpotlightNextInvokeTest,_tip_SpotlightNextInvokeTest>>((void **)&v8);
    v6 = 3;
    FileExplorerTelemetry::BackgroundContextMenuOptionsClickTrackForSpotlight<enum FileExplorerTelemetry::BackgroundContextMenuOptionsTrackForSpotlightEnum>(&v6);
  }
  tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v13 + 2));
  tip2::test_watcher<tip2::details::merged_data<_tip_SpotlightNextInvokeTest,_tip_SpotlightNextInvokeTest>>::~test_watcher<tip2::details::merged_data<_tip_SpotlightNextInvokeTest,_tip_SpotlightNextInvokeTest>>((__int64)&v11);
  return (unsigned int)v3;
}
