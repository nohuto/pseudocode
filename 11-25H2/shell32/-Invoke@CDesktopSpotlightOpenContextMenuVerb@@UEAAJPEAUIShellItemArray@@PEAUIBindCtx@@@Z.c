/*
 * XREFs of ?Invoke@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804EE190
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180031E64 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800C61A0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C622C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180214084 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??$BackgroundContextMenuOptionsClickTrackForSpotlight@W4BackgroundContextMenuOptionsTrackForSpotlightEnum@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4BackgroundContextMenuOptionsTrackForSpotlightEnum@0@@Z @ 0x1802D7200 (--$BackgroundContextMenuOptionsClickTrackForSpotlight@W4BackgroundContextMenuOptionsTrackForSpot.c)
 *     ??$BackgroundContextMenuSpotlightOptionsNotAvailableReason@W4SpotlightOptionsNotAvailableInBackgroundContextMenuReasonEnum@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4SpotlightOptionsNotAvailableInBackgroundContextMenuReasonEnum@0@@Z @ 0x1804ECC04 (--$BackgroundContextMenuSpotlightOptionsNotAvailableReason@W4SpotlightOptionsNotAvailableInBackg.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1804ED6D0 (--1-$com_ptr_t@V-$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@Uerr_returnc.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804ED82C (--1-$test_data_control@V-$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804ED8D4 (--1-$test_watcher@V-$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     ?ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextMenuVerb@@AEAAJXZ @ 0x1804EE470 (-ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextM.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuLearnMoreCancelledTipExclusion@@@details@wil@@QEAA_NXZ @ 0x1804EECE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuLearnM.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804EF920 (-start@-$tip_test@V-$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z @ 0x1804FE0E8 (-SpotlightHotspotHandler_Action@@YAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopSpotlightOpenContextMenuVerb::Invoke(
        CDesktopSpotlightOpenContextMenuVerb *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  const WCHAR *v4; // rax
  volatile signed __int32 *v5; // rbx
  signed int v6; // eax
  unsigned int v7; // edi
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  unsigned int LastError; // ebx
  const char *v11; // r9
  volatile signed __int32 *v12; // rbx
  int v13; // eax
  __int64 v15; // [rsp+28h] [rbp-E0h] BYREF
  volatile signed __int32 *v16; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int32 *v17; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v18; // [rsp+40h] [rbp-C8h] BYREF
  volatile signed __int32 *v19; // [rsp+48h] [rbp-C0h] BYREF
  volatile signed __int32 *v20; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v21[16]; // [rsp+58h] [rbp-B0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+68h] [rbp-A0h] BYREF
  void **v23; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v24[48]; // [rsp+E0h] [rbp-28h] BYREF
  volatile signed __int32 *v25; // [rsp+110h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v16 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>::start(
    &v16,
    v21,
    a3);
  v23 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v24,
    (struct wil::details::IFailureCallback *)&v23,
    0LL,
    1);
  v25 = v16;
  if ( v16 )
    _InterlockedIncrement(v16 + 70);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>,wil::err_returncode_policy>((void **)&v16);
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.nShow = 1;
  pExecInfo.fMask = 256;
  pExecInfo.lpVerb = L"open";
  if ( *((_QWORD *)this + 5)
    || (int)CDesktopSpotlightOpenContextMenuVerb::ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode(this) >= 0 )
  {
    v4 = (const WCHAR *)((char *)this + 24);
    if ( *((_QWORD *)this + 6) > 7uLL )
      v4 = *(const WCHAR **)v4;
  }
  else
  {
    v4 = &pszStart;
  }
  pExecInfo.lpFile = v4;
  if ( !*v4 )
  {
    LODWORD(v15) = 0;
    FileExplorerTelemetry::BackgroundContextMenuSpotlightOptionsNotAvailableReason<enum FileExplorerTelemetry::SpotlightOptionsNotAvailableInBackgroundContextMenuReasonEnum>((int *)&v15);
    goto LABEL_28;
  }
  v5 = v25;
  v17 = v25;
  if ( v25 )
    _InterlockedIncrement(v25 + 70);
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v5 + 2));
  *((_BYTE *)v5 + 272) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>((void **)&v17);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuLearnMoreCancelledTipExclusion>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuLearnMoreCancelledTipExclusion>::GetImpl'::`2'::impl) )
  {
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xB8,
                    (__int64)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
                    v11);
      goto LABEL_29;
    }
    goto LABEL_22;
  }
  if ( ShellExecuteExW(&pExecInfo) )
  {
LABEL_22:
    v12 = v25;
    v20 = v25;
    if ( v25 )
      _InterlockedIncrement(v25 + 70);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v12 + 2));
    *((_BYTE *)v12 + 273) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>((void **)&v20);
    v13 = SpotlightHotspotHandler_Action(L"LearnMoreFromRightClickContextMenu");
    LastError = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBB,
        (int)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_29;
    }
    LODWORD(v15) = 2;
    FileExplorerTelemetry::BackgroundContextMenuOptionsClickTrackForSpotlight<enum FileExplorerTelemetry::BackgroundContextMenuOptionsTrackForSpotlightEnum>((int *)&v15);
LABEL_28:
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v25 + 2));
    LastError = 0;
    goto LABEL_29;
  }
  v6 = GetLastError();
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  v8 = v25;
  v18 = v25;
  if ( v25 )
    _InterlockedIncrement(v25 + 70);
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v8 + 2));
  *((_DWORD *)v8 + 69) = v7;
  tip2::test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>((void **)&v18);
  v9 = v25;
  v19 = v25;
  if ( v25 )
    _InterlockedIncrement(v25 + 70);
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v9 + 2));
  LastError = *((_DWORD *)v9 + 69);
  tip2::test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>((void **)&v19);
LABEL_29:
  tip2::test_watcher<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>::~test_watcher<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>>((__int64)&v23);
  return LastError;
}
