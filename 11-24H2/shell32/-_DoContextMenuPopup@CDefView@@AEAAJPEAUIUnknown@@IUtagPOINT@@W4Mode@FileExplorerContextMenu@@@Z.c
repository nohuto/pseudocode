/*
 * XREFs of ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x180085950
 * Callers:
 *     ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18008CBB0 (-DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1801C4688 (-DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1802DC0F0 (-DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18002923C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18002AF28 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180052DA4 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180052DC0 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ContextMenu@FileExplorerTelemetry@@QEAA@XZ @ 0x180079D58 (--1ContextMenu@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180079EFC (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ??$Start@AEAUtagPOINT@@U_GUID@@@ContextMenu@FileExplorerTelemetry@@SA?AV01@AEAUtagPOINT@@$$QEAU_GUID@@@Z @ 0x18007A0A0 (--$Start@AEAUtagPOINT@@U_GUID@@@ContextMenu@FileExplorerTelemetry@@SA-AV01@AEAUtagPOINT@@$$QEAU_.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18007FB38 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x1800842A0 (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x18008489C (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Detai.c)
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ @ 0x180086614 (-TryGetContextMenuPresenter@CDefView@@AEAA-AV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ.c)
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@2@XZ @ 0x1800866E4 (-watch_errors@-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800867A8 (-start@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@1@XZ @ 0x1800868E0 (--C-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$te.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x180086920 (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800869EC (-ensure_data@-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@A.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180086AF0 (--1-$test_data_control@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x180086B34 (-end_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180087000 (--1-$test_watcher@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ?Release@?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@AEAAKXZ @ 0x180087030 (-Release@-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@AEAAKXZ.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ @ 0x180087078 (-complete@-$tip_test@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@ti.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180095434 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x18009E9EC (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18012E5F4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x1801896A4 (-GetLocationContext@CDefView@@AEAA-AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180189934 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x18019DEEC (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z @ 0x1801AAEE8 (-AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z.c)
 *     ?IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B4DCC (-IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1801B5580 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?GetCLSID@@YA?AV?$optional@U_GUID@@@std@@PEAUIShellItem2@@@Z @ 0x1801C1880 (-GetCLSID@@YA-AV-$optional@U_GUID@@@std@@PEAUIShellItem2@@@Z.c)
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x1801D22D4 (-IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NXZ @ 0x1801EE524 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@d.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ @ 0x1801F9A48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ.c)
 *     ?test_id@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEBA?AU_GUID@@XZ @ 0x180203A00 (-test_id@-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEBA-.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18020F85C (--1-$com_ptr_t@V-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_po.c)
 *     wil::details::lambda_call__lambda_27766cd1481a252fbae015dcba2ed945___::reset @ 0x1802158C8 (wil--details--lambda_call__lambda_27766cd1481a252fbae015dcba2ed945___--reset.c)
 *     ?SetContextMenuCapability@CDefView@@AEAAJPEAUHMENU__@@@Z @ 0x18021D7AC (-SetContextMenuCapability@CDefView@@AEAAJPEAUHMENU__@@@Z.c)
 *     ??0?$test_watcher@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180225338 (--0-$test_watcher@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@IEAA@AE.c)
 *     ??1?$CSimplePointerArray@UContextMenuRenderingData@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@QEAA@XZ @ 0x180229610 (--1-$CSimplePointerArray@UContextMenuRenderingData@@VCTContainer_PolicyNewMem@@V-$CSimpleArraySt.c)
 *     ?reset@?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAAXPEAVSetDarkModeForWindows@@@Z @ 0x1802311BC (-reset@-$unique_ptr@VSetDarkModeForWindows@@U-$default_delete@VSetDarkModeForWindows@@@wistd@@@w.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180232CBC (-reset@-$com_ptr_t@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returnco.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1802337F4 (--1-$com_ptr_t@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_polic.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXXZ @ 0x1802D579C (--$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXXZ.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802D8318 (--4-$com_ptr_t@V-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_po.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802D8348 (--4-$com_ptr_t@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_polic.c)
 *     ?CleanupAfterContextMenu@CDefView@@AEAAXXZ @ 0x1802DB40C (-CleanupAfterContextMenu@CDefView@@AEAAXXZ.c)
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x1802DBEA4 (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x1802DC16C (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 *     ?PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATION_CONTEXT_FLAGS@@@Z @ 0x1802E5EB8 (-PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATIO.c)
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z @ 0x1802E9978 (-ShouldShowMiniMenu@CDefView@@AEAA_NI@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAA_NXZ @ 0x1802F2094 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62166875@@@details@wil@@QEAA_NXZ @ 0x1802F2224 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62166875@@@details@wil@@QEAA_NXZ.c)
 *     ?complete_and_ignore@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x1802F2CB0 (-complete_and_ignore@-$tip_test@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1802F301C (-ensure_data@-$tip_test@V-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@AE.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1802F307C (-ensure_data@-$tip_test@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@AEBAA.c)
 *     ?set_flag@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x1802F5608 (-set_flag@-$tip_test@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall CDefView::_DoContextMenuPopup(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, IUnknown **),
        unsigned int a3,
        struct tagPOINT a4,
        int a5)
{
  struct tagPOINT v5; // rbx
  __int64 v9; // r13
  __int64 v10; // rax
  const char *v11; // rdx
  const char *v12; // rax
  const char *v13; // rdx
  const char *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  bool ShouldShowMiniMenu; // di
  const char *v20; // rdx
  const char *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r9
  unsigned int (__fastcall *v24)(__int64, __int128 *, struct tagPOINT); // r10
  __int64 v26; // rsi
  __int64 v27; // rcx
  signed int v28; // edi
  __int64 v29; // r8
  IUnknown *v30; // rdx
  LPVOID v31; // rcx
  unsigned int v32; // ebx
  HMENU PopupMenu; // rsi
  int v34; // edi
  __int64 CLSID; // rax
  __int128 v36; // xmm6
  unsigned int LocationContext; // eax
  struct _GUID *v38; // r8
  int v39; // r12d
  CDefView *v40; // rcx
  int v41; // r15d
  unsigned int v42; // r15d
  char IsEnabled; // al
  LPVOID v44; // rcx
  bool v45; // zf
  void (__fastcall *v46)(LPVOID, __int64); // rax
  __int64 v47; // rdx
  __int64 v48; // rdx
  char v49; // al
  LPVOID v50; // rcx
  void (__fastcall ***v51)(_QWORD, GUID *, LPVOID *); // r9
  unsigned int v52; // r12d
  char v53; // al
  int v54; // edx
  HMENU v55; // rbx
  int v56; // edx
  __int64 v57; // rcx
  IUnknown *v58; // rcx
  const struct _GUID *v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  LPARAM v62; // rbx
  struct SetDarkModeForWindows *v63; // rax
  AccessibilityHelpers *v64; // rcx
  struct IShellItemArray *v65; // rdx
  int v66; // ebx
  const char *v67; // rdx
  const char *v68; // rax
  void **uIDAdjustMax; // [rsp+28h] [rbp-E0h]
  __int128 v70; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v71; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v72; // [rsp+68h] [rbp-A0h]
  __int64 v73; // [rsp+70h] [rbp-98h]
  _QWORD v74[3]; // [rsp+78h] [rbp-90h] BYREF
  char v75; // [rsp+90h] [rbp-78h]
  _BYTE v76[16]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v77; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp-50h] BYREF
  IUnknown *punk; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v80; // [rsp+C8h] [rbp-40h] BYREF
  struct IDataObject *v81; // [rsp+D0h] [rbp-38h] BYREF
  MENUITEMINFOW mii; // [rsp+D8h] [rbp-30h] BYREF
  char v83; // [rsp+128h] [rbp+20h] BYREF
  int v84; // [rsp+12Ch] [rbp+24h] BYREF
  struct IShellItemArray *v85; // [rsp+130h] [rbp+28h] BYREF
  struct IShellItemArray *v86; // [rsp+138h] [rbp+30h] BYREF
  void *v87; // [rsp+140h] [rbp+38h] BYREF
  int v88; // [rsp+148h] [rbp+40h] BYREF
  int v89; // [rsp+150h] [rbp+48h] BYREF
  struct tagPOINT v90; // [rsp+158h] [rbp+50h] BYREF
  struct SetDarkModeForWindows *v91; // [rsp+160h] [rbp+58h] BYREF
  _BYTE v92[8]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v93[24]; // [rsp+170h] [rbp+68h] BYREF
  int v94; // [rsp+188h] [rbp+80h]
  LPVOID v95; // [rsp+1A0h] [rbp+98h]
  _BYTE v96[64]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v97[42]; // [rsp+1E8h] [rbp+E0h] BYREF
  void *ppv[2]; // [rsp+338h] [rbp+230h] BYREF
  __int128 v99; // [rsp+348h] [rbp+240h]
  _BYTE v100[528]; // [rsp+378h] [rbp+270h] BYREF

  v5 = a4;
  v90 = a4;
  v9 = a1 + 1576;
  v10 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::ensure_data(a1 + 1576);
  tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(
    v92,
    v10);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61011963>::GetImpl'::`2'::impl) )
  {
    v12 = tip2::details::reason_string((tip2::details *)"ContextMenuInitTest::reason::reset_before_completion", v11);
    tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::complete_and_ignore(
      a1 + 1584,
      10LL,
      v12);
    v14 = tip2::details::reason_string((tip2::details *)"ContextMenuE2ELoadTest::reason::reset_before_completion", v13);
    tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::complete_and_ignore(
      a1 + 1592,
      4LL,
      v14);
    v87 = 0LL;
    v15 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::ensure_data(&v87);
    tip2::details::shared_data<1,0,0>::start(*v15 + 8LL, &v71);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>,wil::err_returncode_policy>::operator=(
      a1 + 1584,
      &v87);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>,wil::err_returncode_policy>(&v87);
    v86 = 0LL;
    v16 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::ensure_data(&v86);
    tip2::details::shared_data<1,0,0>::start(*v16 + 8LL, &v77);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>,wil::err_returncode_policy>::operator=(
      a1 + 1592,
      &v86);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>,wil::err_returncode_policy>(&v86);
  }
  if ( GetKeyState(16) < 0 )
    a3 |= 0x100u;
  if ( !a5 )
  {
    ShouldShowMiniMenu = CDefView::ShouldShowMiniMenu((CDefView *)a1, a3);
    *(_BYTE *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                            v9,
                            &v80)
             + 289LL) = ShouldShowMiniMenu;
    tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(&v80);
    if ( ShouldShowMiniMenu )
    {
      CDefView::TryGetContextMenuPresenter(a1, &v85);
      if ( v85 )
      {
        v70 = *(_OWORD *)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
                           v9,
                           v76);
        if ( !((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v24)(v23, &v70, v5) )
        {
          *(_BYTE *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                                  v9,
                                  &v80)
                   + 281LL) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(&v80);
          tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete(v9);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v85);
          tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(v92);
          return 0LL;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v85);
    }
    else
    {
      a5 = 1;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl) )
      {
        if ( (a3 & 0x100) != 0 && GetKeyState(121) >= 0 )
        {
          v21 = tip2::details::reason_string(
                  (tip2::details *)"ContextMenuInitTest::reason::shift_right_click_win10_menu_shown",
                  v20);
          v22 = 3LL;
        }
        else
        {
          v21 = tip2::details::reason_string(
                  (tip2::details *)"ContextMenuInitTest::reason::should_show_legacy_menu",
                  v20);
          v22 = 9LL;
        }
        tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::set_flag(
          a1 + 1584,
          v22,
          v21);
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
  {
    uIDAdjustMax = ppv;
    McGenEventWrite_EtwEventWriteTransfer(v17, &Shell32_GeneratingContextMenu_Start, v18, 1LL);
  }
  v26 = *(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::ensure_data(v9);
  pv = (LPVOID)v26;
  if ( v26 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v26 + 304));
    v5 = v90;
  }
  tip2::details::shared_data<1,0,0>::begin_update(v26 + 8);
  *(_BYTE *)(v26 + 291) = 1;
  tip2::details::shared_data<1,0,0>::end_update(v26 + 8);
  wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>,wil::err_returncode_policy>::reset(&pv);
  if ( pv )
    tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>::Release(pv);
  punk = 0LL;
  v28 = (**a2)(a2, &GUID_000214e4_0000_0000_c000_000000000046, &punk);
  if ( v28 >= 0 )
  {
    ppv[0] = 0LL;
    if ( IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, ppv) < 0 )
    {
      pv = 0LL;
      v84 = 4;
      v88 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
      v28 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
              (CLauncherUIMode **)&pv,
              &v88,
              &v84);
      if ( v28 >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)pv + 24LL))(pv, a1);
        v30 = (IUnknown *)((char *)pv + 40);
        if ( !pv )
          v30 = 0LL;
        IUnknown_SetSite(punk, v30);
      }
      v31 = pv;
      if ( pv )
      {
        pv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v31 + 16LL))(v31);
      }
    }
    else
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    }
    *(struct tagPOINT *)(a1 + 696) = v5;
    v32 = 0;
    if ( v28 < 0 )
      PopupMenu = 0LL;
    else
      PopupMenu = CreatePopupMenu();
    v28 = PopupMenu == 0LL ? 0x8007000E : 0;
    if ( !PopupMenu )
      goto LABEL_120;
    v86 = 0LL;
    v87 = 0LL;
    LOBYTE(v34) = 0;
    if ( (a3 & 0x80u) == 0 )
    {
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
        goto LABEL_48;
      LocationContext = CDefView::GetLocationContext(a1, 0LL);
      v36 = v99;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v86);
      if ( (int)CDefView::_GetItems((CDefView *)a1, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v86) < 0 )
        goto LABEL_48;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v87);
      if ( (int)IShellItemArray_GetItemAt(v86, 0, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v87) < 0 )
      {
        v36 = v99;
      }
      else
      {
        CLSID = GetCLSID(v74, v87);
        v36 = *(_OWORD *)CLSID;
        v34 = *(_DWORD *)(CLSID + 16);
      }
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
      {
LABEL_46:
        if ( (_BYTE)v34 )
        {
          v77 = v36;
          v38 = (struct _GUID *)&v77;
          goto LABEL_49;
        }
LABEL_48:
        v71 = 0LL;
        v38 = (struct _GUID *)&v71;
LABEL_49:
        FileExplorerTelemetry::ContextMenu::Start<tagPOINT &,_GUID>(
          (FileExplorerTelemetry::ContextMenu *)v97,
          &v90,
          v38);
        v39 = CDefView::_GetExplorerFlag((CDefView *)a1) | a3;
        v80 = 0LL;
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
               punk,
               &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
               &v80) >= 0 )
        {
          v39 |= 0x20000u;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
        }
        v41 = v39 | 0x20;
        if ( (v39 & 0x80u) != 0 )
          v41 = v39;
        v42 = v41 | 0x400;
        if ( a5 )
          goto LABEL_65;
        v42 |= 0x8000u;
        pv = 0LL;
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, LPVOID *))punk->lpVtbl->QueryInterface)(
               punk,
               &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
               &pv) < 0 )
        {
LABEL_64:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&pv);
LABEL_65:
          CDefView::SetContextMenuCapability(v40, PopupMenu);
          if ( v94 )
            wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v93);
          LODWORD(uIDAdjustMax) = 31487;
          v28 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, void **, unsigned int))punk->lpVtbl[1].QueryInterface)(
                  punk,
                  PopupMenu,
                  0LL,
                  30977LL,
                  uIDAdjustMax,
                  v42);
          tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::watch_errors(
            v9,
            v96);
          if ( v28 >= 0 )
          {
            v50 = 0LL;
            pv = 0LL;
            v51 = *(void (__fastcall ****)(_QWORD, GUID *, LPVOID *))(a1 + 640);
            if ( v51 )
            {
              (**v51)(*(_QWORD *)(a1 + 640), &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &pv);
              v50 = pv;
            }
            v52 = 0;
            if ( *(_QWORD *)(a1 + 648) && (v42 & 0x80u) != 0 )
            {
              v53 = 0;
              v84 = 0;
              if ( v50 )
              {
                (*(void (__fastcall **)(LPVOID, int *))(*(_QWORD *)v50 + 64LL))(v50, &v84);
                v53 = v84;
              }
              if ( (v53 & 8) == 0 )
              {
                v55 = SHLoadPopupMenu(g_hinst, 0x104u);
                if ( v55 )
                {
                  if ( pv
                    && !(*(unsigned int (__fastcall **)(LPVOID, __int64, _BYTE *, __int64))(*(_QWORD *)pv + 56LL))(
                          pv,
                          a1,
                          v100,
                          260LL) )
                  {
                    mii.cbSize = 80;
                    memset_0(&mii.fMask, 0, 0x4CuLL);
                    *(_QWORD *)&mii.fMask = 16LL;
                    mii.dwTypeData = (LPWSTR)v100;
                    SetMenuItemInfoW(v55, 0, 1024, &mii);
                  }
                  if ( (v84 & 0x40) != 0 && (*(_QWORD *)(a1 + 760) || (int)LoadShield((HBITMAP *)(a1 + 760)) >= 0) )
                  {
                    SHEnableMenuCheckMarkOrBmp(v55, v54);
                    mii.cbSize = 80;
                    memset_0(&mii.fMask, 0, 0x4CuLL);
                    mii.fMask = 128;
                    mii.hbmpItem = *(HBITMAP *)(a1 + 760);
                    if ( SetMenuItemInfoW(v55, 0, 1024, &mii) )
                      SHEnableMenuCheckMarkOrBmp(PopupMenu, v56);
                  }
                  v52 = 1;
                  Shell_MergeMenus(PopupMenu, v55, 0, 0x7026u, 0xFFFFFFFF, 1u);
                  SetMenuDefaultItem(PopupMenu, 0, 0x400u);
                  DestroyMenu(v55);
                }
                else
                {
                  v28 = -2147024882;
                }
              }
            }
            if ( v28 >= 0 )
            {
              if ( (v42 & 0x80u) != 0 )
              {
                v57 = *(_QWORD *)(a1 + 1296);
                if ( v57 )
                  (*(void (__fastcall **)(__int64, HMENU, _QWORD, __int64))(*(_QWORD *)v57 + 304LL))(
                    v57,
                    PopupMenu,
                    v52,
                    a1 + 696);
              }
              _SHPrettyMenu(PopupMenu);
              if ( pv )
                (*(void (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)pv + 48LL))(pv, a1, 2LL);
              IUnknown_SetSite(*(IUnknown **)(a1 + 656), 0LL);
              SafeRelease<IViewSettings>((__int64 *)(a1 + 656));
              IUnknown_SetSite(*(IUnknown **)(a1 + 664), 0LL);
              SafeRelease<IViewSettings>((__int64 *)(a1 + 664));
              v58 = punk;
              *(_QWORD *)(a1 + 664) = punk;
              ((void (__fastcall *)(IUnknown *))v58->lpVtbl->AddRef)(v58);
              v81 = 0LL;
              if ( (int)IUnknown_GetSelection(*(struct IUnknown **)(a1 + 664), v59, (void **)&v81) >= 0 )
              {
                v88 = 1;
                DataObj_SetBlobWithIndex(v81, g_cfUIDisplayed, &v88, 4u);
                ((void (__fastcall *)(struct IDataObject *))v81->lpVtbl->Release)(v81);
              }
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
                McGenEventWrite_EtwEventWriteTransfer(v60, &Shell32_GeneratingContextMenu_Stop, v61, 1LL);
              v62 = 0LL;
              if ( *(_BYTE *)(a1 + 1124) )
                v62 = SetMessageExtraInfo(4283520896LL);
              v83 = 0;
              v89 = 0;
              v63 = (struct SetDarkModeForWindows *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
              if ( v63 )
              {
                *(_QWORD *)v63 = 0LL;
                *((_QWORD *)v63 + 1) = 0LL;
                *((_QWORD *)v63 + 2) = 0LL;
                *((_QWORD *)v63 + 3) = 0LL;
              }
              else
              {
                v63 = 0LL;
              }
              v91 = v63;
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
                (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
                0);
              if ( v91
                && (int)CDefView::AllowDarkModeContextMenu((CDefView *)a1, v91, (enum PreferredAppMode *)&v89) >= 0 )
              {
                v83 = 1;
              }
              v74[0] = &v83;
              v74[1] = &v91;
              v74[2] = &v89;
              v75 = 1;
              v71 = 0uLL;
              v72 = 0LL;
              v73 = 0LL;
              *(_BYTE *)(a1 + 1517) = !AccessibilityHelpers::IsScreenReaderEnabled(v64);
              if ( *(_BYTE *)(a1 + 1124) )
              {
                SetMessageExtraInfo(v62);
                *(_BYTE *)(a1 + 1124) = 0;
              }
              *(_BYTE *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                                      a1 + 1576,
                                      v76)
                       + 282LL) = 1;
              tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(v76);
              v65 = 0LL;
              v85 = 0LL;
              if ( (v42 & 0x80u) != 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v85);
                CDefView::_GetItems((CDefView *)a1, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v85);
                v65 = v85;
              }
              if ( a5 )
              {
                v66 = CDefView::GetLocationContext(a1, v65);
                *(_DWORD *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                                         a1 + 1576,
                                         &v70)
                          + 276LL) = v66;
                tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(&v70);
                tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete(a1 + 1576);
                if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl) )
                {
                  v68 = tip2::details::reason_string((tip2::details *)"Reason", v67);
                  tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::set_flag(
                    a1 + 1584,
                    9LL,
                    v68);
                  tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete(a1 + 1584);
                }
                if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62166875>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62166875>::GetImpl'::`2'::impl) )
                  ___CompleteE2ETest__MW4reason__tip_ContextMenuE2ELoadTest__02_CDefView__AEAAXXZ(a1);
                CDefView::DoClassicMenu((CDefView *)a1, (struct IContextMenu *)punk, PopupMenu, &v90, v85);
                CDefView::CleanupAfterContextMenu((CDefView *)a1);
              }
              else
              {
                CDefView::DoCuratedContextMenu((CDefView *)a1, (struct IContextMenu *)punk, PopupMenu, v42, &v90);
                PopupMenu = 0LL;
              }
              wil::details::lambda_call__lambda_27766cd1481a252fbae015dcba2ed945___::reset(v74);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v85);
              CSimplePointerArray<ContextMenuRenderingData,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *>>::~CSimplePointerArray<ContextMenuRenderingData,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *>>(&v71);
              wil::details::lambda_call__lambda_27766cd1481a252fbae015dcba2ed945___::reset(v74);
              wistd::unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>::reset(&v91);
            }
            SafeRelease<IViewSettings>((__int64 *)&pv);
          }
          DestroyMenu(PopupMenu);
          if ( *(_DWORD *)v97[34] == 1 )
            wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v97);
          tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(v96);
          FileExplorerTelemetry::ContextMenu::~ContextMenu((FileExplorerTelemetry::ContextMenu *)v97);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v87);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v86);
LABEL_120:
          *(_QWORD *)(a1 + 696) = 0LL;
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          goto LABEL_121;
        }
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl) )
        {
          IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl);
          v44 = pv;
          v45 = IsEnabled == 0;
          v46 = *(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)pv + 32LL);
          if ( !v45 )
          {
            v47 = 41536LL;
LABEL_61:
            v46(v44, v47);
            FileExplorerContextMenu::PrepareContextMenuInvokeVerbsForContext(punk, v32);
            goto LABEL_64;
          }
          v48 = 41024LL;
        }
        else
        {
          v49 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl);
          v44 = pv;
          v45 = v49 == 0;
          v46 = *(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)pv + 32LL);
          if ( !v45 )
          {
            v47 = 8768LL;
            goto LABEL_61;
          }
          v48 = 8256LL;
        }
        v46(v44, v48);
        goto LABEL_64;
      }
      LocationContext = CDefView::GetLocationContext(a1, v86);
    }
    v32 = LocationContext;
    goto LABEL_46;
  }
LABEL_121:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v27, &Shell32_InvokingContextMenu_Stop, v29, 1LL);
  if ( v95 )
    tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>::Release(v95);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v93);
  return (unsigned int)v28;
}
