/*
 * XREFs of ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F15F0
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801F1DC8 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18002F708 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18007C2E8 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3CDC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B868C (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?rfind@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800BA6BC (-rfind@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180126C20 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ??1?$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@QEAA@XZ @ 0x180133C70 (--1-$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@QEAA@XZ.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015FB80 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801D90E0 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgent@Diagnostics@Microsoft@@U?$default_delete@VAgent@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E9FDC (--$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgent@Diagnostics@M.c)
 *     ??$make_unique@VAgentUtcApiManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgentUtcApiManager@Diagnostics@Microsoft@@U?$default_delete@VAgentUtcApiManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801EA04C (--$make_unique@VAgentUtcApiManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgentU.c)
 *     ??$make_unique@VDTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U?$default_delete@VDTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801EA1F0 (--$make_unique@VDTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VDTraceManag.c)
 *     ??$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U?$default_delete@VEnterpriseData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801EA228 (--$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEnterprise.c)
 *     ??$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801EA260 (--$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEscalati.c)
 *     ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV?$bitset@$08@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEAY05$$CB_WAEBV?$bitset@$08@0@@Z @ 0x1801EA298 (--$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV-$bitset@$08@std@@$0A@.c)
 *     ??$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VPrivacyKeyManager@Diagnostics@Microsoft@@U?$default_delete@VPrivacyKeyManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801EA424 (--$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VPrivacy.c)
 *     ??$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VProxySourceRegistry@Diagnostics@Microsoft@@U?$default_delete@VProxySourceRegistry@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801EA4E4 (--$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VProxy.c)
 *     ??$make_unique@VScenarioCounterStorage@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U?$default_delete@VScenarioCounterStorage@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801EA554 (--$make_unique@VScenarioCounterStorage@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSc.c)
 *     ??$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U?$default_delete@VScenarioObjectCache@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801EA58C (--$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VScena.c)
 *     ??$make_unique@VSettingsManager@Diagnostics@Microsoft@@AEAUSettingsManagerConfig@23@$0A@@std@@YA?AV?$unique_ptr@VSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VSettingsManager@Diagnostics@Microsoft@@@std@@@0@AEAUSettingsManagerConfig@Diagnostics@Microsoft@@@Z @ 0x1801EA5C4 (--$make_unique@VSettingsManager@Diagnostics@Microsoft@@AEAUSettingsManagerConfig@23@$0A@@std@@YA.c)
 *     ??$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801EA730 (--$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSe.c)
 *     ??$make_unique@VSyntheticAggregationManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSyntheticAggregationManager@Diagnostics@Microsoft@@U?$default_delete@VSyntheticAggregationManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801EA87C (--$make_unique@VSyntheticAggregationManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_pt.c)
 *     ??$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VSystemStateManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1801EA8B4 (--$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V-$unique_ptr@VProxySourceMutable@Diag.c)
 *     ??$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VTraceManager@Diagnostics@Microsoft@@U?$default_delete@VTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801EA90C (--$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VTraceManager.c)
 *     ??$make_unique@VUserManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VUserManager@Diagnostics@Microsoft@@U?$default_delete@VUserManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801EA944 (--$make_unique@VUserManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VUserManager@D.c)
 *     ??$make_wnf_subscription@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@K@Z @ 0x1801EA9B4 (--$make_wnf_subscription@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@wil@@YA-AV-$unique_any_t@V-$unique_.c)
 *     ??1?$unique_ptr@VAgentUtcApiManager@Diagnostics@Microsoft@@U?$default_delete@VAgentUtcApiManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EBDE4 (--1-$unique_ptr@VAgentUtcApiManager@Diagnostics@Microsoft@@U-$default_delete@VAgentUtcApiManager.c)
 *     ??1?$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U?$default_delete@VDTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EBE60 (--1-$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U-$default_delete@VDTraceManager@Diagnosti.c)
 *     ??1?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EBE80 (--1-$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U-$default_delete@VEscalationEngine@Dia.c)
 *     ??1?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EBF10 (--1-$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U-$default_delete@VHeartbeatManager@Dia.c)
 *     ??1?$unique_ptr@VMetadataEngine@Diagnostics@Microsoft@@U?$default_delete@VMetadataEngine@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EBFB4 (--1-$unique_ptr@VMetadataEngine@Diagnostics@Microsoft@@U-$default_delete@VMetadataEngine@Diagnos.c)
 *     ??1?$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U?$default_delete@VScenarioCounterStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EBFF4 (--1-$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U-$default_delete@VScenarioCounte.c)
 *     ??1?$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U?$default_delete@VScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EC014 (--1-$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U-$default_delete@VScenarioObjectCac.c)
 *     ??1?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EC034 (--1-$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U-$default_delete@VSevilleEventlo.c)
 *     ??1?$unique_ptr@VSyntheticAggregationManager@Diagnostics@Microsoft@@U?$default_delete@VSyntheticAggregationManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EC058 (--1-$unique_ptr@VSyntheticAggregationManager@Diagnostics@Microsoft@@U-$default_delete@VSynthetic.c)
 *     ?EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801EF804 (-EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_t.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x180214F1C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180220BBC (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022607C (-StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1802D4B38 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?RegisterInterface@ApiServer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@Z @ 0x1802EA6F8 (-RegisterInterface@ApiServer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?StartRpcServer@ApiServer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802EA9B0 (-StartRpcServer@ApiServer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeAgent(Microsoft::Diagnostics::LifetimeManager *this)
{
  __int64 v2; // rax
  int v3; // eax
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 RegistryConfig; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rax
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // rdx
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 *v23; // rax
  __int64 v24; // rcx
  __int64 *v25; // rax
  __int64 v26; // rcx
  unsigned int v27; // edx
  Microsoft::Diagnostics::ProxySourceRegistry **v28; // rax
  __int64 *v29; // rax
  __int64 v30; // rcx
  __int64 *v31; // rax
  __int64 v32; // rcx
  unsigned int v33; // edx
  __int64 *v34; // rax
  __int64 v35; // rcx
  __int64 *v36; // rax
  __int64 v37; // rcx
  __int64 *v38; // rax
  __int64 v39; // rcx
  unsigned int v40; // edx
  __int64 *v41; // rax
  __int64 v42; // rcx
  unsigned int v43; // edx
  char *v44; // rbx
  __int64 *v45; // rax
  __int64 v46; // rcx
  unsigned int v47; // edx
  __int64 *v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rax
  unsigned int v51; // edx
  __int64 *v52; // rax
  __int64 v53; // rcx
  unsigned int v54; // edx
  __int64 *v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 *v58; // rax
  __int64 v59; // rcx
  void *v60; // rax
  const char *v61; // r9
  Microsoft::Diagnostics::ApiServer *v62; // rcx
  int started; // eax
  int v64; // eax
  int v65; // eax
  int v66; // eax
  int v67; // [rsp+28h] [rbp-E0h]
  __int16 v68; // [rsp+37h] [rbp-D1h] BYREF
  __int16 v69; // [rsp+3Ch] [rbp-CCh] BYREF
  char v70; // [rsp+3Eh] [rbp-CAh]
  _WORD v71[2]; // [rsp+3Fh] [rbp-C9h]
  int v72; // [rsp+44h] [rbp-C4h] BYREF
  __int128 v73; // [rsp+48h] [rbp-C0h] BYREF
  void (__fastcall ***v74)(_QWORD, __int64); // [rsp+58h] [rbp-B0h] BYREF
  __int128 v75; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v76[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v77; // [rsp+88h] [rbp-80h] BYREF
  __int128 v78; // [rsp+98h] [rbp-70h] BYREF
  __int128 v79; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v80; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v81; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v82; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v83; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v84; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v85; // [rsp+108h] [rbp+0h] BYREF
  __int128 v86; // [rsp+118h] [rbp+10h] BYREF
  __int128 v87; // [rsp+128h] [rbp+20h] BYREF
  __int128 v88; // [rsp+138h] [rbp+30h] BYREF
  __int128 v89; // [rsp+148h] [rbp+40h] BYREF
  __int128 v90; // [rsp+158h] [rbp+50h] BYREF
  __int128 v91; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v92[16]; // [rsp+178h] [rbp+70h] BYREF
  void *v93; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v94[32]; // [rsp+1A0h] [rbp+98h] BYREF
  _BYTE v95[32]; // [rsp+1C0h] [rbp+B8h] BYREF
  _BYTE v96[8]; // [rsp+1E0h] [rbp+D8h] BYREF
  _QWORD v97[14]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v98[176]; // [rsp+258h] [rbp+150h] BYREF
  _BYTE v99[176]; // [rsp+308h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D0h] [rbp+2C8h]

  std::wstring::wstring((__int64)v94, &off_18039B920);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v94, 1, 0LL);
  if ( std::wstring::rfind((__int64)v94) == -1 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1181LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)0x80070057LL,
      v67);
  v79 = 0uLL;
  v2 = std::wstring::substr((__int64)v94, (__int64)v95, 0LL);
  *(_OWORD *)&v76[1] = 0uLL;
  v88 = *(_OWORD *)std::wstring::operator std::wstring_view(v2);
  v3 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v88, 1, (__int128 *)&v76[1]);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1182LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v3,
      v67);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v95);
  v77 = *(_OWORD *)&off_18039B910;
  v87 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v94);
  Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder(v4, (__int64)&v87, &v77);
  v86 = *(_OWORD *)&off_18039B910;
  v85 = *(_OWORD *)&off_18039B920;
  v5 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v85, 0, &v86);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1189LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v5,
      v67);
  *((_QWORD *)&v75 + 1) = 0LL;
  v76[0] = 0LL;
  v84 = 0u;
  v83 = *(_OWORD *)&off_18039B670;
  v6 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v83, 1, &v84);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1190LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v6,
      v67);
  v82 = *(_OWORD *)&off_18039B7D0;
  v7 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v82);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4A9,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v7);
  v78 = 0uLL;
  v81 = 0uLL;
  v80 = *(_OWORD *)&off_18039B7D0;
  v8 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v80, 0, &v81);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4AA,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v8);
  LODWORD(v74) = 0;
  v89 = *(_OWORD *)&off_18039B680;
  v90 = *(_OWORD *)&off_18039BB80;
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
                     (unsigned int)v98,
                     (unsigned int)&v74,
                     (unsigned int)&v90,
                     (unsigned int)&v89,
                     0);
  *((_BYTE *)this + 1460) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(RegistryConfig) == 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v98,
    v10,
    v11,
    v12);
  v72 = 0;
  v91 = *(_OWORD *)&Microsoft::Diagnostics::LifetimeManager::k_waitForRestoreValue;
  v73 = *(_OWORD *)&Microsoft::Diagnostics::LifetimeManager::k_waitForRestoreKey;
  v13 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
          (unsigned int)v99,
          (unsigned int)&v72,
          (unsigned int)&v73,
          (unsigned int)&v91,
          0);
  v14 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v13);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v99,
    v15,
    v16,
    v17);
  if ( v14 == 1 )
  {
    v97[0] = off_180393888;
    v97[1] = this;
    v97[13] = v97;
    wil::make_wnf_subscription<_CMS_WNF_CONTAINER_STATE_PAYLOAD>(&v75, v18, (__int64)v96);
    wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)v96);
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 188), 0xFFFFFFFF);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>((Concurrency::details::_RefCounter **)&v75);
  }
  v19 = std::make_unique<Microsoft::Diagnostics::UserManager,,0>(&v75);
  v20 = *v19;
  *v19 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 159, v20);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v75);
  v71[0] = 0;
  v69 = 0;
  v70 = 0;
  v21 = std::make_unique<Microsoft::Diagnostics::SettingsManager,Microsoft::Diagnostics::SettingsManagerConfig &,0>(
          &v74,
          (struct Microsoft::Diagnostics::SettingsManagerConfig *)&v69);
  v22 = *v21;
  *v21 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 133, v22);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v74);
  v23 = std::make_unique<Microsoft::Diagnostics::SevilleEventlogManager,,0>(&v80);
  v24 = *v23;
  *v23 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 168, v24);
  std::unique_ptr<Microsoft::Diagnostics::SevilleEventlogManager>::~unique_ptr<Microsoft::Diagnostics::SevilleEventlogManager>((void **)&v80);
  v25 = std::make_unique<Microsoft::Diagnostics::SyntheticAggregationManager,,0>(&v81);
  v26 = *v25;
  *v25 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 175, v26);
  std::unique_ptr<Microsoft::Diagnostics::SyntheticAggregationManager>::~unique_ptr<Microsoft::Diagnostics::SyntheticAggregationManager>(
    (Microsoft::Diagnostics::SyntheticAggregationManager **)&v81,
    v27);
  v28 = std::make_unique<Microsoft::Diagnostics::ProxySourceRegistry,,0>((Microsoft::Diagnostics::ProxySourceRegistry **)&v83);
  v29 = std::make_unique<Microsoft::Diagnostics::SystemStateManager,std::unique_ptr<Microsoft::Diagnostics::ProxySourceMutable>,0>(
          &v82,
          v28);
  v30 = *v29;
  *v29 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 155, v30);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v82);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v83);
  HIBYTE(v68) = 0;
  v31 = std::make_unique<Microsoft::Diagnostics::HeartbeatManager,bool,wchar_t const (&)[6],std::bitset<9> const &,0>(
          &v84,
          (_BYTE *)&v68 + 1);
  v32 = *v31;
  *v31 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 151, v32);
  std::unique_ptr<Microsoft::Diagnostics::HeartbeatManager>::~unique_ptr<Microsoft::Diagnostics::HeartbeatManager>(
    (Microsoft::Diagnostics::HeartbeatManager **)&v84,
    v33);
  v34 = std::make_unique<Microsoft::Diagnostics::PrivacyKeyManager,,0>(&v85);
  v35 = *v34;
  *v34 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 143, v35);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v85);
  v36 = std::make_unique<Microsoft::Diagnostics::EnterpriseData,,0>(&v86);
  v37 = *v36;
  *v36 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 148, v37);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v86);
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)this, &v72, 1);
  v38 = std::make_unique<Microsoft::Diagnostics::ScenarioCounterStorage,,0>(&v87);
  v39 = *v38;
  *v38 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 146, v39);
  std::unique_ptr<Microsoft::Diagnostics::ScenarioCounterStorage>::~unique_ptr<Microsoft::Diagnostics::ScenarioCounterStorage>(
    (Microsoft::Diagnostics::ScenarioCounterStorage **)&v87,
    v40);
  v41 = std::make_unique<Microsoft::Diagnostics::EscalationEngine,,0>(&v77);
  v42 = *v41;
  *v41 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 144, v42);
  std::unique_ptr<Microsoft::Diagnostics::EscalationEngine>::~unique_ptr<Microsoft::Diagnostics::EscalationEngine>(
    (Microsoft::Diagnostics::EscalationEngine **)&v77,
    v43);
  v44 = (char *)operator new(0x28uLL);
  *((_QWORD *)v44 + 1) = 0LL;
  *((_QWORD *)v44 + 2) = 0LL;
  *((_QWORD *)v44 + 3) = 0LL;
  *((_QWORD *)v44 + 4) = 0LL;
  *(_QWORD *)v44 = &Microsoft::Diagnostics::AgentScenarioObjectStorage::`vftable';
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(v44 + 8), 256);
  *(_QWORD *)&v77 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 170, (__int64)v44);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v77);
  v45 = std::make_unique<Microsoft::Diagnostics::ScenarioObjectCache,,0>(&v88);
  v46 = *v45;
  *v45 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 171, v46);
  std::unique_ptr<Microsoft::Diagnostics::ScenarioObjectCache>::~unique_ptr<Microsoft::Diagnostics::ScenarioObjectCache>(
    (Microsoft::Diagnostics::ScenarioObjectCache **)&v88,
    v47);
  v48 = std::make_unique<Microsoft::Diagnostics::TraceManager,,0>(&v76[1]);
  v49 = *v48;
  *v48 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 145, v49);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v76[1]);
  v76[1] = operator new(0x128uLL);
  v50 = Microsoft::Diagnostics::MetadataEngine::MetadataEngine((Microsoft::Diagnostics::MetadataEngine *)v76[1], 1);
  v76[1] = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 147, v50);
  std::unique_ptr<Microsoft::Diagnostics::MetadataEngine>::~unique_ptr<Microsoft::Diagnostics::MetadataEngine>(
    (Microsoft::Diagnostics::MetadataEngine **)&v76[1],
    v51);
  v52 = std::make_unique<Microsoft::Diagnostics::DTraceManager,,0>(&v78);
  v53 = *v52;
  *v52 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 173, v53);
  std::unique_ptr<Microsoft::Diagnostics::DTraceManager>::~unique_ptr<Microsoft::Diagnostics::DTraceManager>(
    (Microsoft::Diagnostics::DTraceManager **)&v78,
    v54);
  v55 = std::make_unique<Microsoft::Diagnostics::Agent,,0>((_QWORD *)&v75 + 1);
  v56 = *v55;
  *v55 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 164, v56);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v75 + 1);
  *((_QWORD *)&v75 + 1) = operator new(0xC78uLL);
  v73 = *(_OWORD *)&Microsoft::Diagnostics::AgentETWConsumer::k_agentRealtimeSessionName;
  v57 = Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer(*((PVOID *)&v75 + 1));
  *((_QWORD *)&v75 + 1) = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 165, v57);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v75 + 1);
  v58 = std::make_unique<Microsoft::Diagnostics::AgentUtcApiManager,,0>(&v79);
  v59 = *v58;
  *v58 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 158, v59);
  std::unique_ptr<Microsoft::Diagnostics::AgentUtcApiManager>::~unique_ptr<Microsoft::Diagnostics::AgentUtcApiManager>((__int64 *)&v79);
  (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 165) + 24LL))(*((_QWORD *)this + 165), v92);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v93);
  v60 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 165) + 40LL))(*((_QWORD *)this + 165));
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v60, 0x7530u) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x4F0,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v61);
  Microsoft::Diagnostics::Agent::StartTransportThreadAndConnect(*((Microsoft::Diagnostics::Agent **)this + 164));
  started = Microsoft::Diagnostics::ApiServer::StartRpcServer(v62);
  if ( started < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4F5,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)started);
  v73 = *(_OWORD *)&off_18039B730;
  v64 = Microsoft::Diagnostics::ApiServer::RegisterInterface(*((_QWORD *)this + 158), &v73, &unk_18039F530);
  if ( v64 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4F6,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v64);
  v73 = *(_OWORD *)&off_18039B720;
  v65 = Microsoft::Diagnostics::ApiServer::RegisterInterface(*((_QWORD *)this + 158), &v73, &unk_1803A0950);
  if ( v65 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4F7,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v65);
  v73 = *(_OWORD *)&off_18039B6F0;
  v66 = Microsoft::Diagnostics::ApiServer::RegisterInterface(*((_QWORD *)this + 158), &v73, &unk_1803A0FE0);
  if ( v66 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4F8,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v66);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v94);
}
