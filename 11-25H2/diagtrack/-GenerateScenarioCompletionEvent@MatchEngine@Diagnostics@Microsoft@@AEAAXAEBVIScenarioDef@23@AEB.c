/*
 * XREFs of ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800B5C44
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800B55B0 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x18004B684 (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18004BC80 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x180054DA4 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800B441C (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 *     ?GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage@23@XZ @ 0x1800B67CC (-GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B680C (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@V-$basic_string_view@.c)
 *     ?GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800B6BB4 (-GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVISce.c)
 *     ?GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800B6DE4 (-GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenari.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U3@U?$_tlgWrapperByVal@$03@@U4@U4@U4@U4@U4@U4@U4@U4@U4@U?$_tlgWrapperByVal@$00@@U2@U2@U?$_tlgWrapSz@_W@@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U_tlgWrapperPtrSize@@U7@U7@U7@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@5AEBU?$_tlgWrapperByVal@$03@@666666666AEBU?$_tlgWrapperByVal@$00@@44AEBU?$_tlgWrapSz@_W@@888888888888888AEBU_tlgWrapperPtrSize@@999@Z @ 0x1800B7330 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U3@U-$_tlgWr.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C010 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=17
void __fastcall Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        const struct Microsoft::Diagnostics::ScenarioInst *a3)
{
  const struct Microsoft::Diagnostics::ScenarioInst *v3; // rsi
  const struct Microsoft::Diagnostics::IScenarioDef *v4; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  const char *v7; // r9
  struct Microsoft::Diagnostics::ScenarioCounterStorage *ScenarioCounterStorage; // r15
  __int64 v9; // r8
  const char *v10; // r9
  unsigned __int64 DurationInMillis; // r12
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  const char *v31; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v32; // rax
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  const char *v36; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v37; // rax
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  const char *v41; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v42; // rax
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  const char *v46; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v47; // rax
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // r8
  const char *v51; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v52; // rax
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // r8
  const char *v56; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v57; // rax
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // r8
  const char *v61; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v62; // rax
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // r8
  const char *v66; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v67; // rax
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // r8
  const char *v71; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v72; // rax
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // r8
  const char *v76; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v77; // rax
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // r8
  const char *v81; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v82; // rax
  __int64 v83; // rax
  __int64 v84; // rbx
  __int64 v85; // rbx
  __int64 v86; // rdx
  char v87; // cl
  char v88; // al
  __int64 v89; // r8
  __int64 v90; // rdx
  __int64 v91; // r8
  __int64 v92; // rdx
  __int64 v93; // r8
  __int64 v94; // rdx
  __int64 v95; // r8
  __int64 v96; // rdx
  __int64 v97; // r8
  __int64 v98; // rbx
  int v99; // ecx
  int v100; // r8d
  int v101; // r9d
  unsigned int v102; // [rsp+20h] [rbp-5A8h]
  bool v103; // [rsp+150h] [rbp-478h] BYREF
  __int128 v104; // [rsp+160h] [rbp-468h] BYREF
  char v105[4]; // [rsp+170h] [rbp-458h] BYREF
  __int16 v106; // [rsp+174h] [rbp-454h] BYREF
  __int16 v107; // [rsp+178h] [rbp-450h] BYREF
  int v108; // [rsp+17Ch] [rbp-44Ch] BYREF
  int CurrentScenarioEscalationsByType; // [rsp+180h] [rbp-448h] BYREF
  int v110; // [rsp+184h] [rbp-444h] BYREF
  int v111; // [rsp+188h] [rbp-440h] BYREF
  int v112; // [rsp+18Ch] [rbp-43Ch] BYREF
  int CurrentScenarioReportsByType; // [rsp+190h] [rbp-438h] BYREF
  int v114; // [rsp+194h] [rbp-434h] BYREF
  int v115; // [rsp+198h] [rbp-430h] BYREF
  const struct Microsoft::Diagnostics::IScenarioDef *v116; // [rsp+1A0h] [rbp-428h] BYREF
  const struct Microsoft::Diagnostics::ScenarioInst *v117; // [rsp+1A8h] [rbp-420h] BYREF
  __int64 v118; // [rsp+1B0h] [rbp-418h] BYREF
  __int64 v119; // [rsp+1B8h] [rbp-410h] BYREF
  __int64 v120; // [rsp+1C0h] [rbp-408h] BYREF
  __int64 v121; // [rsp+1C8h] [rbp-400h] BYREF
  __int64 v122; // [rsp+1D0h] [rbp-3F8h] BYREF
  __int64 v123; // [rsp+1D8h] [rbp-3F0h] BYREF
  __int64 v124; // [rsp+1E0h] [rbp-3E8h] BYREF
  __int64 v125; // [rsp+1E8h] [rbp-3E0h] BYREF
  __int64 v126; // [rsp+1F0h] [rbp-3D8h] BYREF
  const wchar_t *v127; // [rsp+1F8h] [rbp-3D0h] BYREF
  __int64 v128; // [rsp+200h] [rbp-3C8h] BYREF
  __int64 v129; // [rsp+208h] [rbp-3C0h] BYREF
  __int64 v130; // [rsp+210h] [rbp-3B8h] BYREF
  __int64 v131; // [rsp+218h] [rbp-3B0h] BYREF
  __int64 v132; // [rsp+220h] [rbp-3A8h] BYREF
  _BOOL8 v133; // [rsp+228h] [rbp-3A0h] BYREF
  unsigned __int64 v134; // [rsp+230h] [rbp-398h] BYREF
  __int64 v135; // [rsp+238h] [rbp-390h] BYREF
  __int64 v136; // [rsp+240h] [rbp-388h] BYREF
  char *v137; // [rsp+248h] [rbp-380h] BYREF
  __int128 v138; // [rsp+250h] [rbp-378h] BYREF
  __int64 v139; // [rsp+260h] [rbp-368h]
  __int128 v140; // [rsp+268h] [rbp-360h] BYREF
  __int64 v141; // [rsp+278h] [rbp-350h]
  __int16 *v142; // [rsp+280h] [rbp-348h] BYREF
  int v143; // [rsp+288h] [rbp-340h]
  __int64 v144; // [rsp+290h] [rbp-338h] BYREF
  __int16 v145; // [rsp+298h] [rbp-330h]
  __int64 v146; // [rsp+2A0h] [rbp-328h] BYREF
  __int16 v147; // [rsp+2A8h] [rbp-320h]
  __int64 v148; // [rsp+2B0h] [rbp-318h] BYREF
  int v149; // [rsp+2B8h] [rbp-310h]
  __int16 *v150; // [rsp+2C0h] [rbp-308h] BYREF
  int v151; // [rsp+2C8h] [rbp-300h]
  __int64 v152; // [rsp+2D0h] [rbp-2F8h] BYREF
  int v153; // [rsp+2D8h] [rbp-2F0h]
  _BYTE v154[16]; // [rsp+2E0h] [rbp-2E8h] BYREF
  _BYTE v155[16]; // [rsp+2F0h] [rbp-2D8h] BYREF
  _BYTE v156[16]; // [rsp+300h] [rbp-2C8h] BYREF
  _BYTE v157[16]; // [rsp+310h] [rbp-2B8h] BYREF
  _BYTE v158[16]; // [rsp+320h] [rbp-2A8h] BYREF
  _BYTE v159[16]; // [rsp+330h] [rbp-298h] BYREF
  _BYTE v160[40]; // [rsp+340h] [rbp-288h] BYREF
  _BYTE v161[40]; // [rsp+368h] [rbp-260h] BYREF
  _BYTE v162[40]; // [rsp+390h] [rbp-238h] BYREF
  _BYTE v163[40]; // [rsp+3B8h] [rbp-210h] BYREF
  _BYTE v164[40]; // [rsp+3E0h] [rbp-1E8h] BYREF
  _BYTE v165[40]; // [rsp+408h] [rbp-1C0h] BYREF
  _BYTE v166[40]; // [rsp+430h] [rbp-198h] BYREF
  _BYTE v167[40]; // [rsp+458h] [rbp-170h] BYREF
  _BYTE v168[40]; // [rsp+480h] [rbp-148h] BYREF
  _BYTE v169[40]; // [rsp+4A8h] [rbp-120h] BYREF
  _BYTE v170[40]; // [rsp+4D0h] [rbp-F8h] BYREF
  _BYTE v171[40]; // [rsp+4F8h] [rbp-D0h] BYREF
  _BYTE v172[40]; // [rsp+520h] [rbp-A8h] BYREF
  _BYTE v173[40]; // [rsp+548h] [rbp-80h] BYREF
  _BYTE v174[40]; // [rsp+570h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+0h]

  v3 = a3;
  v4 = a2;
  v116 = a2;
  v117 = a3;
  if ( dword_1804643B0 && (qword_1804643C0 & 0xC00000002LL) != 0 && (qword_1804643C8 & 0xC00000002LL) == qword_1804643C8 )
  {
    v140 = 0LL;
    v141 = 0LL;
    v107 = 0;
    v138 = 0LL;
    v139 = 0LL;
    v106 = 0;
    try
    {
      v107 = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg((__int64)a3, &v140);
      v106 = Microsoft::Diagnostics::ScenarioInst::PopulateSelectFieldsTlg((__int64)v3, (__int64 *)&v138, v5, v6);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x373,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        v7);
      v3 = v117;
      v4 = v116;
    }
    ScenarioCounterStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioCounterStorage((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v103 = 0;
    DurationInMillis = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(v3, &v103);
    if ( (unsigned int)dword_1804643B0 > 5
      && (qword_1804643C0 & 0xC00000002LL) != 0
      && (qword_1804643C8 & 0xC00000002LL) == qword_1804643C8 )
    {
      v148 = v138;
      v149 = (unsigned __int16)(WORD4(v138) - v138);
      v150 = &v106;
      v151 = 2;
      v152 = v140;
      v153 = (unsigned __int16)(WORD4(v140) - v140);
      v142 = &v107;
      v143 = 2;
      MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         2LL,
                         v9,
                         v10);
      v104 = *(_OWORD *)&off_180382708;
      v13 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(MetadataEngine, v174, &v104);
      v118 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v13);
      v17 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v14,
              v15,
              v16);
      v104 = *(_OWORD *)&off_180382678;
      v18 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v17, v173, &v104);
      v119 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v18);
      v22 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v19,
              v20,
              v21);
      v104 = *(_OWORD *)&off_180382668;
      v23 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v22, v172, &v104);
      v120 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v23);
      v27 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v24,
              v25,
              v26);
      v104 = *(_OWORD *)&off_180382718;
      v28 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v27, v171, &v104);
      v121 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v28);
      v32 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v29,
              v30,
              v31);
      v104 = *(_OWORD *)&off_180382658;
      v33 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v32, v170, &v104);
      v122 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v33);
      v37 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v34,
              v35,
              v36);
      v104 = *(_OWORD *)&off_1803826C8;
      v38 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v37, v169, &v104);
      v123 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v38);
      v42 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v39,
              v40,
              v41);
      v104 = *(_OWORD *)&off_180382728;
      v43 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v42, v168, &v104);
      v124 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v43);
      v47 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v44,
              v45,
              v46);
      v104 = *(_OWORD *)&off_1803826F8;
      v48 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v47, v167, &v104);
      v125 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v48);
      v52 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v49,
              v50,
              v51);
      v104 = *(_OWORD *)&off_1803826B8;
      v53 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v52, v166, &v104);
      v126 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v53);
      v127 = L"0";
      v57 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v54,
              v55,
              v56);
      v104 = *(_OWORD *)&off_180382738;
      v58 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v57, v165, &v104);
      v135 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v58);
      v62 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v59,
              v60,
              v61);
      v104 = *(_OWORD *)&off_1803826A8;
      v63 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v62, v164, &v104);
      v128 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v63);
      v67 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v64,
              v65,
              v66);
      v104 = *(_OWORD *)&off_1803826D8;
      v68 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v67, v163, &v104);
      v129 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v68);
      v72 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v69,
              v70,
              v71);
      v104 = *(_OWORD *)&off_1803826E8;
      v73 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v72, v162, &v104);
      v130 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v73);
      v77 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v74,
              v75,
              v76);
      v104 = *(_OWORD *)&off_180382698;
      v78 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v77, v161, &v104);
      v131 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v78);
      v82 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v79,
              v80,
              v81);
      v104 = *(_OWORD *)&off_180382688;
      v83 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v82, v160, &v104);
      v132 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v83);
      v84 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 136LL))(
                          v4,
                          v154)
                      + 8);
      v144 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 136LL))(
                          v4,
                          v155);
      v145 = 2 * v84;
      v85 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 128LL))(
                          v4,
                          v156)
                      + 8);
      v146 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 128LL))(
                          v4,
                          v157);
      v147 = 2 * v85;
      v87 = *(_BYTE *)(*((_QWORD *)v3 + 6) + 72LL);
      switch ( v87 )
      {
        case -3:
          v88 = -3;
          break;
        case -5:
          v88 = -5;
          break;
        case -4:
          v88 = -4;
          break;
        default:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x3E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
            (const char *)0x139F,
            v102);
      }
      v105[0] = v88;
      LOBYTE(v86) = -4;
      v108 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 192LL))(
               v4,
               v86);
      LOBYTE(v89) = -4;
      CurrentScenarioEscalationsByType = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioEscalationsByType(
                                           ScenarioCounterStorage,
                                           v4,
                                           v89);
      LOBYTE(v90) = -3;
      v110 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 192LL))(
               v4,
               v90);
      LOBYTE(v91) = -3;
      v111 = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioEscalationsByType(
               ScenarioCounterStorage,
               v4,
               v91);
      LOBYTE(v92) = -4;
      v112 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 184LL))(
               v4,
               v92);
      LOBYTE(v93) = -4;
      CurrentScenarioReportsByType = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(
                                       ScenarioCounterStorage,
                                       v4,
                                       v93);
      LOBYTE(v94) = -5;
      v114 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 184LL))(
               v4,
               v94);
      LOBYTE(v95) = -5;
      v115 = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(
               ScenarioCounterStorage,
               v4,
               v95);
      LOBYTE(v96) = -3;
      LODWORD(v116) = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 184LL))(
                        v4,
                        v96);
      LOBYTE(v97) = -3;
      LODWORD(v117) = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(
                        ScenarioCounterStorage,
                        v4,
                        v97);
      v133 = v103;
      v134 = DurationInMillis;
      v98 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 88LL))(
                          v4,
                          v158)
                      + 8);
      *(_QWORD *)&v104 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 88LL))(
                                      v4,
                                      v159);
      WORD4(v104) = 2 * v98;
      v137 = (char *)v3 + 12;
      v136 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 72LL))(v4);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
        v99,
        (unsigned int)&unk_1804028CD,
        v100,
        v101,
        (__int64)&v136,
        (__int64)&v137,
        (__int64)&v104,
        (__int64)&v134,
        (__int64)&v133,
        (__int64)&v117,
        (__int64)&v116,
        (__int64)&v115,
        (__int64)&v114,
        (__int64)&CurrentScenarioReportsByType,
        (__int64)&v112,
        (__int64)&v111,
        (__int64)&v110,
        (__int64)&CurrentScenarioEscalationsByType,
        (__int64)&v108,
        (__int64)v105,
        (__int64)&v146,
        (__int64)&v144,
        (__int64)&v132,
        (__int64)&v131,
        (__int64)&v130,
        (__int64)&v129,
        (__int64)&v128,
        (__int64)&v135,
        (__int64)&v127,
        (__int64)&v126,
        (__int64)&v125,
        (__int64)&v124,
        (__int64)&v123,
        (__int64)&v122,
        (__int64)&v121,
        (__int64)&v120,
        (__int64)&v119,
        (__int64)&v118,
        (__int64)&v142,
        (__int64)&v152,
        (__int64)&v150,
        (__int64)&v148);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v160);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v161);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v162);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v163);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v164);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v165);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v166);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v167);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v168);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v169);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v170);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v171);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v172);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v173);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v174);
    }
    std::vector<unsigned char>::_Tidy((__int64)&v138);
    std::vector<unsigned char>::_Tidy((__int64)&v140);
  }
}
