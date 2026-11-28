/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NXZ @ 0x1801EF8E8
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800966B0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x180096C24 (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 *     ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x180097C04 (--1CReadingPaneModuleInner@@MEAA@XZ.c)
 *     ?_Initialize@CReadingPaneHostUpdateWorkItem@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x18009E594 (-_Initialize@CReadingPaneHostUpdateWorkItem@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800A7120 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801A70A0 (-ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x1801C2C70 (-LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnListenedEvent@CReadingPaneModuleInner@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1801EF710 (-OnListenedEvent@CReadingPaneModuleInner@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedPropertyChanged@CReadingPaneModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1801EF760 (-OnListenedPropertyChanged@CReadingPaneModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@.c)
 *     ?OnListenerDetach@CReadingPaneModuleInner@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1801EF890 (-OnListenerDetach@CReadingPaneModuleInner@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z @ 0x18022EDBC (-Update@CReadingPaneModuleHost@@QEAAXH_N@Z.c)
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180356140 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnNavigateAway@CReadingPaneModuleInner@@UEAAJXZ @ 0x180356500 (-OnNavigateAway@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z @ 0x18043600C (-AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z.c)
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K_N@Z @ 0x1804860D8 (-PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K_N@Z.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z @ 0x1804863A4 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z.c)
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180486D40 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EAD0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801EF9DC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePrev.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled(
        __int64 a1)
{
  __int64 v2; // rcx
  unsigned __int8 v3; // bl
  unsigned int v4; // r8d
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rdx
  bool v7; // zf
  signed __int64 v8; // rax
  __int64 v10; // [rsp+30h] [rbp-48h]
  _BYTE v11[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-30h]
  _BYTE v13[8]; // [rsp+50h] [rbp-28h] BYREF
  int v14; // [rsp+58h] [rbp-20h] BYREF
  __int16 v15; // [rsp+5Ch] [rbp-1Ch]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetCachedFeatureEnabledState(
    a1,
    v11);
  v3 = v11[0] & 1;
  v4 = *(_DWORD *)Feature_Servicing_EnableFilePreviewForSafePreviewHandlers__descriptor;
  if ( (*(_DWORD *)Feature_Servicing_EnableFilePreviewForSafePreviewHandlers__descriptor & 4) == 0 )
  {
    v12 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetCachedFeatureEnabledState(
                       v2,
                       v13);
    v4 = v12;
  }
  LODWORD(v10) = 3;
  v5 = 0LL;
  v14 = 0;
  v15 = 2;
  wil::details::ReportUsageToService(
    (volatile signed __int32 *)(a1 + 8),
    0x3C6590Cu,
    (v4 >> 10) & 1,
    (v4 >> 11) & 1,
    (__int64)&v14,
    v3,
    v10,
    1LL);
  v6 = __rdtsc();
  do
  {
    if ( v6 <= v5 )
      break;
    v8 = _InterlockedCompareExchange64(
           &Feature_Servicing_EnableFilePreviewForSafePreviewHandlers__private_lastUsedTickCount,
           v6,
           v5);
    v7 = v5 == v8;
    v5 = v8;
  }
  while ( !v7 );
  return v3;
}
