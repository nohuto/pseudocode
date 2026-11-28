/*
 * XREFs of ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1801E5674
 * Callers:
 *     ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18004A8A0 (-DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1801BE5B8 (-DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1802E06D0 (-DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x18001355C (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x1800292C0 (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x18002995C (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Detai.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18002AA10 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180033250 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??1ContextMenu@FileExplorerTelemetry@@QEAA@XZ @ 0x180094638 (--1ContextMenu@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800947DC (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ??$Start@AEAUtagPOINT@@U_GUID@@@ContextMenu@FileExplorerTelemetry@@SA?AV01@AEAUtagPOINT@@$$QEAU_GUID@@@Z @ 0x180094980 (--$Start@AEAUtagPOINT@@U_GUID@@@ContextMenu@FileExplorerTelemetry@@SA-AV01@AEAUtagPOINT@@$$QEAU_.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18009A3E8 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x1800CE2BC (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x1800CFF48 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ @ 0x1800E5F38 (-TryGetContextMenuPresenter@CDefView@@AEAA-AV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ.c)
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@2@XZ @ 0x1800E6008 (-watch_errors@-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800E60CC (-start@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@1@XZ @ 0x1800E6204 (--C-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$te.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800E6414 (--1-$test_data_control@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800E669C (--1-$test_watcher@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800E6714 (-complete@-$tip_test@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@ti.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x180127AA4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x180181C74 (-GetLocationContext@CDefView@@AEAA-AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180181F04 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x18019763C (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z @ 0x1801A4794 (-AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z.c)
 *     ?IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801AEACC (-IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1801AF280 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?GetCLSID@@YA?AV?$optional@U_GUID@@@std@@PEAUIShellItem2@@@Z @ 0x1801BBAA0 (-GetCLSID@@YA-AV-$optional@U_GUID@@@std@@PEAUIShellItem2@@@Z.c)
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x1801CC1C4 (-IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NXZ @ 0x1801ED5B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@d.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ @ 0x1801F8878 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ.c)
 *     ?test_id@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEBA?AU_GUID@@XZ @ 0x180202620 (-test_id@-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEBA-.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18020E6F4 (--1-$com_ptr_t@V-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_po.c)
 *     ?SetContextMenuCapability@CDefView@@AEAAJPEAUHMENU__@@@Z @ 0x18021A8A0 (-SetContextMenuCapability@CDefView@@AEAAJPEAUHMENU__@@@Z.c)
 *     ??1?$CSimplePointerArray@UContextMenuRenderingData@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@QEAA@XZ @ 0x180226290 (--1-$CSimplePointerArray@UContextMenuRenderingData@@VCTContainer_PolicyNewMem@@V-$CSimpleArraySt.c)
 *     ?reset@?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAAXPEAVSetDarkModeForWindows@@@Z @ 0x18022DD5C (-reset@-$unique_ptr@VSetDarkModeForWindows@@U-$default_delete@VSetDarkModeForWindows@@@wistd@@@w.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180230454 (--1-$com_ptr_t@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_polic.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x1802D72E0 (--$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXW4LOCATION_CONTEXT_.c)
 *     ??$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXXZ @ 0x1802D7368 (--$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXXZ.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1802DACA8 (--1-$test_data_control@V-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@QEA.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802DB080 (--4-$com_ptr_t@V-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_po.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802DB0B0 (--4-$com_ptr_t@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_polic.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@1@XZ @ 0x1802DB1D8 (--C-$tip_test@V-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$tes.c)
 *     ?CleanupAfterContextMenu@CDefView@@AEAAXXZ @ 0x1802DF5A0 (-CleanupAfterContextMenu@CDefView@@AEAAXXZ.c)
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x1802E0484 (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x1802E074C (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 *     ?PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATION_CONTEXT_FLAGS@@@Z @ 0x1802EC0E4 (-PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATIO.c)
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z @ 0x1802F0378 (-ShouldShowMiniMenu@CDefView@@AEAA_NI@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAA_NXZ @ 0x1802F9348 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62166875@@@details@wil@@QEAA_NXZ @ 0x1802F972C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62166875@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63699087@@@details@wil@@QEAA_NXZ @ 0x1802F9854 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63699087@@@details@wil@@QEAA_NXZ.c)
 *     ?complete_and_ignore@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x1802FA480 (-complete_and_ignore@-$tip_test@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1802FA84C (-ensure_data@-$tip_test@V-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@AE.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1802FA8AC (-ensure_data@-$tip_test@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@AEBAA.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x1802FBFF0 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     wil::details::lambda_call__lambda_7189a26a07dfd23c05b30c9b3c3d5ab8___::reset @ 0x1802FC574 (wil--details--lambda_call__lambda_7189a26a07dfd23c05b30c9b3c3d5ab8___--reset.c)
 *     ?set_flag@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x1802FD3A0 (-set_flag@-$tip_test@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CDefView::_DoContextMenuPopup(
        __int64 a1,
        struct SetDarkModeForWindows *a2,
        unsigned int a3,
        struct tagPOINT a4,
        int a5)
{
  struct SetDarkModeForWindows *v7; // r13
  __int64 *v9; // r15
  const char *v10; // rdx
  unsigned int v11; // esi
  const char *v12; // rax
  const char *v13; // rdx
  const char *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // r8
  bool ShouldShowMiniMenu; // bl
  const char *v21; // rdx
  const char *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r9
  unsigned int (__fastcall *v25)(__int64, LPVOID *, struct tagPOINT); // r10
  __int64 v26; // rcx
  __int64 v27; // r8
  signed int v28; // r15d
  IUnknown *v29; // rdx
  unsigned int v30; // ebx
  HMENU PopupMenu; // rdi
  int v32; // r15d
  __int64 CLSID; // rax
  __int128 v34; // xmm6
  int LocationContext; // eax
  struct _GUID *v36; // r8
  int v37; // r12d
  CDefView *v38; // rcx
  int v39; // r13d
  unsigned int v40; // r13d
  char IsEnabled; // al
  LPVOID v42; // rcx
  bool v43; // zf
  void (__fastcall *v44)(LPVOID, __int64); // rax
  __int64 v45; // rdx
  __int64 v46; // rdx
  char v47; // al
  __int64 v48; // rbx
  __int64 v49; // rcx
  void (__fastcall ***v50)(_QWORD, GUID *, __int64 *); // r9
  unsigned int v51; // r12d
  char v52; // al
  HMENU v53; // rbx
  __int64 v54; // rcx
  IUnknown *v55; // rcx
  const struct _GUID *v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  LPARAM v59; // rbx
  struct SetDarkModeForWindows *v60; // rax
  AccessibilityHelpers *v61; // rcx
  struct IShellItemArray *v62; // rdx
  unsigned int v63; // r12d
  const char *v64; // rdx
  const char *v65; // rax
  _QWORD v67[3]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v68; // [rsp+60h] [rbp-A8h]
  IUnknown *v69[4]; // [rsp+68h] [rbp-A0h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp-80h] BYREF
  __int64 v71; // [rsp+90h] [rbp-78h] BYREF
  struct IDataObject *v72[2]; // [rsp+98h] [rbp-70h] BYREF
  void *ppv[2]; // [rsp+A8h] [rbp-60h] BYREF
  MENUITEMINFOW mii; // [rsp+B8h] [rbp-50h] BYREF
  char v75; // [rsp+108h] [rbp+0h] BYREF
  int v76; // [rsp+10Ch] [rbp+4h] BYREF
  struct IShellItemArray *v77; // [rsp+110h] [rbp+8h] BYREF
  void *v78; // [rsp+118h] [rbp+10h] BYREF
  struct IShellItemArray *v79; // [rsp+120h] [rbp+18h] BYREF
  struct SetDarkModeForWindows *v80[2]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v81; // [rsp+140h] [rbp+38h] BYREF
  struct tagPOINT v82; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v83[8]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v84[24]; // [rsp+160h] [rbp+58h] BYREF
  int v85; // [rsp+178h] [rbp+70h]
  _BYTE v86[64]; // [rsp+198h] [rbp+90h] BYREF
  __int64 v87[42]; // [rsp+1D8h] [rbp+D0h] BYREF
  LPVOID v88[2]; // [rsp+328h] [rbp+220h] BYREF
  LPVOID v89[4]; // [rsp+338h] [rbp+230h] BYREF
  _BYTE v90[528]; // [rsp+358h] [rbp+250h] BYREF

  v7 = a2;
  v80[0] = a2;
  v82 = a4;
  v9 = (__int64 *)(a1 + 1576);
  tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::watch_errors(
    a1 + 1576,
    (__int64)v83);
  v11 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61011963>::GetImpl'::`2'::impl) )
  {
    v12 = tip2::details::reason_string((tip2::details *)"ContextMenuInitTest::reason::reset_before_completion", v10);
    tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::complete_and_ignore(
      a1 + 1584,
      10LL,
      v12);
    v14 = tip2::details::reason_string((tip2::details *)"ContextMenuE2ELoadTest::reason::reset_before_completion", v13);
    tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::complete_and_ignore(
      a1 + 1592,
      4LL,
      v14);
    v78 = 0LL;
    v15 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::ensure_data(&v78);
    tip2::details::shared_data<1,0,0>::start(*v15 + 8LL, v89);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>,wil::err_returncode_policy>::operator=(
      a1 + 1584,
      &v78);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>,wil::err_returncode_policy>(&v78);
    v78 = 0LL;
    v16 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::ensure_data(&v78);
    tip2::details::shared_data<1,0,0>::start(*v16 + 8LL, v89);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>,wil::err_returncode_policy>::operator=(
      a1 + 1592,
      &v78);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>,wil::err_returncode_policy>(&v78);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_63699087>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63699087>::GetImpl'::`2'::impl) )
    {
      v17 = *(_QWORD *)std::chrono::steady_clock::now(ppv);
      *(_QWORD *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::operator->(
                               a1 + 1592,
                               v89)
                + 352LL) = v17;
      tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>(v89);
    }
    v7 = v80[0];
  }
  if ( GetKeyState(16) < 0 )
    a3 |= 0x100u;
  if ( !a5 )
  {
    ShouldShowMiniMenu = CDefView::ShouldShowMiniMenu((CDefView *)a1, a3);
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                  (__int64)v9,
                  (__int64 *)v89)
             + 289) = ShouldShowMiniMenu;
    tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(v89);
    if ( ShouldShowMiniMenu )
    {
      CDefView::TryGetContextMenuPresenter(a1, &v81);
      if ( v81 )
      {
        *(_OWORD *)v89 = *(_OWORD *)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
                                      v9,
                                      ppv);
        if ( !((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v25)(v24, v89, a4) )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                        (__int64)v9,
                        (__int64 *)v89)
                   + 281) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(v89);
          tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete(v9);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
          goto LABEL_125;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
    }
    else
    {
      a5 = 1;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl) )
      {
        if ( (a3 & 0x100) != 0 && GetKeyState(121) >= 0 )
        {
          v22 = tip2::details::reason_string(
                  (tip2::details *)"ContextMenuInitTest::reason::shift_right_click_win10_menu_shown",
                  v21);
          v23 = 3LL;
        }
        else
        {
          v22 = tip2::details::reason_string(
                  (tip2::details *)"ContextMenuInitTest::reason::should_show_legacy_menu",
                  v21);
          v23 = 9LL;
        }
        tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::set_flag(
          a1 + 1584,
          v23,
          v22);
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v18,
      &Shell32_GeneratingContextMenu_Start,
      v19,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v89);
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                (__int64)v9,
                (__int64 *)v89)
           + 291) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(v89);
  punk = 0LL;
  v28 = (**(__int64 (__fastcall ***)(struct SetDarkModeForWindows *, GUID *, IUnknown **))v7)(
          v7,
          &GUID_000214e4_0000_0000_c000_000000000046,
          &punk);
  if ( v28 >= 0 )
  {
    ppv[0] = 0LL;
    if ( IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, ppv) < 0 )
    {
      v77 = 0LL;
      v76 = 4;
      LODWORD(v88[0]) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
      v28 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
              (CLauncherUIMode **)&v77,
              v88,
              &v76);
      if ( v28 >= 0 )
      {
        ((void (__fastcall *)(struct IShellItemArray *, __int64))v77->lpVtbl->BindToHandler)(v77, a1);
        v29 = (IUnknown *)&v77[5];
        if ( !v77 )
          v29 = 0LL;
        IUnknown_SetSite(punk, v29);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
    }
    else
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    }
    *(struct tagPOINT *)(a1 + 696) = a4;
    v30 = 0;
    if ( v28 < 0 )
      PopupMenu = 0LL;
    else
      PopupMenu = CreatePopupMenu();
    v28 = PopupMenu == 0LL ? 0x8007000E : 0;
    if ( !PopupMenu )
      goto LABEL_121;
    v79 = 0LL;
    v78 = 0LL;
    LOBYTE(v32) = 0;
    if ( (a3 & 0x80u) == 0 )
    {
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
        goto LABEL_45;
      LocationContext = CDefView::GetLocationContext(a1, 0LL);
      v34 = *(_OWORD *)v89;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v79);
      if ( (int)CDefView::_GetItems((CDefView *)a1, 1LL, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v79) < 0 )
        goto LABEL_45;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v78);
      if ( (int)IShellItemArray_GetItemAt(v79, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v78) < 0 )
      {
        v34 = *(_OWORD *)v89;
      }
      else
      {
        CLSID = GetCLSID((__int64)v80, (__int64 *)v78);
        v34 = *(_OWORD *)CLSID;
        v32 = *(_DWORD *)(CLSID + 16);
      }
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
      {
LABEL_43:
        if ( (_BYTE)v32 )
        {
          *(_OWORD *)v80 = v34;
          v36 = (struct _GUID *)v80;
          goto LABEL_46;
        }
LABEL_45:
        *(_OWORD *)v72 = 0LL;
        v36 = (struct _GUID *)v72;
LABEL_46:
        FileExplorerTelemetry::ContextMenu::Start<tagPOINT &,_GUID>(
          (FileExplorerTelemetry::ContextMenu *)v87,
          &v82,
          v36);
        v37 = CDefView::_GetExplorerFlag((CDefView *)a1) | a3;
        v89[0] = 0LL;
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, LPVOID *))punk->lpVtbl->QueryInterface)(
               punk,
               &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
               v89) >= 0 )
        {
          v37 |= 0x20000u;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v89[0] + 16LL))(v89[0]);
        }
        v39 = v37 | 0x20;
        if ( (v37 & 0x80u) != 0 )
          v39 = v37;
        v40 = v39 | 0x400;
        if ( a5 )
          goto LABEL_62;
        v40 |= 0x8000u;
        v88[0] = 0LL;
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, LPVOID *))punk->lpVtbl->QueryInterface)(
               punk,
               &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
               v88) < 0 )
        {
LABEL_61:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v88);
LABEL_62:
          CDefView::SetContextMenuCapability(v38, PopupMenu);
          if ( v85 )
            wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v84);
          v28 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->lpVtbl[1].QueryInterface)(
                  punk,
                  PopupMenu,
                  0LL,
                  30977LL,
                  31487,
                  v40);
          tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::watch_errors(
            a1 + 1576,
            (__int64)v86);
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_63699087>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63699087>::GetImpl'::`2'::impl) )
          {
            v48 = *(_QWORD *)std::chrono::steady_clock::now(v72);
            *(_QWORD *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::operator->(
                                     a1 + 1592,
                                     v80)
                      + 360LL) = v48;
            tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>(v80);
          }
          if ( v28 >= 0 )
          {
            v49 = 0LL;
            v71 = 0LL;
            v50 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 640);
            if ( v50 )
            {
              (**v50)(*(_QWORD *)(a1 + 640), &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v71);
              v49 = v71;
            }
            v51 = 0;
            if ( *(_QWORD *)(a1 + 648) && (v40 & 0x80u) != 0 )
            {
              v52 = 0;
              v76 = 0;
              if ( v49 )
              {
                (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v49 + 64LL))(v49, &v76);
                v52 = v76;
              }
              if ( (v52 & 8) == 0 )
              {
                v53 = SHLoadPopupMenu(g_hinst, 0x104u);
                if ( v53 )
                {
                  if ( v71
                    && !(*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64))(*(_QWORD *)v71 + 56LL))(
                          v71,
                          a1,
                          v90,
                          260LL) )
                  {
                    mii.cbSize = 80;
                    memset_0(&mii.fMask, 0, 0x4CuLL);
                    *(_QWORD *)&mii.fMask = 16LL;
                    mii.dwTypeData = (LPWSTR)v90;
                    SetMenuItemInfoW(v53, 0, 1024, &mii);
                  }
                  if ( (v76 & 0x40) != 0 && (*(_QWORD *)(a1 + 760) || (int)LoadShield((HBITMAP *)(a1 + 760)) >= 0) )
                  {
                    SHEnableMenuCheckMarkOrBmp(v53);
                    mii.cbSize = 80;
                    memset_0(&mii.fMask, 0, 0x4CuLL);
                    mii.fMask = 128;
                    mii.hbmpItem = *(HBITMAP *)(a1 + 760);
                    if ( SetMenuItemInfoW(v53, 0, 1024, &mii) )
                      SHEnableMenuCheckMarkOrBmp(PopupMenu);
                  }
                  v51 = 1;
                  Shell_MergeMenus(PopupMenu, v53, 0, 0x7026u, 0xFFFFFFFF, 1u);
                  SetMenuDefaultItem(PopupMenu, 0, 0x400u);
                  DestroyMenu(v53);
                }
                else
                {
                  v28 = -2147024882;
                }
              }
            }
            if ( v28 >= 0 )
            {
              if ( (v40 & 0x80u) != 0 )
              {
                v54 = *(_QWORD *)(a1 + 1296);
                if ( v54 )
                  (*(void (__fastcall **)(__int64, HMENU, _QWORD, __int64))(*(_QWORD *)v54 + 304LL))(
                    v54,
                    PopupMenu,
                    v51,
                    a1 + 696);
              }
              _SHPrettyMenu(PopupMenu);
              if ( v71 )
                (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v71 + 48LL))(v71, a1, 2LL);
              IUnknown_SetSite(*(IUnknown **)(a1 + 656), 0LL);
              SafeRelease<IViewSettings>((__int64 *)(a1 + 656));
              IUnknown_SetSite(*(IUnknown **)(a1 + 664), 0LL);
              SafeRelease<IViewSettings>((__int64 *)(a1 + 664));
              v55 = punk;
              *(_QWORD *)(a1 + 664) = punk;
              ((void (__fastcall *)(IUnknown *))v55->lpVtbl->AddRef)(v55);
              v72[0] = 0LL;
              if ( (int)IUnknown_GetSelection(*(struct IUnknown **)(a1 + 664), v56, (void **)v72) >= 0 )
              {
                LODWORD(v88[0]) = 1;
                DataObj_SetBlobWithIndex(v72[0], g_cfUIDisplayed, v88, 4u);
                ((void (__fastcall *)(struct IDataObject *))v72[0]->lpVtbl->Release)(v72[0]);
              }
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
                McGenEventWrite_EtwEventWriteTransfer(
                  v57,
                  &Shell32_GeneratingContextMenu_Stop,
                  v58,
                  1u,
                  (PEVENT_DATA_DESCRIPTOR)v88);
              v59 = 0LL;
              if ( *(_BYTE *)(a1 + 1124) )
                v59 = SetMessageExtraInfo(4283520896LL);
              v75 = 0;
              v76 = 0;
              v60 = (struct SetDarkModeForWindows *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
              if ( v60 )
              {
                *(_QWORD *)v60 = 0LL;
                *((_QWORD *)v60 + 1) = 0LL;
                *((_QWORD *)v60 + 2) = 0LL;
                *((_QWORD *)v60 + 3) = 0LL;
              }
              else
              {
                v60 = 0LL;
              }
              v80[0] = v60;
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
                (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
                0);
              if ( v80[0]
                && (int)CDefView::AllowDarkModeContextMenu((CDefView *)a1, v80[0], (enum PreferredAppMode *)&v76) >= 0 )
              {
                v75 = 1;
              }
              v67[0] = &v75;
              v67[1] = v80;
              v67[2] = &v76;
              LOBYTE(v68) = 1;
              memset(v69, 0, sizeof(v69));
              *(_BYTE *)(a1 + 1517) = AccessibilityHelpers::IsScreenReaderEnabled(v61) ^ 1;
              if ( *(_BYTE *)(a1 + 1124) )
              {
                SetMessageExtraInfo(v59);
                *(_BYTE *)(a1 + 1124) = 0;
              }
              *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                            a1 + 1576,
                            (__int64 *)v88)
                       + 282) = 1;
              tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(v88);
              v62 = 0LL;
              v77 = 0LL;
              if ( (v40 & 0x80u) != 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
                CDefView::_GetItems((CDefView *)a1, 1LL, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v77);
                v62 = v77;
              }
              if ( a5 )
              {
                v63 = CDefView::GetLocationContext(a1, v62);
                *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                               a1 + 1576,
                               (__int64 *)v88)
                          + 276) = v63;
                tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(v88);
                tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)(a1 + 1576));
                if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl) )
                {
                  v65 = tip2::details::reason_string((tip2::details *)"Reason", v64);
                  tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::set_flag(
                    a1 + 1584,
                    9LL,
                    v65);
                  tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)(a1 + 1584));
                }
                if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_63699087>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63699087>::GetImpl'::`2'::impl) )
                {
                  ___CompleteE2ETest__MW4reason__tip_ContextMenuE2ELoadTest__02_CDefView__AEAAXW4LOCATION_CONTEXT_FLAGS__PEAUIShellItemArray___Z(
                    a1,
                    v63,
                    v77);
                }
                else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62166875>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62166875>::GetImpl'::`2'::impl) )
                {
                  ___CompleteE2ETest__MW4reason__tip_ContextMenuE2ELoadTest__02_CDefView__AEAAXXZ(a1);
                }
                CDefView::DoClassicMenu((CDefView *)a1, (struct IContextMenu *)punk, PopupMenu, &v82, v77);
                CDefView::CleanupAfterContextMenu((CDefView *)a1);
              }
              else
              {
                CDefView::DoCuratedContextMenu((CDefView *)a1, (struct IContextMenu *)punk, PopupMenu, v40, &v82);
                PopupMenu = 0LL;
              }
              wil::details::lambda_call__lambda_7189a26a07dfd23c05b30c9b3c3d5ab8___::reset(v67);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
              CSimplePointerArray<ContextMenuRenderingData,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *>>::~CSimplePointerArray<ContextMenuRenderingData,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *>>(v69);
              wil::details::lambda_call__lambda_7189a26a07dfd23c05b30c9b3c3d5ab8___::reset(v67);
              wistd::unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>::reset(v80);
            }
            SafeRelease<IViewSettings>(&v71);
          }
          DestroyMenu(PopupMenu);
          if ( *(_DWORD *)v87[34] == 1 )
            wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v87);
          tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>((__int64)v86);
          FileExplorerTelemetry::ContextMenu::~ContextMenu((FileExplorerTelemetry::ContextMenu *)v87);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v78);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v79);
LABEL_121:
          *(_QWORD *)(a1 + 696) = 0LL;
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          goto LABEL_122;
        }
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl) )
        {
          IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl);
          v42 = v88[0];
          v43 = IsEnabled == 0;
          v44 = *(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v88[0] + 32LL);
          if ( !v43 )
          {
            v45 = 41536LL;
LABEL_58:
            v44(v42, v45);
            FileExplorerContextMenu::PrepareContextMenuInvokeVerbsForContext(punk, v30);
            goto LABEL_61;
          }
          v46 = 41024LL;
        }
        else
        {
          v47 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl);
          v42 = v88[0];
          v43 = v47 == 0;
          v44 = *(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v88[0] + 32LL);
          if ( !v43 )
          {
            v45 = 8768LL;
            goto LABEL_58;
          }
          v46 = 8256LL;
        }
        v44(v42, v46);
        goto LABEL_61;
      }
      LocationContext = CDefView::GetLocationContext(a1, v79);
    }
    v30 = LocationContext;
    goto LABEL_43;
  }
LABEL_122:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v26, &Shell32_InvokingContextMenu_Stop, v27, 1u, (PEVENT_DATA_DESCRIPTOR)v89);
  v11 = v28;
LABEL_125:
  tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>((__int64)v83);
  return v11;
}
