/*
 * XREFs of ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800F5E6C
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800F4338 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U3@U?$_tlgWrapperByVal@$03@@U4@U4@U4@U4@U4@U4@U4@U4@U4@U?$_tlgWrapperByVal@$00@@U2@U2@U?$_tlgWrapSz@_W@@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U6@U_tlgWrapperPtrSize@@U7@U7@U7@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@5AEBU?$_tlgWrapperByVal@$03@@666666666AEBU?$_tlgWrapperByVal@$00@@44AEBU?$_tlgWrapSz@_W@@8888888888888888AEBU_tlgWrapperPtrSize@@999@Z @ 0x180008AD0 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U3@U-$_tlgWr.c)
 *     ?GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18003B990 (-GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenari.c)
 *     ?GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18003C68C (-GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVISce.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x1800983B4 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18009DE2C (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x1800E079C (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     ?GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage@23@XZ @ 0x1800F41D0 (-GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage.c)
 *     ?_Tidy@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ @ 0x180117558 (-_Tidy@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801503F4 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@V-$basic_string_view@.c)
 *     ?GetSinkStateOrdinal@ScenarioInst@Diagnostics@Microsoft@@QEBA?AVReservedStateOrdinal@23@XZ @ 0x18016BBEC (-GetSinkStateOrdinal@ScenarioInst@Diagnostics@Microsoft@@QEBA-AVReservedStateOrdinal@23@XZ.c)
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18016BF68 (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=18
void __fastcall Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        const struct Microsoft::Diagnostics::ScenarioInst *a3)
{
  Microsoft::Diagnostics::ScenarioInst *v3; // rdi
  const struct Microsoft::Diagnostics::IScenarioDef *v4; // r14
  struct Microsoft::Diagnostics::ScenarioCounterStorage *ScenarioCounterStorage; // r15
  unsigned __int64 DurationInMillis; // r12
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  const char *v28; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v29; // rax
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  const char *v33; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v34; // rax
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  const char *v38; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v39; // rax
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // r8
  const char *v43; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v44; // rax
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // r8
  const char *v48; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v49; // rax
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // r8
  const char *v53; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v54; // rax
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // r8
  const char *v58; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v59; // rax
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // r8
  const char *v63; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v64; // rax
  __int64 v65; // rax
  __int64 v66; // rdx
  __int64 v67; // r8
  const char *v68; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v69; // rax
  __int64 v70; // rax
  __int64 v71; // rdx
  __int64 v72; // r8
  const char *v73; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v74; // rax
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // r8
  const char *v78; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v79; // rax
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 v82; // r8
  const char *v83; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v84; // rax
  __int64 v85; // rax
  __int64 v86; // rbx
  __int64 v87; // rbx
  __int64 v88; // rdx
  __int64 v89; // rdx
  __int64 v90; // rdx
  __int64 v91; // rdx
  __int64 v92; // rdx
  __int64 v93; // rbx
  __int64 v94; // rcx
  __int64 v95; // r8
  __int64 v96; // r9
  __int64 v97; // rdx
  __int64 v98; // r8
  const char *v99; // r9
  bool v100; // [rsp+160h] [rbp-4A8h] BYREF
  __int128 v101; // [rsp+170h] [rbp-498h] BYREF
  _BYTE v102[4]; // [rsp+180h] [rbp-488h] BYREF
  __int16 v103; // [rsp+184h] [rbp-484h] BYREF
  __int16 v104; // [rsp+188h] [rbp-480h] BYREF
  _BYTE v105[4]; // [rsp+18Ch] [rbp-47Ch] BYREF
  int v106; // [rsp+190h] [rbp-478h] BYREF
  int CurrentScenarioEscalationsByType; // [rsp+194h] [rbp-474h] BYREF
  int v108; // [rsp+198h] [rbp-470h] BYREF
  int v109; // [rsp+19Ch] [rbp-46Ch] BYREF
  int v110; // [rsp+1A0h] [rbp-468h] BYREF
  int CurrentScenarioReportsByType; // [rsp+1A4h] [rbp-464h] BYREF
  int v112; // [rsp+1A8h] [rbp-460h] BYREF
  int v113; // [rsp+1ACh] [rbp-45Ch] BYREF
  const struct Microsoft::Diagnostics::ScenarioInst *v114; // [rsp+1B0h] [rbp-458h] BYREF
  const struct Microsoft::Diagnostics::IScenarioDef *v115; // [rsp+1B8h] [rbp-450h] BYREF
  const wchar_t *v116; // [rsp+1C0h] [rbp-448h] BYREF
  const wchar_t *v117; // [rsp+1C8h] [rbp-440h] BYREF
  const wchar_t *v118; // [rsp+1D0h] [rbp-438h] BYREF
  const wchar_t *v119; // [rsp+1D8h] [rbp-430h] BYREF
  const wchar_t *v120; // [rsp+1E0h] [rbp-428h] BYREF
  const wchar_t *v121; // [rsp+1E8h] [rbp-420h] BYREF
  const wchar_t *v122; // [rsp+1F0h] [rbp-418h] BYREF
  const wchar_t *v123; // [rsp+1F8h] [rbp-410h] BYREF
  const wchar_t *v124; // [rsp+200h] [rbp-408h] BYREF
  const wchar_t *v125; // [rsp+208h] [rbp-400h] BYREF
  const wchar_t *v126; // [rsp+210h] [rbp-3F8h] BYREF
  const wchar_t *v127; // [rsp+218h] [rbp-3F0h] BYREF
  const wchar_t *v128; // [rsp+220h] [rbp-3E8h] BYREF
  const wchar_t *v129; // [rsp+228h] [rbp-3E0h] BYREF
  const wchar_t *v130; // [rsp+230h] [rbp-3D8h] BYREF
  const wchar_t *v131; // [rsp+238h] [rbp-3D0h] BYREF
  _BOOL8 v132; // [rsp+240h] [rbp-3C8h] BYREF
  unsigned __int64 v133; // [rsp+248h] [rbp-3C0h] BYREF
  __int64 v134; // [rsp+250h] [rbp-3B8h] BYREF
  __int64 v135; // [rsp+258h] [rbp-3B0h] BYREF
  const wchar_t *v136; // [rsp+260h] [rbp-3A8h] BYREF
  __int128 v137; // [rsp+268h] [rbp-3A0h] BYREF
  __int64 v138; // [rsp+278h] [rbp-390h]
  __int128 v139; // [rsp+280h] [rbp-388h] BYREF
  __int64 v140; // [rsp+290h] [rbp-378h]
  __int16 *v141; // [rsp+298h] [rbp-370h] BYREF
  int v142; // [rsp+2A0h] [rbp-368h]
  __int64 v143; // [rsp+2A8h] [rbp-360h] BYREF
  __int16 v144; // [rsp+2B0h] [rbp-358h]
  __int64 v145; // [rsp+2B8h] [rbp-350h] BYREF
  __int16 v146; // [rsp+2C0h] [rbp-348h]
  __int64 v147; // [rsp+2C8h] [rbp-340h] BYREF
  int v148; // [rsp+2D0h] [rbp-338h]
  __int16 *v149; // [rsp+2D8h] [rbp-330h] BYREF
  int v150; // [rsp+2E0h] [rbp-328h]
  __int64 v151; // [rsp+2E8h] [rbp-320h] BYREF
  int v152; // [rsp+2F0h] [rbp-318h]
  _BYTE v153[16]; // [rsp+2F8h] [rbp-310h] BYREF
  _BYTE v154[16]; // [rsp+308h] [rbp-300h] BYREF
  _BYTE v155[16]; // [rsp+318h] [rbp-2F0h] BYREF
  _BYTE v156[16]; // [rsp+328h] [rbp-2E0h] BYREF
  _BYTE v157[16]; // [rsp+338h] [rbp-2D0h] BYREF
  _BYTE v158[16]; // [rsp+348h] [rbp-2C0h] BYREF
  _BYTE v159[40]; // [rsp+358h] [rbp-2B0h] BYREF
  _BYTE v160[40]; // [rsp+380h] [rbp-288h] BYREF
  _BYTE v161[40]; // [rsp+3A8h] [rbp-260h] BYREF
  _BYTE v162[40]; // [rsp+3D0h] [rbp-238h] BYREF
  _BYTE v163[40]; // [rsp+3F8h] [rbp-210h] BYREF
  _BYTE v164[40]; // [rsp+420h] [rbp-1E8h] BYREF
  _BYTE v165[40]; // [rsp+448h] [rbp-1C0h] BYREF
  _BYTE v166[40]; // [rsp+470h] [rbp-198h] BYREF
  _BYTE v167[40]; // [rsp+498h] [rbp-170h] BYREF
  _BYTE v168[40]; // [rsp+4C0h] [rbp-148h] BYREF
  _BYTE v169[40]; // [rsp+4E8h] [rbp-120h] BYREF
  _BYTE v170[40]; // [rsp+510h] [rbp-F8h] BYREF
  _BYTE v171[40]; // [rsp+538h] [rbp-D0h] BYREF
  _BYTE v172[40]; // [rsp+560h] [rbp-A8h] BYREF
  _BYTE v173[40]; // [rsp+588h] [rbp-80h] BYREF
  _BYTE v174[40]; // [rsp+5B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+608h] [rbp+0h]

  v3 = a3;
  v4 = a2;
  v115 = a2;
  v114 = a3;
  if ( dword_1804793B8 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 0xC00000002LL) )
  {
    v139 = 0LL;
    v140 = 0LL;
    v104 = 0;
    v137 = 0LL;
    v138 = 0LL;
    v103 = 0;
    try
    {
      v104 = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg((__int64)v3, &v139);
      v103 = Microsoft::Diagnostics::ScenarioInst::PopulateSelectFieldsTlg(v3, &v137);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x373,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        v99);
      v4 = v115;
      v3 = v114;
    }
    ScenarioCounterStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioCounterStorage(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v97,
                               v98,
                               v99);
    v100 = 0;
    DurationInMillis = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(v3, &v100);
    if ( (unsigned int)dword_1804793B8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 0xC00000002LL) )
    {
      v147 = v137;
      v148 = (unsigned __int16)(WORD4(v137) - v137);
      v149 = &v103;
      v150 = 2;
      v151 = v139;
      v152 = (unsigned __int16)(WORD4(v139) - v139);
      v141 = &v104;
      v142 = 2;
      MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         2LL,
                         v7,
                         v8);
      v101 = *(_OWORD *)&off_1803AB930;
      v10 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(MetadataEngine, v174, &v101);
      if ( *(_QWORD *)(v10 + 24) > 7uLL )
        v10 = *(_QWORD *)v10;
      v136 = (const wchar_t *)v10;
      v14 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v11,
              v12,
              v13);
      v101 = *(_OWORD *)&off_1803AB8F0;
      v15 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v14, v173, &v101);
      if ( *(_QWORD *)(v15 + 24) > 7uLL )
        v15 = *(_QWORD *)v15;
      v116 = (const wchar_t *)v15;
      v19 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v16,
              v17,
              v18);
      v101 = *(_OWORD *)&off_1803AB900;
      v20 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v19, v172, &v101);
      if ( *(_QWORD *)(v20 + 24) > 7uLL )
        v20 = *(_QWORD *)v20;
      v117 = (const wchar_t *)v20;
      v24 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v21,
              v22,
              v23);
      v101 = *(_OWORD *)&off_1803AB910;
      v25 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v24, v171, &v101);
      if ( *(_QWORD *)(v25 + 24) > 7uLL )
        v25 = *(_QWORD *)v25;
      v118 = (const wchar_t *)v25;
      v29 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v26,
              v27,
              v28);
      v101 = *(_OWORD *)&off_1803AB920;
      v30 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v29, v170, &v101);
      if ( *(_QWORD *)(v30 + 24) > 7uLL )
        v30 = *(_QWORD *)v30;
      v119 = (const wchar_t *)v30;
      v34 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v31,
              v32,
              v33);
      v101 = *(_OWORD *)&off_1803AB8B0;
      v35 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v34, v169, &v101);
      if ( *(_QWORD *)(v35 + 24) > 7uLL )
        v35 = *(_QWORD *)v35;
      v120 = (const wchar_t *)v35;
      v39 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v36,
              v37,
              v38);
      v101 = *(_OWORD *)&off_1803AB8C0;
      v40 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v39, v168, &v101);
      if ( *(_QWORD *)(v40 + 24) > 7uLL )
        v40 = *(_QWORD *)v40;
      v121 = (const wchar_t *)v40;
      v44 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v41,
              v42,
              v43);
      v101 = *(_OWORD *)&off_1803AB8D0;
      v45 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v44, v167, &v101);
      if ( *(_QWORD *)(v45 + 24) > 7uLL )
        v45 = *(_QWORD *)v45;
      v122 = (const wchar_t *)v45;
      v49 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v46,
              v47,
              v48);
      v101 = *(_OWORD *)&off_1803AB8E0;
      v50 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v49, v166, &v101);
      if ( *(_QWORD *)(v50 + 24) > 7uLL )
        v50 = *(_QWORD *)v50;
      v123 = (const wchar_t *)v50;
      v124 = L"0";
      v54 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v51,
              v52,
              v53);
      v101 = *(_OWORD *)&off_1803AB870;
      v55 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v54, v165, &v101);
      if ( *(_QWORD *)(v55 + 24) > 7uLL )
        v55 = *(_QWORD *)v55;
      v125 = (const wchar_t *)v55;
      v59 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v56,
              v57,
              v58);
      v101 = *(_OWORD *)&off_1803AB880;
      v60 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v59, v164, &v101);
      if ( *(_QWORD *)(v60 + 24) > 7uLL )
        v60 = *(_QWORD *)v60;
      v126 = (const wchar_t *)v60;
      v64 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v61,
              v62,
              v63);
      v101 = *(_OWORD *)&off_1803AB890;
      v65 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v64, v163, &v101);
      if ( *(_QWORD *)(v65 + 24) > 7uLL )
        v65 = *(_QWORD *)v65;
      v127 = (const wchar_t *)v65;
      v69 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v66,
              v67,
              v68);
      v101 = *(_OWORD *)&off_1803AB8A0;
      v70 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v69, v162, &v101);
      if ( *(_QWORD *)(v70 + 24) > 7uLL )
        v70 = *(_QWORD *)v70;
      v128 = (const wchar_t *)v70;
      v74 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v71,
              v72,
              v73);
      v101 = *(_OWORD *)&off_1803AB840;
      v75 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v74, v161, &v101);
      if ( *(_QWORD *)(v75 + 24) > 7uLL )
        v75 = *(_QWORD *)v75;
      v129 = (const wchar_t *)v75;
      v79 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v76,
              v77,
              v78);
      v101 = *(_OWORD *)&off_1803AB850;
      v80 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v79, v160, &v101);
      if ( *(_QWORD *)(v80 + 24) > 7uLL )
        v80 = *(_QWORD *)v80;
      v130 = (const wchar_t *)v80;
      v84 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v81,
              v82,
              v83);
      v101 = *(_OWORD *)&off_1803AB860;
      v85 = Microsoft::Diagnostics::MetadataEngine::QueryMetadata(v84, v159, &v101);
      if ( *(_QWORD *)(v85 + 24) > 7uLL )
        v85 = *(_QWORD *)v85;
      v131 = (const wchar_t *)v85;
      v86 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 136LL))(
                          v4,
                          v153)
                      + 8);
      v143 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 136LL))(
                          v4,
                          v154);
      v144 = 2 * v86;
      v87 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 128LL))(
                          v4,
                          v155)
                      + 8);
      v145 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 128LL))(
                          v4,
                          v156);
      v146 = 2 * v87;
      v102[0] = *(_BYTE *)Microsoft::Diagnostics::ScenarioInst::GetSinkStateOrdinal(v3, v105);
      LOBYTE(v88) = -4;
      v106 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 192LL))(
               v4,
               v88);
      CurrentScenarioEscalationsByType = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioEscalationsByType(
                                           (__int64)ScenarioCounterStorage,
                                           (__int64)v4,
                                           0xFCu);
      LOBYTE(v89) = -3;
      v108 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 192LL))(
               v4,
               v89);
      v109 = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioEscalationsByType(
               (__int64)ScenarioCounterStorage,
               (__int64)v4,
               0xFDu);
      LOBYTE(v90) = -4;
      v110 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 184LL))(
               v4,
               v90);
      CurrentScenarioReportsByType = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(
                                       (__int64)ScenarioCounterStorage,
                                       (__int64)v4,
                                       0xFCu);
      LOBYTE(v91) = -5;
      v112 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 184LL))(
               v4,
               v91);
      v113 = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(
               (__int64)ScenarioCounterStorage,
               (__int64)v4,
               0xFBu);
      LOBYTE(v92) = -3;
      LODWORD(v114) = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v4 + 184LL))(
                        v4,
                        v92);
      LODWORD(v115) = Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(
                        (__int64)ScenarioCounterStorage,
                        (__int64)v4,
                        0xFDu);
      v132 = v100;
      v133 = DurationInMillis;
      v93 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 88LL))(
                          v4,
                          v157)
                      + 8);
      *(_QWORD *)&v101 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)v4 + 88LL))(
                                      v4,
                                      v158);
      WORD4(v101) = 2 * v93;
      v134 = (__int64)v3 + 12;
      v135 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v4 + 72LL))(v4);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
        v94,
        (__int64)&unk_180414E7C,
        v95,
        v96,
        &v135,
        &v134,
        (__int64 *)&v101,
        (__int64)&v133,
        (__int64)&v132,
        (__int64)&v115,
        (__int64)&v114,
        (__int64)&v113,
        (__int64)&v112,
        (__int64)&CurrentScenarioReportsByType,
        (__int64)&v110,
        (__int64)&v109,
        (__int64)&v108,
        (__int64)&CurrentScenarioEscalationsByType,
        (__int64)&v106,
        (__int64)v102,
        &v145,
        &v143,
        &v131,
        &v130,
        &v129,
        &v128,
        &v127,
        &v126,
        &v125,
        &v124,
        &v123,
        &v122,
        &v121,
        &v120,
        &v119,
        &v118,
        &v117,
        &v116,
        &v136,
        (__int64 *)&v141,
        &v151,
        (__int64 *)&v149,
        &v147);
      std::wstring::_Tidy_deallocate((__int64)v159);
      std::wstring::_Tidy_deallocate((__int64)v160);
      std::wstring::_Tidy_deallocate((__int64)v161);
      std::wstring::_Tidy_deallocate((__int64)v162);
      std::wstring::_Tidy_deallocate((__int64)v163);
      std::wstring::_Tidy_deallocate((__int64)v164);
      std::wstring::_Tidy_deallocate((__int64)v165);
      std::wstring::_Tidy_deallocate((__int64)v166);
      std::wstring::_Tidy_deallocate((__int64)v167);
      std::wstring::_Tidy_deallocate((__int64)v168);
      std::wstring::_Tidy_deallocate((__int64)v169);
      std::wstring::_Tidy_deallocate((__int64)v170);
      std::wstring::_Tidy_deallocate((__int64)v171);
      std::wstring::_Tidy_deallocate((__int64)v172);
      std::wstring::_Tidy_deallocate((__int64)v173);
      std::wstring::_Tidy_deallocate((__int64)v174);
    }
    std::vector<enum gsl::byte>::_Tidy(&v137);
    std::vector<enum gsl::byte>::_Tidy(&v139);
  }
}
