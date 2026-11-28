/*
 * XREFs of AddDependencyToProcessPackageGraph @ 0x18011DE30
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180001008 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800026B4 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U1@U2@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@344AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800029E8 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@G@@U1@U2@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgW.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180005384 (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180006630 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x180006AC4 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180006B4C (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18000A614 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800488E8 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180048B20 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180048CD8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x180049034 (-CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180049854 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18004A7F0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18006897C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180068A18 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18006B2E4 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180096C44 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?AddPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x18009FF60 (-AddPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800A02B0 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EnsureCorrectInboxAppVersionIsRegistered@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C235C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_EnsureCorrectInboxAppVersionIsRegistered@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800EB0EC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x1800F4A40 (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 *     _tlgKeywordOn @ 0x1800F6C6C (_tlgKeywordOn.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AJPEAU1@@Z$1?RtlLeaveCriticalSection@@YAJ0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801028F8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AJPEAU1@@Z$1-RtlLeaveCritica.c)
 *     ?RtlEnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AJPEAU1@@Z$1?RtlLeaveCriticalSection@@YAJ0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18010291C (-RtlEnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     UpdatePackageStatus @ 0x180111540 (UpdatePackageStatus.c)
 *     ?SetAlternatePathForLoaderIsFirstPackageFamily@ProcessPackageGraphEntry@ARI@@QEAAX_N@Z @ 0x180113150 (-SetAlternatePathForLoaderIsFirstPackageFamily@ProcessPackageGraphEntry@ARI@@QEAAX_N@Z.c)
 *     ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0_N@Z @ 0x1801154AC (-Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0_N@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180128F20 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AHPEAX@Z$1?CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@Z @ 0x18012AB44 (-close_reset@-$close_invoke_helper@$00P6AHPEAX@Z$1-CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@.c)
 *     ??$set_flag_value@PEAG@?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXGPEBDPEAG@Z @ 0x18014EF04 (--$set_flag_value@PEAG@-$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXGPEBDPEAG@Z.c)
 *     ??$tip_make_shared_nothrow@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@$$V@details@tip2@@YA?AV?$com_ptr_t@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18014EF30 (--$tip_make_shared_nothrow@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioT.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18014F1FC (--1-$com_ptr_t@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18014F2B4 (--1-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTe.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18014F2D8 (--1-$test_watcher@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@1@XZ @ 0x18014F44C (--C-$tip_test@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@d.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x18014F9D4 (GetBestMatchPackageFullNameAndStatus.c)
 *     GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario @ 0x180150228 (GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario.c)
 *     IsPackageHardeningAllowed @ 0x1801513AC (IsPackageHardeningAllowed.c)
 *     IsRunningOnLocalSystem @ 0x18015145C (IsRunningOnLocalSystem.c)
 *     IsTempProfilePBReminderSet @ 0x1801514C4 (IsTempProfilePBReminderSet.c)
 *     LogInboxPackagePreRegisterInfoFromRegistry @ 0x180151734 (LogInboxPackagePreRegisterInfoFromRegistry.c)
 *     ?Release@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@AEAAKXZ @ 0x180151DA4 (-Release@-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UseLocalInboxApplicationsRegistryCheck@@@details@wil@@QEAA_NXZ @ 0x1801526BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UseLocalInboxApplicationsRegistry.c)
 *     ?close@?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x18015275C (-close@-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioT.c)
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x18015278C (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180152A40 (-ensure_data@-$tip_test@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipT.c)
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z @ 0x1801533BC (-get_or_add_flag_under_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18015383C (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180153A6C (-reset@-$com_ptr_t@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@.c)
 *     ?set_value@test_flag@tip2@@QEAAXPEBG@Z @ 0x1801543B4 (-set_value@test_flag@tip2@@QEAAXPEBG@Z.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x180154424 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?AppxAllUserStoreIsInboxPackage@@YAJPEBG_NPEA_N@Z @ 0x18015B450 (-AppxAllUserStoreIsInboxPackage@@YAJPEBG_NPEA_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AddDependencyToProcessPackageGraph(char *a1, unsigned __int16 *a2, int a3, int a4)
{
  char v6; // al
  _BYTE *v7; // rbx
  const char *v8; // rdx
  const char *v9; // rax
  tip2::test_flag *v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rdx
  volatile signed __int32 *v13; // rax
  void *v14; // rcx
  unsigned int BestMatchPackageFullNameAndStatus; // eax
  int IsRegistered; // ebx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  _BYTE *v22; // rax
  __int64 v23; // r9
  unsigned __int16 *v24; // r8
  __int64 v25; // rcx
  char v26; // al
  char v27; // r15
  int BestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario; // eax
  int v29; // eax
  __int64 v30; // rdx
  unsigned __int16 **v31; // r9
  bool v32; // dl
  int IsInboxPackage; // eax
  const char *v34; // rdx
  const char *v35; // rax
  char *v36; // rbx
  _WORD *v37; // rbx
  const char *v38; // rdx
  const char *v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  void *v43; // rdx
  int v44; // eax
  const char *v45; // rdx
  const char *v46; // rax
  unsigned __int16 *v47; // rdx
  int v48; // eax
  _BYTE *v49; // rbx
  const char *v50; // rdx
  const char *v51; // rax
  __int64 v52; // r8
  PVOID v53; // rbx
  signed int v54; // eax
  int DependencyMiniRepository; // r14d
  FARPROC MSIXForceReRegisterPackage; // rdi
  __int64 v57; // r8
  signed int v58; // eax
  __int64 v59; // rdx
  int v60; // eax
  unsigned __int16 **v61; // r9
  int v62; // edi
  int v63; // eax
  int updated; // eax
  unsigned __int16 *v65; // r14
  int v66; // eax
  ARI::DependencyMiniRepository *v67; // rcx
  ARI::ProcessPackageGraphEntry *v68; // rax
  struct ARI::ProcessPackageGraphEntry *v69; // rax
  struct ARI::ProcessPackageGraphEntry *v70; // rdi
  const unsigned __int16 *v71; // rdx
  __int64 v72; // rdx
  struct ARI::ProcessPackageGraphEntry *v73; // rcx
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v74; // rcx
  int v75; // eax
  ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *v76; // rcx
  const unsigned __int16 *FullName; // r15
  int v78; // eax
  signed __int32 v79; // edi
  int v80; // eax
  __int64 v81; // r8
  __int64 v82; // r9
  const unsigned __int16 *v83; // r8
  const unsigned __int16 *v84; // r9
  _RTL_CRITICAL_SECTION *v85; // rcx
  unsigned __int16 *v86; // rax
  const char *v87; // rax
  __int64 v88; // rdi
  unsigned int v90; // [rsp+28h] [rbp-D8h]
  char *v91; // [rsp+28h] [rbp-D8h]
  void *v92; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v93; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v94; // [rsp+70h] [rbp-90h] BYREF
  bool v95; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v96[4]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v97; // [rsp+88h] [rbp-78h] BYREF
  struct ARI::DependencyMiniRepository::_HEADER *Src; // [rsp+90h] [rbp-70h] BYREF
  int v99; // [rsp+98h] [rbp-68h]
  HMODULE Library; // [rsp+A0h] [rbp-60h] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  _RTL_CRITICAL_SECTION *v102[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v103; // [rsp+C0h] [rbp-40h] BYREF
  const WCHAR *v104; // [rsp+C8h] [rbp-38h] BYREF
  const WCHAR *v105; // [rsp+D0h] [rbp-30h] BYREF
  void **v106; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v107[3]; // [rsp+E8h] [rbp-18h] BYREF
  int v108; // [rsp+100h] [rbp+0h]
  __int64 v109; // [rsp+108h] [rbp+8h]
  char v110; // [rsp+110h] [rbp+10h]
  LPVOID pv; // [rsp+118h] [rbp+18h] BYREF
  void **v112; // [rsp+120h] [rbp+20h] BYREF
  char v113[24]; // [rsp+128h] [rbp+28h] BYREF
  int v114; // [rsp+140h] [rbp+40h]
  __int64 v115; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]
  void *v117; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned __int16 *v118; // [rsp+1A8h] [rbp+A8h]
  int v119; // [rsp+1B0h] [rbp+B0h]

  v119 = a3;
  v118 = a2;
  v94 = 0LL;
  v99 = 0;
  LOBYTE(v117) = 0;
  LOBYTE(v93) = 0;
  v97 = 0LL;
  v106 = &tip2::test_watcher<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::`vftable';
  v107[0] = 0LL;
  v107[1] = &v106;
  v107[2] = 0LL;
  v108 = 0;
  v109 = 0LL;
  v110 = 0;
  tip2::details::tip_make_shared_nothrow<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>,>(&pv);
  tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
    &v97,
    &v92);
  v6 = IsTempProfilePBReminderSet();
  v7 = v92;
  *((_BYTE *)v92 + 272) = v6;
  v7[273] = IsRunningOnLocalSystem();
  v7[285] = IsPackageHardeningAllowed(0LL);
  v9 = tip2::details::reason_string(
         (tip2::details *)"AddDependencyToProcessPackageGraphInboxScenarioTipTest::reason::packageFamilyNameFromParameterFlag",
         v8);
  v10 = (tip2::test_flag *)tip2::details::shared_data<0,0,0>::get_or_add_flag_under_lock(v7 + 8, 8LL, v9);
  if ( v10 )
    tip2::test_flag::set_value(v10, (const unsigned __int16 *)a1);
  tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::close(&v92);
  tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>(&v92);
  if ( v97 && (*(_QWORD *)(v97 + 248) || (*(_DWORD *)(v97 + 72) & 0x100) != 0) )
    wil::com_ptr_t<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>,wil::err_returncode_policy>::reset(&v97);
  v11 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::ensure_data(&v97);
  tip2::details::shared_data<0,0,0>::start(*v11 + 8LL, v102);
  v112 = &tip2::test_watcher<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v113,
    (struct wil::details::IFailureCallback *)&v112,
    0LL,
    1);
  v13 = (volatile signed __int32 *)v97;
  v115 = v97;
  if ( v97 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v97 + 352));
    v13 = (volatile signed __int32 *)v115;
  }
  v14 = pv;
  pv = (LPVOID)v13;
  if ( v13 )
    _InterlockedIncrement(v13 + 88);
  if ( v14 )
    tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>::Release(v14);
  if ( v114 )
  {
    if ( !v108 )
      wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v107, v12);
  }
  else if ( v108 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v107);
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_watcher<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>(&v112);
  LOBYTE(v90) = 0;
  BestMatchPackageFullNameAndStatus = GetBestMatchPackageFullNameAndStatus(
                                        (unsigned __int16 *)a1,
                                        (__int64)&v117,
                                        v90,
                                        (__int64)&v97,
                                        (__int64)&g_hKernelbaseFallbackProvider,
                                        (__int64)&v93);
  IsRegistered = wil::details::in1diag3::Log_IfFailedMsg(
                   retaddr,
                   (void *)0x623,
                   (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                   (const char *)BestMatchPackageFullNameAndStatus,
                   (unsigned __int64)"AddDependencyToProcessPackageGraph failed with an error when looking for packageFamilyName = %ls)",
                   a1);
  if ( IsRegistered < 0 )
  {
    if ( (unsigned int)dword_1803ADCD8 > 5 && tlgKeywordOn((__int64)&dword_1803ADCD8, 0x400000000000LL) )
    {
      *(_DWORD *)v96 = IsRegistered;
      v92 = a1;
      Src = (struct ARI::DependencyMiniRepository::_HEADER *)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v17,
        (__int64)&unk_18036B732,
        v18,
        v19,
        (const WCHAR **)&v92,
        (__int64)v96,
        (__int64)&Src);
    }
    v20 = (unsigned int)IsRegistered;
    v21 = 1582LL;
    goto LABEL_31;
  }
  tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
    &v97,
    &v92);
  v22 = v92;
  *((_DWORD *)v92 + 86) = v99;
  v22[278] = (_BYTE)v117;
  tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::close(&v92);
  tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>(&v92);
  v24 = v94;
  if ( v94
    || (unsigned int)dword_1803ADCD8 > 5
    && tlgKeywordOn((__int64)&dword_1803ADCD8, 0x400000000000LL)
    && (Src = (struct ARI::DependencyMiniRepository::_HEADER *)0x1000000,
        *(_DWORD *)v96 = 15700,
        v92 = a1,
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v25,
          (__int64)&unk_18036B3FB,
          (__int64)v24,
          v23,
          (const WCHAR **)&v92,
          (__int64)v96,
          (__int64)&Src),
        (v24 = v94) != 0LL) )
  {
    v26 = v93;
  }
  else
  {
    v26 = v93;
    if ( (_BYTE)v93 )
    {
      v27 = 1;
      BestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario = GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario(
                                                                           (unsigned __int16 *)a1,
                                                                           (__int64)&v97,
                                                                           (__int64)v91);
      IsRegistered = BestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario;
      if ( BestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario < 0 )
      {
        v21 = 1610LL;
LABEL_30:
        v20 = (unsigned int)BestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)v20);
        goto LABEL_133;
      }
      goto LABEL_38;
    }
  }
  v27 = 0;
  if ( v26 )
  {
    if ( !v24 )
    {
LABEL_40:
      v30 = 1619LL;
LABEL_41:
      IsRegistered = -2147009196;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v30,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)0x80073D54LL,
        (__int64)"AddDependencyToProcessPackageGraph: PackageFamilyName=%ls",
        a1);
      goto LABEL_133;
    }
    if ( (_BYTE)v117 )
    {
      v29 = LogInboxPackagePreRegisterInfoFromRegistry((unsigned __int16 *)a1);
      if ( v29 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x64F,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v29);
LABEL_38:
      v24 = v94;
    }
  }
  if ( !v24 )
    goto LABEL_40;
  if ( (unsigned int)dword_1803ADCD8 > 4 )
  {
    *(_DWORD *)v96 = (unsigned __int8)v117;
    LODWORD(Library) = v99;
    Src = (struct ARI::DependencyMiniRepository::_HEADER *)v24;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1803ADCD8,
      (__int64)&unk_18036B354,
      (__int64)v24,
      v23,
      (const WCHAR **)&Src,
      (__int64)&Library,
      (__int64)v96);
  }
  if ( !(unsigned __int8)IsPackageHardeningAllowed(0LL) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseLocalInboxApplicationsRegistryCheck>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UseLocalInboxApplicationsRegistryCheck>::GetImpl'::`2'::impl) )
    {
      v95 = 0;
      IsInboxPackage = AppxAllUserStoreIsInboxPackage(v94, v32, &v95);
      if ( IsInboxPackage < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x663,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)IsInboxPackage);
LABEL_49:
        tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
          &v97,
          &v92);
        v35 = tip2::details::reason_string(
                (tip2::details *)"AddDependencyToProcessPackageGraphInboxScenarioTipTest::reason::bestMatchPackageFullNameFlag",
                v34);
        v36 = (char *)v92;
        tip2::details::shared_data<0,0,0>::set_flag_value<unsigned short *>((char *)v92 + 8, 6LL, v35, v94);
        *(_WORD *)(v36 + 275) = 257;
LABEL_58:
        v36[277] = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::close(&v92);
        goto LABEL_59;
      }
      if ( v95 )
        goto LABEL_49;
      tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
        &v97,
        &v92);
      v37 = v92;
      *((_BYTE *)v92 + 286) = 1;
      v39 = tip2::details::reason_string(
              (tip2::details *)"AddDependencyToProcessPackageGraphInboxScenarioTipTest::reason::bestMatchPackageFullNameFlag",
              v38);
      tip2::details::shared_data<0,0,0>::set_flag_value<unsigned short *>(v37 + 4, 6LL, v39, v94);
      v37[138] = 257;
      tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::close(&v92);
      if ( (unsigned int)dword_1803ADCD8 <= 2 || !tlgKeywordOn((__int64)&dword_1803ADCD8, 0x400000000000LL) )
        goto LABEL_59;
      v43 = &unk_18036B539;
LABEL_54:
      P = v94;
      LODWORD(Library) = 15700;
      Src = (struct ARI::DependencyMiniRepository::_HEADER *)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v40,
        (__int64)v43,
        v41,
        v42,
        (const WCHAR **)&P,
        (__int64)&Library,
        (__int64)&Src);
LABEL_59:
      tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>(&v92);
      goto LABEL_60;
    }
    *(_DWORD *)v96 = 0;
    v44 = MsixAppxAllUserStoreIsInboxPackage(v94, v96);
    if ( v44 >= 0 )
    {
      if ( !*(_DWORD *)v96 )
      {
        tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
          &v97,
          &v92);
        v49 = v92;
        *((_BYTE *)v92 + 286) = 1;
        v51 = tip2::details::reason_string(
                (tip2::details *)"AddDependencyToProcessPackageGraphInboxScenarioTipTest::reason::bestMatchPackageFullNameFlag",
                v50);
        tip2::details::shared_data<0,0,0>::set_flag_value<unsigned short *>(v49 + 8, 6LL, v51, v94);
        v49[277] = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::close(&v92);
        if ( (unsigned int)dword_1803ADCD8 <= 2 || !tlgKeywordOn((__int64)&dword_1803ADCD8, 0x400000000000LL) )
          goto LABEL_59;
        v43 = &unk_18036B490;
        goto LABEL_54;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x686,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v44);
    }
    tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
      &v97,
      &v92);
    v46 = tip2::details::reason_string(
            (tip2::details *)"AddDependencyToProcessPackageGraphInboxScenarioTipTest::reason::bestMatchPackageFullNameFlag",
            v45);
    v36 = (char *)v92;
    tip2::details::shared_data<0,0,0>::set_flag_value<unsigned short *>((char *)v92 + 8, 6LL, v46, v94);
    v36[275] = 1;
    goto LABEL_58;
  }
LABEL_60:
  if ( (_BYTE)v117 || (v99 & 0x400800) != 0 )
  {
    IsRegistered = MsixEnsurePackageIsRegistered(v94);
    if ( IsRegistered < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6AA,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)IsRegistered,
        (__int64)"AddDependencyToProcessPackageGraph failed while ensuring registration for package full name = %ls",
        (const char *)v94);
      goto LABEL_133;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnsureCorrectInboxAppVersionIsRegistered>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_EnsureCorrectInboxAppVersionIsRegistered>::GetImpl'::`2'::impl,
      1u,
      v52);
    LOBYTE(v91) = v27;
    BestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario = GetBestMatchPackageFullNameAndStatus(
                                                                         (unsigned __int16 *)a1,
                                                                         (__int64)&v117,
                                                                         (unsigned int)v91,
                                                                         0LL,
                                                                         0LL,
                                                                         0LL);
    IsRegistered = BestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario;
    if ( BestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario < 0 )
    {
      v21 = 1712LL;
      goto LABEL_30;
    }
    v47 = v94;
    if ( !v94 )
    {
      v30 = 1715LL;
      goto LABEL_41;
    }
  }
  else
  {
    v47 = v94;
  }
  P = 0LL;
  v48 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, v47, (unsigned __int16 *)&P, v31);
  IsRegistered = v48;
  if ( v48 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B9,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v48);
LABEL_65:
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P);
    goto LABEL_133;
  }
  v53 = P;
  *(_QWORD *)v96 = 0LL;
  Src = 0LL;
  v92 = (void *)-1LL;
  v54 = ARI::DependencyMiniRepository::Open((WCHAR *)P, v96, (unsigned __int16 **)&Src, &v92);
  DependencyMiniRepository = v54;
  if ( v54 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6BE,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v54);
    *(_DWORD *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
                             &v97,
                             &Library)
              + 280LL) = DependencyMiniRepository;
    tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>(&Library);
    Library = LoadLibraryExW(L"AppxDeploymentClient.dll", 0LL, 0);
    MSIXForceReRegisterPackage = GetProcAddress(Library, "MSIXForceReRegisterPackage");
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnsureCorrectInboxAppVersionIsRegistered>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_EnsureCorrectInboxAppVersionIsRegistered>::GetImpl'::`2'::impl,
      1u,
      v57);
    v58 = ((__int64 (__fastcall *)(unsigned __int16 *))MSIXForceReRegisterPackage)(v94);
    if ( v58 < 0 )
    {
      v59 = 1744LL;
LABEL_87:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v59,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v58);
      updated = UpdatePackageStatus((ARI::Internal *)v94, 0LL, 0x8000000);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6DE,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)updated);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6EE,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)DependencyMiniRepository);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&Library);
      goto LABEL_90;
    }
    LOBYTE(v91) = v27;
    v60 = GetBestMatchPackageFullNameAndStatus((unsigned __int16 *)a1, (__int64)&v117, (unsigned int)v91, 0LL, 0LL, 0LL);
    v62 = v60;
    if ( v60 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D3,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v60);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&Library);
LABEL_132:
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v92);
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v53);
      IsRegistered = v62;
      goto LABEL_133;
    }
    v63 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, v94, (unsigned __int16 *)&P, v61);
    IsRegistered = v63;
    if ( v63 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D4,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v63);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&Library);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v92);
      goto LABEL_65;
    }
    if ( (char *)v92 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      wil::details::close_invoke_helper<1,int (*)(void *),&int CloseHandle(void *),void *>::close_reset();
    v53 = P;
    v92 = (void *)-1LL;
    v58 = ARI::DependencyMiniRepository::Open((WCHAR *)P, v96, (unsigned __int16 **)&Src, &v92);
    if ( v58 < 0 )
    {
      v59 = 1749LL;
      goto LABEL_87;
    }
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&Library);
  }
  v65 = (unsigned __int16 *)Src;
  v66 = ARI::DependencyMiniRepository::_HEADER::Verify(Src, *(unsigned __int64 *)v96);
  v62 = v66;
  if ( v66 < 0 )
  {
    v67 = (ARI::DependencyMiniRepository *)L"<PEB>";
    if ( v53 )
      v67 = (ARI::DependencyMiniRepository *)v53;
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      v67,
      (const unsigned __int16 *)(unsigned int)v66,
      *(int *)v96,
      0LL,
      0x38495241u,
      v65);
    goto LABEL_132;
  }
  v68 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(0xD0uLL);
  if ( !v68 || (v69 = ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v68), (v70 = v69) == 0LL) )
  {
    v62 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6FA,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_131;
  }
  v71 = L"<PEB>";
  if ( v53 )
    v71 = (const unsigned __int16 *)v53;
  DependencyMiniRepository = ARI::Globals::LoadDependencyMiniRepository(
                               (struct ARI::DependencyMiniRepository::_HEADER *)v65,
                               v71,
                               v69);
  if ( DependencyMiniRepository < 0 )
  {
    v72 = 1787LL;
LABEL_102:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v72,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)DependencyMiniRepository);
    v73 = v70;
LABEL_103:
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v73);
LABEL_90:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v92);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v53);
    IsRegistered = DependencyMiniRepository;
    goto LABEL_133;
  }
  v74 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)*((_QWORD *)v70 + 13);
  *(_DWORD *)v96 = 0;
  v75 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::CountPackageFamilyInGraph(
          v74,
          (unsigned __int16 *)a1,
          (unsigned int *)v96);
  if ( v75 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x58D,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
      (const char *)(unsigned int)v75);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v70);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v92);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v53);
    IsRegistered = -2147009196;
    goto LABEL_133;
  }
  *((_DWORD *)v70 + 4) |= 8u;
  *((_DWORD *)v70 + 5) = v119;
  if ( (a4 & 1) != 0 )
  {
    *((_DWORD *)v70 + 6) = *(_DWORD *)v96;
    ARI::ProcessPackageGraphEntry::SetAlternatePathForLoaderIsFirstPackageFamily(v70);
  }
  DependencyMiniRepository = ARI::ProcessPackageGraphEntry::AddPackageNameAlias(v70, v118);
  if ( DependencyMiniRepository < 0 )
  {
    v72 = 1808LL;
    goto LABEL_102;
  }
  v76 = (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)*((_QWORD *)v70 + 12);
  if ( v76 )
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(v76);
  else
    FullName = 0LL;
  wil::AcquireSRWLockExclusive((_RTL_SRWLOCK **)&Src, &ARI::Globals::s_packageInfoLock);
  v78 = ARI::ProcessPackageGraphEntry::Insert(ARI::Globals::ppg, v70, a4 != 0);
  v62 = v78;
  if ( v78 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x716,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v78);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((_RTL_SRWLOCK **)&Src);
LABEL_131:
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
    goto LABEL_132;
  }
  v79 = _InterlockedIncrement((volatile signed __int32 *)&ARI::Globals::s_generationId);
  v80 = ARI::Globals::UpdateLoaderAlternatePath();
  DependencyMiniRepository = v80;
  if ( v80 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x71C,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v80);
    ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
      (ARI::DependencyMiniRepository *)v53,
      (const unsigned __int16 *)(unsigned int)DependencyMiniRepository,
      v83,
      v84);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((_RTL_SRWLOCK **)&Src);
    v73 = 0LL;
    goto LABEL_103;
  }
  if ( (unsigned int)dword_1803ADCD8 > 4 )
  {
    v85 = (_RTL_CRITICAL_SECTION *)L"<null>";
    v103 = 0x1000000LL;
    v86 = L"<null>";
    LODWORD(Library) = v79;
    if ( v118 )
      v86 = v118;
    *(_DWORD *)v96 = a4;
    v104 = v86;
    v87 = L"<null>";
    if ( a1 )
      v87 = a1;
    v105 = (const WCHAR *)v87;
    if ( FullName )
      v85 = (_RTL_CRITICAL_SECTION *)FullName;
    LODWORD(P) = v119;
    v102[0] = v85;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      (__int64)v85,
      (__int64)&unk_18036B2A9,
      v81,
      v82,
      (__int64)&P,
      (__int64)v96,
      (const WCHAR **)v102,
      (__int64)&Library,
      &v105,
      &v104,
      (__int64)&v103);
  }
  *(_BYTE *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
                          &v97,
                          v102)
           + 284LL) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>(v102);
  if ( v97 )
  {
    v88 = v97 + 8;
    wil::RtlEnterCriticalSection(v102, (_RTL_CRITICAL_SECTION *)(v97 + 200));
    *(_DWORD *)(v88 + 64) |= 0x300u;
    if ( *(_QWORD *)(v88 + 240) )
      tip2::details::shared_data<0,0,0>::complete_helper(v88, 2LL);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,long (*)(_RTL_CRITICAL_SECTION *),&long RtlLeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,long (*)(_RTL_CRITICAL_SECTION *),&long RtlLeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(v102);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((_RTL_SRWLOCK **)&Src);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v92);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v53);
  IsRegistered = 0;
LABEL_133:
  tip2::test_watcher<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_watcher<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>(&v106);
  wil::com_ptr_t<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>,wil::err_returncode_policy>(&v97);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v94);
  return (unsigned int)IsRegistered;
}
