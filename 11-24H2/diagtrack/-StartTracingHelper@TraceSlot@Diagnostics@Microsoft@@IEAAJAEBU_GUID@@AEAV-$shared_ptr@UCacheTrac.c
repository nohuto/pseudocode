/*
 * XREFs of ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x1800CDBB8
 * Callers:
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800D5B84 (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1800D5E80 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 *     ?StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801481A8 (-StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180182F44 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802AAF70 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B21A0 (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1802B23A0 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x1802B48FC (-StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@6@Z @ 0x18000A650 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U-$_tlgWra.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000A78C (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@@-$_tlgWri.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x180017880 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057CC8 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x18006B324 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x1800AB000 (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CAD18 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x1800CB8F0 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3F8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z @ 0x1800CC438 (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800CDB80 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CF568 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D0214 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z @ 0x1800D7428 (-HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z.c)
 *     ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D84C0 (-Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV-$shared_ptr@UCacheTrac.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_KKU?$less@_K@std@@V?$allocator@U?$pair@$$CB_KK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KK@std@@@std@@@std@@@2@AEB_K@Z @ 0x180135ACC (-find@-$_Tree@V-$_Tmap_traits@_KKU-$less@_K@std@@V-$allocator@U-$pair@$$CB_KK@std@@@2@$0A@@std@@.c)
 *     ??$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITraceProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801508BC (--$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnos.c)
 *     ?SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentMessageType@23@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18015C70C (-SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentM.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_zstring_view@_W@wil@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x18017F9A4 (--$AddField@V-$basic_zstring_view@_W@wil@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAU.c)
 *     ??$_Emplace@AEB_K@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@_KPEAX@std@@_N@1@AEB_K@Z @ 0x18017FC70 (--$_Emplace@AEB_K@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@IE.c)
 *     ??$_Try_emplace@AEB_K$$V@?$map@_KKU?$less@_K@std@@V?$allocator@U?$pair@$$CB_KK@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KK@std@@PEAX@std@@_N@1@AEB_K@Z @ 0x1801897D4 (--$_Try_emplace@AEB_K$$V@-$map@_KKU-$less@_K@std@@V-$allocator@U-$pair@$$CB_KK@std@@@2@@std@@AEA.c)
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z @ 0x18018DCDC (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190E10 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18025555C (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
        Microsoft::Diagnostics::TraceSlot *this,
        struct _GUID *a2,
        char **a3,
        char *a4)
{
  struct wil::CallContextInfo *v7; // r8
  __int64 v8; // r8
  __int64 v9; // rcx
  char *v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rcx
  void *v13; // r9
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  char *v18; // rax
  __int64 v19; // r8
  __int64 v20; // rcx
  char *v21; // r12
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  char v27; // r13
  OLECHAR *v28; // r14
  Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  const char *v32; // r9
  struct Microsoft::Diagnostics::ITraceProfileDef *v33; // rdx
  unsigned int *v34; // r8
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  int v36; // eax
  unsigned int v37; // edi
  struct _GUID *v38; // r12
  int started; // eax
  int v40; // edi
  __int64 v41; // r8
  const char *v42; // r9
  __int64 v43; // rdx
  char *v44; // rax
  const char *v45; // r9
  __int64 result; // rax
  unsigned int AgentManager; // eax
  char v48; // cl
  int v49; // r9d
  int v50; // r8d
  int active; // eax
  __int64 v52; // rdx
  __int64 v53; // r8
  const char *v54; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  int TraceBufferSizeBytes; // eax
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rax
  void *v61; // r9
  int v62; // eax
  char *v63; // rcx
  int v64; // r9d
  bool v65[4]; // [rsp+50h] [rbp-F18h] BYREF
  int v66; // [rsp+54h] [rbp-F14h] BYREF
  int v67; // [rsp+58h] [rbp-F10h] BYREF
  int v68; // [rsp+5Ch] [rbp-F0Ch] BYREF
  int v69; // [rsp+60h] [rbp-F08h] BYREF
  const wchar_t *v70; // [rsp+68h] [rbp-F00h] BYREF
  struct Microsoft::Diagnostics::ITraceProfileDef *v71; // [rsp+70h] [rbp-EF8h]
  std::_Ref_count_base *v72; // [rsp+78h] [rbp-EF0h]
  struct _GUID *v73; // [rsp+80h] [rbp-EE8h] BYREF
  int v74[2]; // [rsp+88h] [rbp-EE0h] BYREF
  struct _GUID *v75; // [rsp+90h] [rbp-ED8h] BYREF
  unsigned __int64 v76; // [rsp+98h] [rbp-ED0h] BYREF
  unsigned __int64 v77; // [rsp+A0h] [rbp-EC8h] BYREF
  __int64 v78; // [rsp+A8h] [rbp-EC0h] BYREF
  __int64 v79; // [rsp+B0h] [rbp-EB8h] BYREF
  __int64 v80; // [rsp+B8h] [rbp-EB0h] BYREF
  __int64 v81; // [rsp+C0h] [rbp-EA8h] BYREF
  __int64 v82; // [rsp+C8h] [rbp-EA0h] BYREF
  __int64 v83; // [rsp+D0h] [rbp-E98h] BYREF
  struct _GUID *v84; // [rsp+D8h] [rbp-E90h] BYREF
  char *v85; // [rsp+E0h] [rbp-E88h]
  _BYTE v86[8]; // [rsp+E8h] [rbp-E80h] BYREF
  __int128 v87; // [rsp+F0h] [rbp-E78h]
  __int128 v88; // [rsp+100h] [rbp-E68h]
  __int128 v89; // [rsp+110h] [rbp-E58h]
  __int128 v90; // [rsp+120h] [rbp-E48h]
  __int64 v91[2]; // [rsp+130h] [rbp-E38h] BYREF
  __int128 v92; // [rsp+140h] [rbp-E28h]
  __int64 v93[2]; // [rsp+150h] [rbp-E18h] BYREF
  __int128 v94; // [rsp+160h] [rbp-E08h]
  __m128i v95; // [rsp+170h] [rbp-DF8h]
  __int64 v96[2]; // [rsp+180h] [rbp-DE8h] BYREF
  __int128 v97; // [rsp+190h] [rbp-DD8h]
  __int64 v98[2]; // [rsp+1A0h] [rbp-DC8h] BYREF
  __int128 v99; // [rsp+1B0h] [rbp-DB8h]
  __int64 v100[2]; // [rsp+1C0h] [rbp-DA8h] BYREF
  __int128 v101; // [rsp+1D0h] [rbp-D98h]
  __int64 v102[2]; // [rsp+1E0h] [rbp-D88h] BYREF
  __int128 v103; // [rsp+1F0h] [rbp-D78h]
  __int128 v104; // [rsp+200h] [rbp-D68h]
  __m128i v105; // [rsp+210h] [rbp-D58h]
  __m128i v106; // [rsp+220h] [rbp-D48h]
  __m128i v107; // [rsp+230h] [rbp-D38h]
  __int128 v108; // [rsp+240h] [rbp-D28h] BYREF
  __int128 v109; // [rsp+250h] [rbp-D18h] BYREF
  _OWORD v110[3]; // [rsp+260h] [rbp-D08h] BYREF
  int v111[4]; // [rsp+290h] [rbp-CD8h] BYREF
  int v112[4]; // [rsp+2A0h] [rbp-CC8h] BYREF
  int v113[4]; // [rsp+2B0h] [rbp-CB8h] BYREF
  int v114[4]; // [rsp+2C0h] [rbp-CA8h] BYREF
  __m128i v115; // [rsp+2D0h] [rbp-C98h] BYREF
  int v116[4]; // [rsp+2E0h] [rbp-C88h] BYREF
  int v117[4]; // [rsp+2F0h] [rbp-C78h] BYREF
  int v118[4]; // [rsp+300h] [rbp-C68h] BYREF
  int v119[4]; // [rsp+310h] [rbp-C58h] BYREF
  int v120[4]; // [rsp+320h] [rbp-C48h] BYREF
  int v121[4]; // [rsp+330h] [rbp-C38h] BYREF
  int v122[4]; // [rsp+340h] [rbp-C28h] BYREF
  int v123[4]; // [rsp+350h] [rbp-C18h] BYREF
  __int128 v124; // [rsp+360h] [rbp-C08h]
  __int128 v125; // [rsp+370h] [rbp-BF8h] BYREF
  __int128 v126; // [rsp+380h] [rbp-BE8h] BYREF
  __m128i v127[2]; // [rsp+390h] [rbp-BD8h] BYREF
  __m128i v128; // [rsp+3B0h] [rbp-BB8h] BYREF
  __int128 v129; // [rsp+3C0h] [rbp-BA8h] BYREF
  _BYTE v130[16]; // [rsp+3D0h] [rbp-B98h] BYREF
  __int128 v131; // [rsp+3E0h] [rbp-B88h] BYREF
  __int128 v132; // [rsp+3F0h] [rbp-B78h] BYREF
  __int128 v133; // [rsp+400h] [rbp-B68h] BYREF
  __int128 v134; // [rsp+410h] [rbp-B58h] BYREF
  __int128 v135; // [rsp+420h] [rbp-B48h] BYREF
  __int128 v136; // [rsp+430h] [rbp-B38h] BYREF
  __int128 v137; // [rsp+440h] [rbp-B28h] BYREF
  __int128 v138; // [rsp+450h] [rbp-B18h] BYREF
  __int128 v139; // [rsp+460h] [rbp-B08h] BYREF
  __int128 v140; // [rsp+470h] [rbp-AF8h] BYREF
  __int128 v141; // [rsp+480h] [rbp-AE8h] BYREF
  __int128 v142; // [rsp+490h] [rbp-AD8h] BYREF
  _BYTE v143[16]; // [rsp+4A0h] [rbp-AC8h] BYREF
  _BYTE v144[16]; // [rsp+4B0h] [rbp-AB8h] BYREF
  _BYTE v145[16]; // [rsp+4C0h] [rbp-AA8h] BYREF
  int v146[2]; // [rsp+4D0h] [rbp-A98h] BYREF
  signed __int64 v147[139]; // [rsp+4E0h] [rbp-A88h] BYREF
  int v148[4]; // [rsp+938h] [rbp-630h] BYREF
  int v149; // [rsp+950h] [rbp-618h]
  _BYTE v150[32]; // [rsp+970h] [rbp-5F8h] BYREF
  void **v151; // [rsp+990h] [rbp-5D8h] BYREF
  _BYTE v152[152]; // [rsp+998h] [rbp-5D0h] BYREF
  __int128 v153; // [rsp+A30h] [rbp-538h]
  _BYTE v154[48]; // [rsp+A40h] [rbp-528h] BYREF
  char v155; // [rsp+A70h] [rbp-4F8h]
  int v156[282]; // [rsp+A80h] [rbp-4E8h] BYREF
  _OWORD v157[3]; // [rsp+EE8h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F68h] [rbp+0h]

  try
  {
    v85 = a4;
    v75 = a2;
    v108 = *(_OWORD *)&off_180384A88;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v108)
      && *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned long,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned long>>,0>>::find(
                      (char *)this + 344,
                      v86,
                      *a3 + 24) != *((_QWORD *)this + 43)
      && *(_DWORD *)(*(_QWORD *)std::map<unsigned __int64,unsigned long>::_Try_emplace<unsigned __int64 const &,>(
                                  (char *)this + 344,
                                  v130)
                   + 40LL) > 5u )
    {
      return 2277838941LL;
    }
    v77 = 0LL;
    v76 = 0LL;
    *(_QWORD *)&v87 = L"ErrorCode";
    *((_QWORD *)&v87 + 1) = 9LL;
    *(_QWORD *)&v88 = L"TraceSlot_StartTracingFailed_0";
    *((_QWORD *)&v88 + 1) = 30LL;
    v110[0] = v87;
    v109 = v88;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v146,
      &v109,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)v146 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable';
    std::wstring::wstring((__int64)v150, v110);
    v151 = &wil::ThreadFailureCache::`vftable';
    v153 = 0LL;
    memset_0(v152, 0, sizeof(v152));
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v154,
      (struct wil::details::IFailureCallback *)&v151,
      v7);
    v155 = 0;
    *(_QWORD *)&v89 = L"TraceSlot";
    *((_QWORD *)&v89 + 1) = 9LL;
    v110[1] = v89;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wil::basic_zstring_view<wchar_t>>((int)v146, (int)v148);
    *(_QWORD *)&v90 = L"ScenarioID";
    *((_QWORD *)&v90 + 1) = 10LL;
    v110[2] = v90;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((int)v146, (int)v148);
    *(_QWORD *)&v92 = L"IsResume";
    *((_QWORD *)&v92 + 1) = 8LL;
    v91[0] = (__int64)L"IsResume";
    v91[1] = 8LL;
    *(_OWORD *)v111 = *(_OWORD *)v148;
    JsonBuilder::AddValue(v147, &v131, 0, (__int64)v111, (char **)v91, 0xF9u, 1u, a4);
    LOBYTE(v8) = 0;
    LOBYTE(v9) = 7;
    v78 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v9, 0LL, v8);
    if ( v78 && v149 )
    {
      *(_OWORD *)v112 = v92;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v146,
        &v132,
        (__int64)v148,
        (__m128i *)v112,
        &v78);
    }
    v10 = a4 + 1;
    *(_QWORD *)&v94 = L"IsShutdownTrace";
    *((_QWORD *)&v94 + 1) = 15LL;
    v93[0] = (__int64)L"IsShutdownTrace";
    v93[1] = 15LL;
    *(_OWORD *)v113 = *(_OWORD *)v148;
    JsonBuilder::AddValue(v147, &v133, 0, (__int64)v113, (char **)v93, 0xF9u, 1u, a4 + 1);
    LOBYTE(v11) = 0;
    LOBYTE(v12) = 7;
    v79 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v12, 0LL, v11);
    if ( v79 && v149 )
    {
      *(_OWORD *)v114 = v94;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v146,
        &v134,
        (__int64)v148,
        (__m128i *)v114,
        &v79);
    }
    v13 = *a3 + 24;
    v95.m128i_i64[0] = (__int64)L"Hash";
    v95.m128i_i64[1] = 4LL;
    v115 = v95;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v146, (__int64)v148, &v115, v13);
    *(_QWORD *)&v97 = L"TotalUtcTraceBufferBytes";
    *((_QWORD *)&v97 + 1) = 24LL;
    v96[0] = (__int64)L"TotalUtcTraceBufferBytes";
    v96[1] = 24LL;
    *(_OWORD *)v116 = *(_OWORD *)v148;
    JsonBuilder::AddValue(v147, &v135, 0, (__int64)v116, (char **)v96, 0xF6u, 8u, (char *)&v77);
    LOBYTE(v14) = 0;
    LOBYTE(v15) = 5;
    v80 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v15, 0LL, v14);
    if ( v80 && v149 )
    {
      *(_OWORD *)v117 = v97;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v146,
        &v136,
        (__int64)v148,
        (__m128i *)v117,
        &v80);
    }
    *(_QWORD *)&v99 = L"AvailableUtcTraceBufferBytes";
    *((_QWORD *)&v99 + 1) = 28LL;
    v98[0] = (__int64)L"AvailableUtcTraceBufferBytes";
    v98[1] = 28LL;
    *(_OWORD *)v118 = *(_OWORD *)v148;
    JsonBuilder::AddValue(v147, &v137, 0, (__int64)v118, (char **)v98, 0xF6u, 8u, (char *)&v76);
    LOBYTE(v16) = 0;
    LOBYTE(v17) = 5;
    v81 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v17, 0LL, v16);
    if ( v81 && v149 )
    {
      *(_OWORD *)v119 = v99;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v146,
        &v138,
        (__int64)v148,
        (__m128i *)v119,
        &v81);
    }
    v18 = *a3 + 32;
    *(_QWORD *)&v101 = L"RequiredUtcTraceBufferBytes";
    *((_QWORD *)&v101 + 1) = 27LL;
    v100[0] = (__int64)L"RequiredUtcTraceBufferBytes";
    v100[1] = 27LL;
    *(_OWORD *)v120 = *(_OWORD *)v148;
    JsonBuilder::AddValue(v147, &v139, 0, (__int64)v120, (char **)v100, 0xF6u, 4u, v18);
    LOBYTE(v19) = 0;
    LOBYTE(v20) = 3;
    *(_QWORD *)v74 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v20, 0LL, v19);
    if ( *(_QWORD *)v74 && v149 )
    {
      *(_OWORD *)v121 = v101;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v146,
        &v140,
        (__int64)v148,
        (__m128i *)v121,
        v74);
    }
    v21 = a4 + 2;
    *(_QWORD *)&v103 = L"SkipBufferBudgetChecking";
    *((_QWORD *)&v103 + 1) = 24LL;
    v102[0] = (__int64)L"SkipBufferBudgetChecking";
    v102[1] = 24LL;
    *(_OWORD *)v122 = *(_OWORD *)v148;
    JsonBuilder::AddValue(v147, &v141, 0, (__int64)v122, (char **)v102, 0xF9u, 1u, a4 + 2);
    LOBYTE(v22) = 0;
    LOBYTE(v23) = 7;
    v70 = (const wchar_t *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v23, 0LL, v22);
    if ( v70 && v149 )
    {
      *(_OWORD *)v123 = v103;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v146,
        &v142,
        (__int64)v148,
        (__m128i *)v123,
        &v70);
    }
    v155 = 1;
    v27 = *v10;
    v28 = (OLECHAR *)((char *)this + (*v10 != 0 ? 584LL : 368LL));
    ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v24,
                            v25,
                            v26);
    v124 = *((_OWORD *)*a3 + 1);
    Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ITraceProfileDef>(ScenarioObjectCache);
    v33 = v71;
    if ( v71 )
    {
      v34 = (unsigned int *)(*a3 + 32);
      if ( !*v34 )
      {
        TraceBufferSizeBytes = Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes(this, v71, v34);
        v37 = TraceBufferSizeBytes;
        if ( TraceBufferSizeBytes < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4FF,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)TraceBufferSizeBytes);
          if ( v72 )
            std::_Ref_count_base::_Decref(v72);
LABEL_54:
          Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v146);
          return v37;
        }
      }
      TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       (__int64)v33,
                       (__int64)v34,
                       v32);
      v36 = Microsoft::Diagnostics::TraceManager::OnBeforeTraceStarted(
              (__int64)TraceManager,
              *((_BYTE *)this + 360),
              *((_DWORD *)*a3 + 8),
              *((_DWORD *)*a3 + 9),
              **a3,
              *v21,
              &v77,
              &v76);
      v37 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x508,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)(unsigned int)v36);
        if ( v72 )
          std::_Ref_count_base::_Decref(v72);
        goto LABEL_54;
      }
      v65[0] = 0;
      v38 = v75;
      started = Microsoft::Diagnostics::Tracer::StartTracing(v28, v75, v71, (*a3)[1], v65);
      v40 = started;
      v67 = started;
      if ( started < 0 )
      {
        if ( (started & 0x1FFF0000) == 0x5580000 )
        {
          if ( started != -984087039 )
            std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Emplace<unsigned __int64 const &>(
              (char *)this + 328,
              v143,
              *a3 + 24);
          Microsoft::Diagnostics::BlackBox::LogEvent(
            (__int64)&xmmword_180474C20,
            9,
            v40,
            HIDWORD(*((_QWORD *)*a3 + 3)),
            *((unsigned int *)*a3 + 6));
          if ( (unsigned int)dword_180466348 > 2 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 64LL) )
          {
            v82 = *((_QWORD *)*a3 + 3);
            v73 = v38;
            v68 = v40;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
              v57,
              (__int64)&unk_180408AD1,
              v58,
              v59,
              (__int64)&v68,
              (__int64 *)&v73,
              (__int64)&v82);
          }
        }
        v125 = *(_OWORD *)&off_180384A88;
        if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v125) )
        {
          v60 = std::map<unsigned __int64,unsigned long>::_Try_emplace<unsigned __int64 const &,>(
                  (char *)this + 344,
                  v144);
          ++*(_DWORD *)(*(_QWORD *)v60 + 40LL);
          if ( *(_DWORD *)(*(_QWORD *)std::map<unsigned __int64,unsigned long>::_Try_emplace<unsigned __int64 const &,>(
                                        (char *)this + 344,
                                        v145)
                         + 40LL) > 5u )
          {
            *(_QWORD *)&v104 = L"TraceSlot_TraceBlockedConsecutiveFailures_0";
            *((_QWORD *)&v104 + 1) = 43LL;
            v126 = v104;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v156,
              &v126,
              0x1000000LL,
              0x800000000000LL,
              1,
              0,
              0);
            v105.m128i_i64[0] = (__int64)L"HRESULT";
            v105.m128i_i64[1] = 7LL;
            v127[0] = v105;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v156, v157, v127, (char *)&v67);
            v106.m128i_i64[0] = (__int64)L"ScenarioId";
            v106.m128i_i64[1] = 10LL;
            v127[1] = v106;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((int)v156, (int)v157);
            v61 = *a3 + 24;
            v107.m128i_i64[0] = (__int64)L"TraceProfileHash";
            v107.m128i_i64[1] = 16LL;
            v128 = v107;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (int)v156,
              (__int64)v157,
              &v128,
              v61);
            v129 = 0LL;
            Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v75,
              (unsigned __int64)&v129);
            v62 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v156);
            if ( v62 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x534,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                (const char *)(unsigned int)v62);
            Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v156);
            v40 = v67;
          }
        }
        Microsoft::Diagnostics::TraceSlot::HandleWprErrors(this, v40);
      }
      else
      {
        std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned long,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned long>>,0>>::find(
          (char *)this + 344,
          &v73,
          *a3 + 24);
        v43 = (__int64)v73;
        if ( v73 != *((struct _GUID **)this + 43) )
        {
          v44 = (char *)std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>>>::_Extract((char *)this + 344);
          std::_Deallocate<16,0>(v44, (const struct std::nothrow_t *)0x30);
        }
      }
      if ( (unsigned int)dword_180466348 > 4 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 68LL) )
      {
        v69 = v40;
        v66 = 0;
        v63 = *a3;
        v65[2] = (*a3)[6];
        v83 = *((_QWORD *)v63 + 3);
        v84 = v38;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)v63,
          (__int64)&unk_180408B31,
          v41,
          (__int64)v42,
          (__int64 *)&v84,
          (__int64)&v83,
          (__int64)&v65[2],
          (__int64)&v66,
          (__int64)&v69);
      }
      if ( v40 >= 0 )
      {
        if ( !v27 )
        {
          v64 = (int)v85;
          LOBYTE(v64) = *v85;
          Microsoft::Diagnostics::RunningTraceInfo::Commit(
            (_DWORD)this + 8,
            *(_DWORD *)a3 + 40,
            *((_QWORD *)*a3 + 3),
            v64,
            v65[0],
            (__int64)a3);
        }
        if ( v72 )
          std::_Ref_count_base::_Decref(v72);
        v155 = 0;
        if ( *((_BYTE *)this + 809) )
        {
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804750D0, 0LL, 0LL) )
          {
            AgentManager = (unsigned int)Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
                                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                           v43,
                                           v41,
                                           v42);
            v48 = *((_BYTE *)this + 360);
            v65[2] = 1;
            v65[3] = v48;
            LOBYTE(v49) = 1;
            LOBYTE(v50) = 9;
            active = Microsoft::Diagnostics::AgentManager::SendActiveTracesToAgents(
                       AgentManager,
                       0,
                       v50,
                       v49,
                       *(__int16 *)&v65[2]);
            if ( active < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x55E,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                (const char *)(unsigned int)active);
          }
        }
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v146);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x54D,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)(unsigned int)v40);
        if ( v72 )
          std::_Ref_count_base::_Decref(v72);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v146);
        result = (unsigned int)v40;
      }
    }
    else
    {
      if ( (unsigned int)dword_180466348 > 2 )
      {
        v70 = (const wchar_t *)"StartTracingHelper";
        *(_QWORD *)v74 = "false";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v30,
          (__int64)&unk_1803F7670,
          v31,
          (__int64)v32,
          (const wchar_t **)v74,
          &v70);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v52,
                            v53,
                            v54);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4FA,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)0x80070490LL);
      if ( v72 )
        std::_Ref_count_base::_Decref(v72);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v146);
      result = 2147943568LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x563,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                           v45);
  }
  return result;
}
