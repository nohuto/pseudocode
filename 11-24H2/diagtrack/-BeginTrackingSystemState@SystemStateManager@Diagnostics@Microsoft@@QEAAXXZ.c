/*
 * XREFs of ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180200234
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800B3D8C (--1-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-.c)
 *     ?make_registry_watcher_nothrow@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@1@PEAUHKEY__@@PEB_W_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1800B3DFC (-make_registry_watcher_nothrow@wil@@YA-AV-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800EA5D8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??1?$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@QEAA@XZ @ 0x180133C70 (--1-$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175730 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18017DB84 (--4-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watche.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C170 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801D90E0 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801D93DC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x1801FAEB8 (--$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$unique_stora.c)
 *     ??$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@K@Z @ 0x1801FE7FC (--$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z @ 0x1801FE860 (--$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 *     ??$make_wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBT_RM_QUIET_MODE_DATA@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@01@@Z @ 0x1801FEA38 (--$make_wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEA.c)
 *     ??$make_wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_PO_POWER_BUTTON_STATE@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@01@@Z @ 0x1801FEC10 (--$make_wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$.c)
 *     ??$make_wnf_subscription_state@W4PO_BATTERY_LEVEL@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBW4PO_BATTERY_LEVEL@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@W4PO_BATTERY_LEVEL@@@01@@Z @ 0x1801FEFC0 (--$make_wnf_subscription_state@W4PO_BATTERY_LEVEL@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-.c)
 *     ??$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADER@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1801FF198 (--$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADE.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator() @ 0x1801FFB4C (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_2_--_lambda_1_--operato.c)
 *     ?GetTotalBatteryCapacity@SystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z @ 0x180201474 (-GetTotalBatteryCapacity@SystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z.c)
 *     ?RegisterForNetworkListManagerEvents@SystemStateManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180201624 (-RegisterForNetworkListManagerEvents@SystemStateManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SetBatteryQuotaTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x180201904 (-SetBatteryQuotaTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AKPEAX@Z$1?PowerSettingUnregisterNotification@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180201F58 (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AKPEAX@Z$1-PowerSettingUnregisterNotification.c)
 *     ?store@?$_Atomic_storage@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEAAXUBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x180201FF0 (-store@-$_Atomic_storage@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEAAX.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  Microsoft::Diagnostics::SystemStateManager *v1; // rdi
  int v2; // eax
  __int64 v3; // rbx
  _QWORD *wnf; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  ULONG v9; // r8d
  int wnf_subscription; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  ULONG v15; // r8d
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  ULONG v21; // r8d
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  _QWORD *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  _QWORD *v30; // rax
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v32; // r9
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  DWORD v36; // eax
  __int64 v37; // r8
  __int64 v38; // r9
  wil::details::in1diag3 *v39; // rcx
  DWORD v40; // eax
  __int64 v41; // r8
  __int64 v42; // r9
  wil::details::in1diag3 *v43; // rcx
  _QWORD *v44; // rax
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rax
  _QWORD *registry_watcher_nothrow; // rax
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  _QWORD *v53; // rax
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  __int64 v57; // rcx
  ULONG v58; // r8d
  int v59; // eax
  int v60; // eax
  __int64 v61; // rdx
  __int64 v62; // r8
  const char *v63; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rbx
  wil *v65; // rcx
  unsigned int v66; // eax
  __int64 v67; // r8
  __int64 v68; // rdx
  __int64 v69; // r8
  const char *v70; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *v71; // rbx
  wil *v72; // rcx
  unsigned int v73; // eax
  __int64 v74; // r8
  __int64 v75; // rdx
  __int64 v76; // r8
  const char *v77; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *v78; // rbx
  wil *v79; // rcx
  unsigned int v80; // eax
  __int64 v81; // r8
  __int64 v82; // rdx
  __int64 v83; // r8
  const char *v84; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *v85; // rbx
  wil *v86; // rcx
  unsigned int v87; // eax
  __int64 v88; // r8
  __int64 v89; // rdx
  __int64 v90; // r8
  const char *v91; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *v92; // rbx
  wil *v93; // rcx
  unsigned int v94; // eax
  __int64 v95; // r8
  __int64 v96; // rdx
  __int64 v97; // r8
  const char *v98; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *v99; // rbx
  wil *v100; // rcx
  unsigned int v101; // eax
  __int64 v102; // r8
  __int64 v103; // rdx
  __int64 v104; // r8
  const char *v105; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *v106; // rbx
  wil *v107; // rcx
  unsigned int v108; // eax
  __int64 v109; // r8
  __int64 v110; // rdx
  __int64 v111; // r8
  const char *v112; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *v113; // rbx
  wil *v114; // rcx
  unsigned int v115; // eax
  __int64 v116; // r8
  __int64 v117; // rdx
  __int64 v118; // r8
  const char *v119; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *v120; // rbx
  wil *v121; // rcx
  unsigned int v122; // eax
  __int64 v123; // r8
  __int64 v124; // rdx
  __int64 v125; // r8
  const char *v126; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *v127; // rbx
  wil *v128; // rcx
  unsigned int v129; // eax
  __int64 v130; // r8
  __int64 v131; // rdx
  __int64 v132; // r8
  const char *v133; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *v134; // rbx
  wil *v135; // rcx
  unsigned int v136; // eax
  __int64 v137; // r8
  __int64 *v138; // rbp
  wil *v139; // rcx
  const char *v140; // r9
  __int64 *v141; // rdx
  const char *v142; // [rsp+20h] [rbp-288h]
  const char *v143; // [rsp+20h] [rbp-288h]
  const char *v144; // [rsp+20h] [rbp-288h]
  const char *v145; // [rsp+20h] [rbp-288h]
  const char *v146; // [rsp+20h] [rbp-288h]
  const char *v147; // [rsp+20h] [rbp-288h]
  const char *v148; // [rsp+20h] [rbp-288h]
  const char *v149; // [rsp+20h] [rbp-288h]
  const char *v150; // [rsp+20h] [rbp-288h]
  const char *v151; // [rsp+20h] [rbp-288h]
  const char *v152; // [rsp+20h] [rbp-288h]
  __int64 v153; // [rsp+0h] [rbp-2A8h] BYREF
  _BYTE *v154; // [rsp+20h] [rbp-288h]
  Concurrency::details::_RefCounter *v155; // [rsp+30h] [rbp-278h] BYREF
  char v156[8]; // [rsp+38h] [rbp-270h] BYREF
  Microsoft::Diagnostics::SystemStateManager *v157; // [rsp+40h] [rbp-268h]
  Concurrency::details::_RefCounter *v158; // [rsp+48h] [rbp-260h] BYREF
  Concurrency::details::_RefCounter *v159; // [rsp+50h] [rbp-258h] BYREF
  Concurrency::details::_RefCounter *v160; // [rsp+58h] [rbp-250h] BYREF
  int v161; // [rsp+60h] [rbp-248h] BYREF
  const wchar_t *v162; // [rsp+68h] [rbp-240h] BYREF
  unsigned __int64 v163; // [rsp+70h] [rbp-238h] BYREF
  __int128 v164; // [rsp+80h] [rbp-228h]
  __int128 v165; // [rsp+90h] [rbp-218h]
  __int128 v166; // [rsp+A0h] [rbp-208h] BYREF
  _QWORD Recipient[2]; // [rsp+B0h] [rbp-1F8h] BYREF
  __int128 v168; // [rsp+C0h] [rbp-1E8h]
  __int128 v169; // [rsp+D0h] [rbp-1D8h]
  __int128 v170; // [rsp+E0h] [rbp-1C8h]
  __int128 v171; // [rsp+F0h] [rbp-1B8h]
  __int128 v172; // [rsp+100h] [rbp-1A8h]
  __int128 v173; // [rsp+110h] [rbp-198h]
  __int128 v174; // [rsp+120h] [rbp-188h]
  __int128 v175; // [rsp+130h] [rbp-178h]
  __int128 v176; // [rsp+140h] [rbp-168h]
  __int128 v177; // [rsp+160h] [rbp-148h]
  __int128 v178; // [rsp+170h] [rbp-138h]
  __int128 v179; // [rsp+180h] [rbp-128h]
  __int128 v180; // [rsp+190h] [rbp-118h]
  __int128 v181; // [rsp+1A0h] [rbp-108h]
  __int128 v182; // [rsp+1B0h] [rbp-F8h]
  __int128 v183; // [rsp+1C0h] [rbp-E8h]
  __int128 v184; // [rsp+1D0h] [rbp-D8h]
  __int128 v185; // [rsp+1E0h] [rbp-C8h]
  _OWORD v186[2]; // [rsp+1F0h] [rbp-B8h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+210h] [rbp-98h] BYREF
  _BYTE v188[8]; // [rsp+220h] [rbp-88h] BYREF
  __int64 (__fastcall **v189)(); // [rsp+228h] [rbp-80h] BYREF
  Microsoft::Diagnostics::SystemStateManager *v190; // [rsp+230h] [rbp-78h]
  __int64 (__fastcall ***v191)(); // [rsp+290h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  v1 = this;
  v157 = this;
  v163 = 0LL;
  LODWORD(v155) = 0;
  v156[0] = 0;
  v2 = wil::wnf_query_nothrow<_SEB_EVENT_HEADER>((__int64)this, v156, &v163, (ULONG *)&v155);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      843LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v2,
      (int)v154);
  if ( v156[0] )
  {
    v3 = (v163 >> 1) & 1;
    _InterlockedExchange64((volatile __int64 *)v1 + 30, v3 | (2 * GetTickCount64()));
    if ( !v3 )
    {
      *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = 0LL;
      SystemTimeAsFileTime[0].dwHighDateTime = Microsoft::Diagnostics::SystemStateManager::GetTotalBatteryCapacity((unsigned int *)SystemTimeAsFileTime);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime[1]);
      v186[0] = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
      std::_Atomic_storage<Microsoft::Diagnostics::SystemStateManager::BatteryInfo,16>::store((char *)v1 + 428, v186);
    }
  }
  *(_QWORD *)&v182 = "WNF AC";
  *((_QWORD *)&v182 + 1) = 6LL;
  v186[0] = v182;
  Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
  try
  {
    v189 = off_180393C68;
    v190 = v1;
    v191 = &v189;
    wnf = wil::make_wnf_subscription<_SEB_EVENT_HEADER>(&v155, &WNF_SEB_SYSTEM_AC);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)v1 + 104,
      wnf);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v155);
    wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)v188);
  }
  catch ( ... )
  {
    if ( (unsigned int)dword_180466348 > 2 )
    {
      v155 = (Concurrency::details::_RefCounter *)"BeginTrackingSystemState";
      SystemTimeAsFileTime[0] = (_FILETIME)"Subscribing AC";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v5,
        (__int64)&unk_1803F7670,
        v6,
        v7,
        (const wchar_t **)SystemTimeAsFileTime,
        (const wchar_t **)&v155);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v61,
                          v62,
                          v63);
      *(_QWORD *)&v184 = "Subscribing AC";
      *((_QWORD *)&v184 + 1) = 14LL;
      v66 = wil::ResultFromCaughtException(v65);
      v186[0] = v184;
      Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(TelemetryAssert, v66, v67, v186);
    }
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0xF4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Subscribing AC",
      v152);
    v1 = v157;
  }
  try
  {
    *(_QWORD *)&v168 = "WNF Battery";
    *((_QWORD *)&v168 + 1) = 11LL;
    v186[0] = v168;
    Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
    v189 = off_180393CB8;
    v190 = v1;
    v191 = &v189;
    v155 = 0LL;
    wnf_subscription = wil::details::make_wnf_subscription_state<enum PO_BATTERY_LEVEL>(v8, (__int64)v188, v9, &v155);
    if ( wnf_subscription < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1084LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)(unsigned int)wnf_subscription,
        (int)v154);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)v1 + 102,
      &v155);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v155);
    wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)v188);
  }
  catch ( ... )
  {
    if ( (unsigned int)dword_180466348 > 2 )
    {
      SystemTimeAsFileTime[0] = (_FILETIME)"BeginTrackingSystemState";
      v155 = (Concurrency::details::_RefCounter *)"Subscribing Battery";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v11,
        (__int64)&unk_1803F7670,
        v12,
        v13,
        (const wchar_t **)&v155,
        (const wchar_t **)SystemTimeAsFileTime);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v71 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v68,
              v69,
              v70);
      *(_QWORD *)&v169 = "Subscribing Battery";
      *((_QWORD *)&v169 + 1) = 19LL;
      v73 = wil::ResultFromCaughtException(v72);
      v186[0] = v169;
      Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(v71, v73, v74, v186);
    }
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x10C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Subscribing Battery",
      v151);
    v1 = v157;
  }
  try
  {
    *(_QWORD *)&v170 = "WNF PowerButton";
    *((_QWORD *)&v170 + 1) = 15LL;
    v186[0] = v170;
    Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
    v189 = off_180393C90;
    v190 = v1;
    v191 = &v189;
    v155 = 0LL;
    v16 = wil::details::make_wnf_subscription_state<_PO_POWER_BUTTON_STATE>(v14, (__int64)v188, v15, &v155);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1084LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)(unsigned int)v16,
        (int)v154);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)v1 + 103,
      &v155);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v155);
    wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)v188);
  }
  catch ( ... )
  {
    if ( (unsigned int)dword_180466348 > 2 )
    {
      SystemTimeAsFileTime[0] = (_FILETIME)"BeginTrackingSystemState";
      v155 = (Concurrency::details::_RefCounter *)"Subscribing PowerButton";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v17,
        (__int64)&unk_1803F7670,
        v18,
        v19,
        (const wchar_t **)&v155,
        (const wchar_t **)SystemTimeAsFileTime);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v78 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v75,
              v76,
              v77);
      *(_QWORD *)&v171 = "Subscribing PowerButton";
      *((_QWORD *)&v171 + 1) = 23LL;
      v80 = wil::ResultFromCaughtException(v79);
      v186[0] = v171;
      Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(v78, v80, v81, v186);
    }
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x147,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Subscribing PowerButton",
      v150);
    v1 = v157;
  }
  try
  {
    *(_QWORD *)&v172 = "WNF QuietMode";
    *((_QWORD *)&v172 + 1) = 13LL;
    v186[0] = v172;
    Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
    v189 = off_180393BF0;
    v190 = v1;
    v191 = &v189;
    v155 = 0LL;
    v22 = wil::details::make_wnf_subscription_state<_RM_QUIET_MODE_DATA>(v20, (__int64)v188, v21, &v155);
    if ( v22 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1084LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)(unsigned int)v22,
        (int)v154);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)v1 + 101,
      &v155);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v155);
    wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)v188);
  }
  catch ( ... )
  {
    if ( (unsigned int)dword_180466348 > 2 )
    {
      SystemTimeAsFileTime[0] = (_FILETIME)"BeginTrackingSystemState";
      v155 = (Concurrency::details::_RefCounter *)"Subscribing QuietMode";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v23,
        (__int64)&unk_1803F7670,
        v24,
        v25,
        (const wchar_t **)&v155,
        (const wchar_t **)SystemTimeAsFileTime);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v85 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v82,
              v83,
              v84);
      *(_QWORD *)&v173 = "Subscribing QuietMode";
      *((_QWORD *)&v173 + 1) = 21LL;
      v87 = wil::ResultFromCaughtException(v86);
      v186[0] = v173;
      Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(v85, v87, v88, v186);
    }
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x167,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Subscribing QuietMode",
      v149);
    v1 = v157;
  }
  try
  {
    *(_QWORD *)&v174 = "WNF InternetPresent";
    *((_QWORD *)&v174 + 1) = 19LL;
    v186[0] = v174;
    Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
    v189 = off_180393C40;
    v190 = v1;
    v191 = &v189;
    v26 = wil::make_wnf_subscription<_SEB_EVENT_HEADER>(&v159, &WNF_SEB_INTERNET_PRESENT);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)v1 + 106,
      v26);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v159);
    wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)v188);
  }
  catch ( ... )
  {
    if ( (unsigned int)dword_180466348 > 2 )
    {
      v159 = (Concurrency::details::_RefCounter *)"BeginTrackingSystemState";
      SystemTimeAsFileTime[0] = (_FILETIME)"Subscribing InternetPresent";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v27,
        (__int64)&unk_1803F7670,
        v28,
        v29,
        (const wchar_t **)SystemTimeAsFileTime,
        (const wchar_t **)&v159);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v92 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v89,
              v90,
              v91);
      *(_QWORD *)&v175 = "Subscribing InternetPresent";
      *((_QWORD *)&v175 + 1) = 27LL;
      v94 = wil::ResultFromCaughtException(v93);
      v186[0] = v175;
      Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(v92, v94, v95, v186);
    }
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x197,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Subscribing InternetPresent",
      v148);
    v1 = v157;
  }
  *(_QWORD *)&v176 = "WNF FreeNetwork";
  *((_QWORD *)&v176 + 1) = 15LL;
  v186[0] = v176;
  Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
  v189 = off_180393C18;
  v190 = v1;
  v191 = &v189;
  v30 = wil::make_wnf_subscription<_SEB_EVENT_HEADER>(&v158, &WNF_SEB_FREE_NETWORK_PRESENT);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (_QWORD *)v1 + 105,
    v30);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v158);
  wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)v188);
  try
  {
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::SystemStateManager,&private: void Microsoft::Diagnostics::SystemStateManager::UpdateBatteryQuotaExceeded(void)>,
                        v1,
                        0LL);
    if ( !ThreadpoolTimer )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1C6,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        v32);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)v1 + 113,
      ThreadpoolTimer);
    Microsoft::Diagnostics::SystemStateManager::SetBatteryQuotaTimer(v1);
  }
  catch ( ... )
  {
    if ( (unsigned int)dword_180466348 > 2 )
    {
      v158 = (Concurrency::details::_RefCounter *)"BeginTrackingSystemState";
      v159 = (Concurrency::details::_RefCounter *)"Battery quota timer";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v33,
        (__int64)&unk_1803F7670,
        v34,
        v35,
        (const wchar_t **)&v159,
        (const wchar_t **)&v158);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v99 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v96,
              v97,
              v98);
      *(_QWORD *)&v177 = "Battery quota timer";
      *((_QWORD *)&v177 + 1) = 19LL;
      v101 = wil::ResultFromCaughtException(v100);
      v186[0] = v177;
      Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(v99, v101, v102, v186);
    }
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x1CA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Battery quota timer",
      v147);
    v1 = v157;
  }
  try
  {
    Recipient[0] = Microsoft::Diagnostics::SystemStateManager::StaticPowerCallback;
    Recipient[1] = v1;
    *(_QWORD *)&v178 = "PowerSetting LowPower";
    *((_QWORD *)&v178 + 1) = 21LL;
    v186[0] = v178;
    Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
    wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PowerSettingUnregisterNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (char *)v1 + 880,
      0LL);
    v36 = PowerSettingRegisterNotification(&GUID_LOW_POWER_EPOCH, 2u, Recipient, (PHPOWERNOTIFY)v1 + 110);
    v39 = retaddr;
    if ( v36 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        473LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        (const char *)v36,
        (unsigned int)v154);
  }
  catch ( ... )
  {
    if ( (unsigned int)dword_180466348 > 2 )
    {
      v158 = (Concurrency::details::_RefCounter *)"BeginTrackingSystemState";
      v159 = (Concurrency::details::_RefCounter *)"Subscribing PowerSetting LowPower";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)v39,
        (__int64)&unk_1803F7670,
        v37,
        v38,
        (const wchar_t **)&v159,
        (const wchar_t **)&v158);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v106 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
               v103,
               v104,
               v105);
      *(_QWORD *)&v179 = "Subscribing PowerSetting LowPower";
      *((_QWORD *)&v179 + 1) = 33LL;
      v108 = wil::ResultFromCaughtException(v107);
      v186[0] = v179;
      Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(v106, v108, v109, v186);
    }
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x1DB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Subscribing PowerSetting LowPower",
      v146);
    v1 = v157;
  }
  try
  {
    *(_QWORD *)&v180 = "PowerSetting UserPresence";
    *((_QWORD *)&v180 + 1) = 25LL;
    v186[0] = v180;
    Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
    wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PowerSettingUnregisterNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (char *)v1 + 888,
      0LL);
    v40 = PowerSettingRegisterNotification(&GUID_GLOBAL_USER_PRESENCE, 2u, Recipient, (PHPOWERNOTIFY)v1 + 111);
    v43 = retaddr;
    if ( v40 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        486LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        (const char *)v40,
        (unsigned int)v154);
  }
  catch ( ... )
  {
    if ( (unsigned int)dword_180466348 > 2 )
    {
      v158 = (Concurrency::details::_RefCounter *)"BeginTrackingSystemState";
      v159 = (Concurrency::details::_RefCounter *)"Subscribing PowerSetting UserPresence";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)v43,
        (__int64)&unk_1803F7670,
        v41,
        v42,
        (const wchar_t **)&v159,
        (const wchar_t **)&v158);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v113 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
               v110,
               v111,
               v112);
      *(_QWORD *)&v181 = "Subscribing PowerSetting UserPresence";
      *((_QWORD *)&v181 + 1) = 37LL;
      v115 = wil::ResultFromCaughtException(v114);
      v186[0] = v181;
      Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(v113, v115, v116, v186);
    }
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x1E8,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Subscribing PowerSetting UserPresence",
      v145);
    v1 = v157;
  }
  if ( (((_WORD)qword_180475172 - 2) & 0xFFFD) != 0 )
  {
    *(_QWORD *)&v165 = "WNF SMODE";
    *((_QWORD *)&v165 + 1) = 9LL;
    v186[0] = v165;
    Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
    try
    {
      v189 = off_180393B50;
      v190 = v1;
      v191 = &v189;
      v53 = wil::make_wnf_subscription<wil::details::empty_wnf_state>(&v160, &WNF_CI_SMODE_CHANGE);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
        (_QWORD *)v1 + 108,
        v53);
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v160);
      wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)v188);
    }
    catch ( ... )
    {
      if ( (unsigned int)dword_180466348 > 2 )
      {
        v160 = (Concurrency::details::_RefCounter *)"BeginTrackingSystemState";
        v158 = (Concurrency::details::_RefCounter *)"Subscribing SMODE";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v54,
          (__int64)&unk_1803F7670,
          v55,
          v56,
          (const wchar_t **)&v158,
          (const wchar_t **)&v160);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        v127 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                 v124,
                 v125,
                 v126);
        *(_QWORD *)&v164 = "Subscribing SMODE";
        *((_QWORD *)&v164 + 1) = 17LL;
        v129 = wil::ResultFromCaughtException(v128);
        v186[0] = v164;
        Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(v127, v129, v130, v186);
      }
      wil::details::in1diag3::Log_CaughtExceptionMsg(
        retaddr,
        (void *)0x214,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        "Subscribing SMODE",
        v143);
      v1 = v157;
    }
  }
  else
  {
    *(_QWORD *)&v164 = "WNF CI";
    *((_QWORD *)&v164 + 1) = 6LL;
    v186[0] = v164;
    Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
    try
    {
      v189 = off_180393B78;
      v190 = v1;
      v191 = &v189;
      v44 = wil::make_wnf_subscription<wil::details::empty_wnf_state>(&v160, &WNF_CI_CODEINTEGRITY_MODE_CHANGE);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
        (_QWORD *)v1 + 109,
        v44);
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v160);
      wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)v188);
    }
    catch ( ... )
    {
      if ( (unsigned int)dword_180466348 > 2 )
      {
        v160 = (Concurrency::details::_RefCounter *)"BeginTrackingSystemState";
        v158 = (Concurrency::details::_RefCounter *)"Subscribing CI";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v45,
          (__int64)&unk_1803F7670,
          v46,
          v47,
          (const wchar_t **)&v158,
          (const wchar_t **)&v160);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        v120 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                 v117,
                 v118,
                 v119);
        *(_QWORD *)&v165 = "Subscribing CI";
        *((_QWORD *)&v165 + 1) = 14LL;
        v122 = wil::ResultFromCaughtException(v121);
        v186[0] = v165;
        Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(v120, v122, v123, v186);
      }
      wil::details::in1diag3::Log_CaughtExceptionMsg(
        retaddr,
        (void *)0x1FD,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        "Subscribing CI",
        v144);
      v1 = v157;
    }
  }
  try
  {
    *(_QWORD *)&v183 = "WNF ActivePolicyCode";
    *((_QWORD *)&v183 + 1) = 20LL;
    v186[0] = v183;
    Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
    v189 = off_180393BC8;
    v190 = v1;
    v191 = &v189;
    v48 = std::wstring::wstring((__int64)v186, &off_18039BC70);
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v48);
    v154 = v188;
    registry_watcher_nothrow = wil::make_registry_watcher_nothrow(&v162);
    wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>::operator=(
      (_QWORD *)v1 + 112,
      registry_watcher_nothrow);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>((__int64 *)&v162);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v186);
    wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)v188);
  }
  catch ( ... )
  {
    if ( (unsigned int)dword_180466348 > 2 )
    {
      v162 = (const wchar_t *)"BeginTrackingSystemState";
      v160 = (Concurrency::details::_RefCounter *)"Subscribing ActivePolicyCode";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v50,
        (__int64)&unk_1803F7670,
        v51,
        v52,
        (const wchar_t **)&v160,
        &v162);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v134 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
               v131,
               v132,
               v133);
      *(_QWORD *)&v166 = "Subscribing ActivePolicyCode";
      *((_QWORD *)&v166 + 1) = 28LL;
      v136 = wil::ResultFromCaughtException(v135);
      v186[0] = v166;
      Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(v134, v136, v137, v186);
    }
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x224,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Subscribing ActivePolicyCode",
      v142);
    v1 = v157;
  }
  v161 = 0;
  v186[0] = *(_OWORD *)&off_18039BC50;
  v166 = *(_OWORD *)&off_18039BC60;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v166, v186, &v161);
  *((_BYTE *)v1 + 234) = v161 != 0;
  *(_QWORD *)&v185 = "WNF XBOX LPMWA";
  *((_QWORD *)&v185 + 1) = 14LL;
  v186[0] = v185;
  Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
  v189 = off_180393BA0;
  v190 = v1;
  v191 = &v189;
  v155 = 0LL;
  v59 = wil::details::make_wnf_subscription_state<int>(v57, (__int64)v188, v58, &v155);
  if ( v59 < 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1084LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)(unsigned int)v59,
        (int)v154);
    }
    catch ( ... )
    {
      v141 = &v153;
      v138 = v141;
      if ( (unsigned int)wil::ResultFromCaughtException(v139) == -2147024891 )
      {
        if ( (unsigned int)dword_180466348 > 3 && tlgKeywordOn((__int64)&dword_180466348, 1024LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (__int64)&dword_180466348,
            byte_1803FAE2F);
      }
      else
      {
        wil::details::in1diag3::Log_CaughtException(
          (wil::details::in1diag3 *)v138[85],
          (void *)0x24E,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
          v140);
      }
      v1 = v157;
      goto LABEL_24;
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (_QWORD *)v1 + 107,
    &v155);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v155);
  wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)v188);
LABEL_24:
  v60 = Microsoft::Diagnostics::SystemStateManager::RegisterForNetworkListManagerEvents(v1);
  if ( v60 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x252,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)(unsigned int)v60);
}
