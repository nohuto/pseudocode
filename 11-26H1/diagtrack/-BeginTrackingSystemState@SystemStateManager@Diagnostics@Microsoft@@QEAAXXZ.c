/*
 * XREFs of ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18025318C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?RegisterForNetworkListManagerEvents@SystemStateManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800162AC (-RegisterForNetworkListManagerEvents@SystemStateManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsAgent@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180055E00 (-IsAgent@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18013C478 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?make_registry_watcher_nothrow@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@1@PEAUHKEY__@@PEB_W_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18013D198 (-make_registry_watcher_nothrow@wil@@YA-AV-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@.c)
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18013DFEC (--4-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watche.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013E034 (--1-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-.c)
 *     ??1?$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@QEAA@XZ @ 0x18013F8A8 (--1-$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@QEAA@XZ.c)
 *     ??$make_wnf_subscription@U_PO_POWER_BUTTON_STATE@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_PO_POWER_BUTTON_STATE@@@Z@wistd@@K@Z @ 0x1801C4204 (--$make_wnf_subscription@U_PO_POWER_BUTTON_STATE@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-.c)
 *     ??$make_wnf_subscription@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z @ 0x1801C4260 (--$make_wnf_subscription@H@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf.c)
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x1801C42BC (--$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$unique_stora.c)
 *     ??$make_wnf_subscription@W4PO_BATTERY_LEVEL@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBW4PO_BATTERY_LEVEL@@@Z@wistd@@K@Z @ 0x1801C4318 (--$make_wnf_subscription@W4PO_BATTERY_LEVEL@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ??$make_wnf_subscription@T_RM_QUIET_MODE_DATA@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBT_RM_QUIET_MODE_DATA@@@Z@wistd@@K@Z @ 0x1801C4374 (--$make_wnf_subscription@T_RM_QUIET_MODE_DATA@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$re.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AKPEAX@Z$1?PowerSettingUnregisterNotification@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801E8928 (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AKPEAX@Z$1-PowerSettingUnregisterNotification.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801F4F6C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ?SetBatteryQuotaTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801F5600 (-SetBatteryQuotaTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801F6330 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator() @ 0x1801F7E64 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_2_--_lambda_1_--operato.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     wistd::function_void___cdecl(_EA_EVENT_HEADER_const_&)_::function_void___cdecl(_EA_EVENT_HEADER_const_&)___Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_9_::_lambda_2__void_ @ 0x180251E50 (wistd--function_void___cdecl(_EA_EVENT_HEADER_const_-)_--function_void___cdecl(_EA_EVENT_HEADER_.c)
 *     wistd::function_void___cdecl(_EA_EVENT_HEADER_const_&)_::function_void___cdecl(_EA_EVENT_HEADER_const_&)___Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_49_::_lambda_6__void_ @ 0x180251E74 (wistd--function_void___cdecl(_EA_EVENT_HEADER_const_-)_--function_void___cdecl(_EA__ea_180251E74.c)
 *     wistd::function_void___cdecl(_EA_EVENT_HEADER_const_&)_::function_void___cdecl(_EA_EVENT_HEADER_const_&)___Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_59_::_lambda_7__void_ @ 0x180251E98 (wistd--function_void___cdecl(_EA_EVENT_HEADER_const_-)_--function_void___cdecl(_EA__ea_180251E98.c)
 *     ??$make_wnf_subscription@U_EA_EVENT_HEADER@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_EA_EVENT_HEADER@@@Z@wistd@@K@Z @ 0x1802520EC (--$make_wnf_subscription@U_EA_EVENT_HEADER@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ??$wnf_query@U_EA_EVENT_HEADER@@@wil@@YA_NAEBU_WNF_STATE_NAME@@PEAU_EA_EVENT_HEADER@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1802522FC (--$wnf_query@U_EA_EVENT_HEADER@@@wil@@YA_NAEBU_WNF_STATE_NAME@@PEAU_EA_EVENT_HEADER@@PEAUWNF_CHA.c)
 *     ?GetTotalBatteryCapacity@SystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z @ 0x180254024 (-GetTotalBatteryCapacity@SystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z.c)
 *     ?store@?$_Atomic_storage@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEAAXUBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x180254A80 (-store@-$_Atomic_storage@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEAAX.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  Microsoft::Diagnostics::SystemStateManager *v1; // rdi
  __int64 v2; // rbx
  _QWORD *wnf; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  _QWORD *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  _QWORD *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v31; // r9
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  DWORD v35; // eax
  __int64 v36; // r8
  __int64 v37; // r9
  wil::details::in1diag3 *v38; // rcx
  DWORD v39; // eax
  __int64 v40; // r8
  __int64 v41; // r9
  wil::details::in1diag3 *v42; // rcx
  _QWORD *v43; // rax
  _QWORD *v44; // rax
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  _QWORD *registry_watcher_nothrow; // rax
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rdx
  _QWORD *v53; // rax
  wil *v54; // rcx
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // r8
  const char *v58; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rbx
  wil *v60; // rcx
  unsigned int v61; // eax
  __int64 v62; // r8
  __int64 v63; // rdx
  __int64 v64; // r8
  const char *v65; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *v66; // rbx
  wil *v67; // rcx
  unsigned int v68; // eax
  __int64 v69; // r8
  __int64 v70; // rdx
  __int64 v71; // r8
  const char *v72; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *v73; // rbx
  wil *v74; // rcx
  unsigned int v75; // eax
  __int64 v76; // r8
  __int64 v77; // rdx
  __int64 v78; // r8
  const char *v79; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *v80; // rbx
  wil *v81; // rcx
  unsigned int v82; // eax
  __int64 v83; // r8
  __int64 v84; // rdx
  __int64 v85; // r8
  const char *v86; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *v87; // rbx
  wil *v88; // rcx
  unsigned int v89; // eax
  __int64 v90; // r8
  __int64 v91; // rdx
  __int64 v92; // r8
  const char *v93; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *v94; // rbx
  wil *v95; // rcx
  unsigned int v96; // eax
  __int64 v97; // r8
  __int64 v98; // rdx
  __int64 v99; // r8
  const char *v100; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *v101; // rbx
  wil *v102; // rcx
  unsigned int v103; // eax
  __int64 v104; // r8
  __int64 v105; // rdx
  __int64 v106; // r8
  const char *v107; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *v108; // rbx
  wil *v109; // rcx
  unsigned int v110; // eax
  __int64 v111; // r8
  __int64 v112; // rdx
  __int64 v113; // r8
  const char *v114; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *v115; // rbx
  wil *v116; // rcx
  unsigned int v117; // eax
  __int64 v118; // r8
  __int64 v119; // rdx
  __int64 v120; // r8
  const char *v121; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *v122; // rbx
  wil *v123; // rcx
  unsigned int v124; // eax
  __int64 v125; // r8
  __int64 v126; // rdx
  __int64 v127; // r8
  const char *v128; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *v129; // rbx
  wil *v130; // rcx
  unsigned int v131; // eax
  __int64 v132; // r8
  const char *v133; // r9
  const char *v134; // [rsp+20h] [rbp-F8h]
  const char *v135; // [rsp+20h] [rbp-F8h]
  const char *v136; // [rsp+20h] [rbp-F8h]
  const char *v137; // [rsp+20h] [rbp-F8h]
  const char *v138; // [rsp+20h] [rbp-F8h]
  const char *v139; // [rsp+20h] [rbp-F8h]
  const char *v140; // [rsp+20h] [rbp-F8h]
  const char *v141; // [rsp+20h] [rbp-F8h]
  const char *v142; // [rsp+20h] [rbp-F8h]
  const char *v143; // [rsp+20h] [rbp-F8h]
  const char *v144; // [rsp+20h] [rbp-F8h]
  unsigned int v145; // [rsp+20h] [rbp-F8h]
  const wchar_t *v146; // [rsp+30h] [rbp-E8h] BYREF
  Microsoft::Diagnostics::SystemStateManager *v147; // [rsp+38h] [rbp-E0h]
  int v148; // [rsp+40h] [rbp-D8h] BYREF
  unsigned __int64 v149; // [rsp+48h] [rbp-D0h] BYREF
  _QWORD Recipient[2]; // [rsp+50h] [rbp-C8h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+60h] [rbp-B8h] BYREF
  _OWORD v152[2]; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v153; // [rsp+90h] [rbp-88h] BYREF
  __int64 (__fastcall **v154)(); // [rsp+98h] [rbp-80h] BYREF
  Microsoft::Diagnostics::SystemStateManager *v155; // [rsp+A0h] [rbp-78h]
  __int64 (__fastcall ***v156)(); // [rsp+100h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v1 = this;
  v147 = this;
  v149 = 0LL;
  LODWORD(v146) = 0;
  if ( wil::wnf_query<_EA_EVENT_HEADER>((__int64)this, (__int64)&v149, (__int64)&v146) )
  {
    v2 = (v149 >> 1) & 1;
    _InterlockedExchange64((volatile __int64 *)v1 + 48, v2 | (2 * GetTickCount64()));
    if ( !v2 )
    {
      *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = 0LL;
      SystemTimeAsFileTime[0].dwHighDateTime = Microsoft::Diagnostics::SystemStateManager::GetTotalBatteryCapacity((unsigned int *)SystemTimeAsFileTime);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime[1]);
      v152[0] = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
      std::_Atomic_storage<Microsoft::Diagnostics::SystemStateManager::BatteryInfo,16>::store((char *)v1 + 668, v152);
    }
  }
  SystemTimeAsFileTime[0] = (_FILETIME)"WNF AC";
  SystemTimeAsFileTime[1] = (_FILETIME)6LL;
  Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
  wistd::function_void___cdecl__EA_EVENT_HEADER_const____::function_void___cdecl__EA_EVENT_HEADER_const______Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_9_::_lambda_2__void_(
    &v153,
    (__int64)v1);
  try
  {
    wnf = wil::make_wnf_subscription<_EA_EVENT_HEADER>(SystemTimeAsFileTime, &WNF_SEB_SYSTEM_AC);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)v1 + 152,
      wnf);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>((Concurrency::details::_RefCounter **)SystemTimeAsFileTime);
    wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)&v153);
  }
  catch ( ... )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      SystemTimeAsFileTime[0] = (_FILETIME)"BeginTrackingSystemState";
      v146 = (const wchar_t *)"Subscribing AC";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v4,
        byte_180409D94,
        v5,
        v6,
        &v146,
        (const wchar_t **)SystemTimeAsFileTime);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v56,
                          v57,
                          v58);
      SystemTimeAsFileTime[0] = (_FILETIME)"Subscribing AC";
      SystemTimeAsFileTime[1] = (_FILETIME)14LL;
      v61 = wil::ResultFromCaughtException(v60);
      v152[0] = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
      Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(TelemetryAssert, v61, v62, v152);
    }
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0xF4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Subscribing AC",
      v144);
    v1 = v147;
  }
  try
  {
    SystemTimeAsFileTime[0] = (_FILETIME)"WNF Battery";
    SystemTimeAsFileTime[1] = (_FILETIME)11LL;
    Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
    v154 = off_1803976C0;
    v155 = v1;
    v156 = &v154;
    v8 = wil::make_wnf_subscription<enum PO_BATTERY_LEVEL>(SystemTimeAsFileTime, v7, (__int64)&v153);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)v1 + 150,
      v8);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>((Concurrency::details::_RefCounter **)SystemTimeAsFileTime);
    wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)&v153);
  }
  catch ( ... )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      SystemTimeAsFileTime[0] = (_FILETIME)"BeginTrackingSystemState";
      v146 = (const wchar_t *)"Subscribing Battery";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v9,
        byte_180409CE3,
        v10,
        v11,
        &v146,
        (const wchar_t **)SystemTimeAsFileTime);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v66 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v63,
              v64,
              v65);
      SystemTimeAsFileTime[0] = (_FILETIME)"Subscribing Battery";
      SystemTimeAsFileTime[1] = (_FILETIME)19LL;
      v68 = wil::ResultFromCaughtException(v67);
      v152[0] = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
      Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(v66, v68, v69, v152);
    }
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x10C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Subscribing Battery",
      v143);
    v1 = v147;
  }
  try
  {
    SystemTimeAsFileTime[0] = (_FILETIME)"WNF PowerButton";
    SystemTimeAsFileTime[1] = (_FILETIME)15LL;
    Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
    v154 = off_1803975F8;
    v155 = v1;
    v156 = &v154;
    v13 = wil::make_wnf_subscription<_PO_POWER_BUTTON_STATE>(SystemTimeAsFileTime, v12, (__int64)&v153);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)v1 + 151,
      v13);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>((Concurrency::details::_RefCounter **)SystemTimeAsFileTime);
    wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)&v153);
  }
  catch ( ... )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      SystemTimeAsFileTime[0] = (_FILETIME)"BeginTrackingSystemState";
      v146 = (const wchar_t *)"Subscribing PowerButton";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v14,
        byte_180409D59,
        v15,
        v16,
        &v146,
        (const wchar_t **)SystemTimeAsFileTime);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v73 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v70,
              v71,
              v72);
      SystemTimeAsFileTime[0] = (_FILETIME)"Subscribing PowerButton";
      SystemTimeAsFileTime[1] = (_FILETIME)23LL;
      v75 = wil::ResultFromCaughtException(v74);
      v152[0] = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
      Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(v73, v75, v76, v152);
    }
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x147,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Subscribing PowerButton",
      v142);
    v1 = v147;
  }
  try
  {
    SystemTimeAsFileTime[0] = (_FILETIME)"WNF QuietMode";
    SystemTimeAsFileTime[1] = (_FILETIME)13LL;
    Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
    v154 = off_180397670;
    v155 = v1;
    v156 = &v154;
    v18 = wil::make_wnf_subscription<_RM_QUIET_MODE_DATA>(SystemTimeAsFileTime, v17, (__int64)&v153);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)v1 + 149,
      v18);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>((Concurrency::details::_RefCounter **)SystemTimeAsFileTime);
    wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)&v153);
  }
  catch ( ... )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      SystemTimeAsFileTime[0] = (_FILETIME)"BeginTrackingSystemState";
      v146 = (const wchar_t *)"Subscribing QuietMode";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v19,
        byte_180409D1E,
        v20,
        v21,
        &v146,
        (const wchar_t **)SystemTimeAsFileTime);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v80 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v77,
              v78,
              v79);
      SystemTimeAsFileTime[0] = (_FILETIME)"Subscribing QuietMode";
      SystemTimeAsFileTime[1] = (_FILETIME)21LL;
      v82 = wil::ResultFromCaughtException(v81);
      v152[0] = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
      Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(v80, v82, v83, v152);
    }
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x167,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Subscribing QuietMode",
      v141);
    v1 = v147;
  }
  try
  {
    SystemTimeAsFileTime[0] = (_FILETIME)"WNF InternetPresent";
    SystemTimeAsFileTime[1] = (_FILETIME)19LL;
    Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
    wistd::function_void___cdecl__EA_EVENT_HEADER_const____::function_void___cdecl__EA_EVENT_HEADER_const______Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_49_::_lambda_6__void_(
      &v153,
      (__int64)v1);
    v22 = wil::make_wnf_subscription<_EA_EVENT_HEADER>(SystemTimeAsFileTime, &WNF_SEB_INTERNET_PRESENT);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)v1 + 154,
      v22);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>((Concurrency::details::_RefCounter **)SystemTimeAsFileTime);
    wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)&v153);
  }
  catch ( ... )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      SystemTimeAsFileTime[0] = (_FILETIME)"BeginTrackingSystemState";
      v146 = (const wchar_t *)"Subscribing InternetPresent";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v23,
        byte_180409C6D,
        v24,
        v25,
        &v146,
        (const wchar_t **)SystemTimeAsFileTime);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v87 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v84,
              v85,
              v86);
      SystemTimeAsFileTime[0] = (_FILETIME)"Subscribing InternetPresent";
      SystemTimeAsFileTime[1] = (_FILETIME)27LL;
      v89 = wil::ResultFromCaughtException(v88);
      v152[0] = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
      Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(v87, v89, v90, v152);
    }
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x197,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Subscribing InternetPresent",
      v140);
    v1 = v147;
  }
  try
  {
    SystemTimeAsFileTime[0] = (_FILETIME)"WNF FreeNetwork";
    SystemTimeAsFileTime[1] = (_FILETIME)15LL;
    Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
    wistd::function_void___cdecl__EA_EVENT_HEADER_const____::function_void___cdecl__EA_EVENT_HEADER_const______Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_59_::_lambda_7__void_(
      &v153,
      (__int64)v1);
    v26 = wil::make_wnf_subscription<_EA_EVENT_HEADER>(SystemTimeAsFileTime, &WNF_SEB_FREE_NETWORK_PRESENT);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)v1 + 153,
      v26);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>((Concurrency::details::_RefCounter **)SystemTimeAsFileTime);
    wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)&v153);
  }
  catch ( ... )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      SystemTimeAsFileTime[0] = (_FILETIME)"BeginTrackingSystemState";
      v146 = (const wchar_t *)"Subscribing FreeNetwork";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v27,
        byte_180409C32,
        v28,
        v29,
        &v146,
        (const wchar_t **)SystemTimeAsFileTime);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v94 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v91,
              v92,
              v93);
      SystemTimeAsFileTime[0] = (_FILETIME)"Subscribing FreeNetwork";
      SystemTimeAsFileTime[1] = (_FILETIME)23LL;
      v96 = wil::ResultFromCaughtException(v95);
      v152[0] = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
      Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(v94, v96, v97, v152);
    }
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x1BF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Subscribing FreeNetwork",
      v139);
    v1 = v147;
  }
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
        v31);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)v1 + 161,
      ThreadpoolTimer);
    Microsoft::Diagnostics::SystemStateManager::SetBatteryQuotaTimer(v1);
  }
  catch ( ... )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      SystemTimeAsFileTime[0] = (_FILETIME)"BeginTrackingSystemState";
      v146 = (const wchar_t *)"Battery quota timer";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v32,
        byte_180409CA8,
        v33,
        v34,
        &v146,
        (const wchar_t **)SystemTimeAsFileTime);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v101 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
               v98,
               v99,
               v100);
      SystemTimeAsFileTime[0] = (_FILETIME)"Battery quota timer";
      SystemTimeAsFileTime[1] = (_FILETIME)19LL;
      v103 = wil::ResultFromCaughtException(v102);
      v152[0] = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
      Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(v101, v103, v104, v152);
    }
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x1CA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Battery quota timer",
      v138);
    v1 = v147;
  }
  try
  {
    Recipient[0] = Microsoft::Diagnostics::SystemStateManager::StaticPowerCallback;
    Recipient[1] = v1;
    SystemTimeAsFileTime[0] = (_FILETIME)"PowerSetting LowPower";
    SystemTimeAsFileTime[1] = (_FILETIME)21LL;
    Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
    wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PowerSettingUnregisterNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (__int64 *)v1 + 158,
      0LL);
    v35 = PowerSettingRegisterNotification(&GUID_LOW_POWER_EPOCH, 2u, Recipient, (PHPOWERNOTIFY)v1 + 158);
    v38 = retaddr;
    if ( v35 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x1D9,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        (const char *)v35,
        v145);
  }
  catch ( ... )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      SystemTimeAsFileTime[0] = (_FILETIME)"BeginTrackingSystemState";
      v146 = (const wchar_t *)"Subscribing PowerSetting LowPower";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)v38,
        byte_180409BF7,
        v36,
        v37,
        &v146,
        (const wchar_t **)SystemTimeAsFileTime);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v108 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
               v105,
               v106,
               v107);
      SystemTimeAsFileTime[0] = (_FILETIME)"Subscribing PowerSetting LowPower";
      SystemTimeAsFileTime[1] = (_FILETIME)33LL;
      v110 = wil::ResultFromCaughtException(v109);
      v152[0] = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
      Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(v108, v110, v111, v152);
    }
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x1DB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Subscribing PowerSetting LowPower",
      v137);
    v1 = v147;
  }
  try
  {
    SystemTimeAsFileTime[0] = (_FILETIME)"PowerSetting UserPresence";
    SystemTimeAsFileTime[1] = (_FILETIME)25LL;
    Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
    wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PowerSettingUnregisterNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (__int64 *)v1 + 159,
      0LL);
    v39 = PowerSettingRegisterNotification(&GUID_GLOBAL_USER_PRESENCE, 2u, Recipient, (PHPOWERNOTIFY)v1 + 159);
    v42 = retaddr;
    if ( v39 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x1E6,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        (const char *)v39,
        v145);
  }
  catch ( ... )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      SystemTimeAsFileTime[0] = (_FILETIME)"BeginTrackingSystemState";
      v146 = (const wchar_t *)"Subscribing PowerSetting UserPresence";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)v42,
        byte_180409B46,
        v40,
        v41,
        &v146,
        (const wchar_t **)SystemTimeAsFileTime);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v115 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
               v112,
               v113,
               v114);
      SystemTimeAsFileTime[0] = (_FILETIME)"Subscribing PowerSetting UserPresence";
      SystemTimeAsFileTime[1] = (_FILETIME)37LL;
      v117 = wil::ResultFromCaughtException(v116);
      v152[0] = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
      Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(v115, v117, v118, v152);
    }
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x1E8,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Subscribing PowerSetting UserPresence",
      v136);
    v1 = v147;
  }
  if ( Microsoft::Diagnostics::LifetimeManager::IsAgent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    SystemTimeAsFileTime[0] = (_FILETIME)"WNF CI";
    SystemTimeAsFileTime[1] = (_FILETIME)6LL;
    Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
    v154 = off_180397620;
    v155 = v1;
    v156 = &v154;
    v43 = wil::make_wnf_subscription<wil::details::empty_wnf_state>(
            SystemTimeAsFileTime,
            &WNF_CI_CODEINTEGRITY_MODE_CHANGE,
            (__int64)&v153);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)v1 + 157,
      v43);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>((Concurrency::details::_RefCounter **)SystemTimeAsFileTime);
    wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)&v153);
  }
  else
  {
    SystemTimeAsFileTime[0] = (_FILETIME)"WNF SMODE";
    SystemTimeAsFileTime[1] = (_FILETIME)9LL;
    Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
    try
    {
      v154 = off_1803A2C60;
      v155 = v1;
      v156 = &v154;
      v44 = wil::make_wnf_subscription<wil::details::empty_wnf_state>(
              SystemTimeAsFileTime,
              &WNF_CI_SMODE_CHANGE,
              (__int64)&v153);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
        (_QWORD *)v1 + 156,
        v44);
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>((Concurrency::details::_RefCounter **)SystemTimeAsFileTime);
      wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)&v153);
    }
    catch ( ... )
    {
      if ( (unsigned int)dword_1804793B8 > 2 )
      {
        SystemTimeAsFileTime[0] = (_FILETIME)"BeginTrackingSystemState";
        v146 = (const wchar_t *)"Subscribing SMODE";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v45,
          byte_180409B81,
          v46,
          v47,
          &v146,
          (const wchar_t **)SystemTimeAsFileTime);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        v122 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                 v119,
                 v120,
                 v121);
        SystemTimeAsFileTime[0] = (_FILETIME)"Subscribing SMODE";
        SystemTimeAsFileTime[1] = (_FILETIME)17LL;
        v124 = wil::ResultFromCaughtException(v123);
        v152[0] = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
        Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(v122, v124, v125, v152);
      }
      wil::details::in1diag3::Log_CaughtExceptionMsg(
        retaddr,
        (void *)0x214,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        "Subscribing SMODE",
        v135);
      v1 = v147;
    }
  }
  try
  {
    SystemTimeAsFileTime[0] = (_FILETIME)"WNF ActivePolicyCode";
    SystemTimeAsFileTime[1] = (_FILETIME)20LL;
    Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
    v154 = off_180397648;
    v155 = v1;
    v156 = &v154;
    std::wstring::wstring((__int64)v152, &off_180396A78);
    registry_watcher_nothrow = wil::make_registry_watcher_nothrow(SystemTimeAsFileTime);
    wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>::operator=(
      (_QWORD *)v1 + 160,
      registry_watcher_nothrow);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>((__int64 *)SystemTimeAsFileTime);
    std::wstring::_Tidy_deallocate((__int64)v152);
    wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)&v153);
  }
  catch ( ... )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      SystemTimeAsFileTime[0] = (_FILETIME)"BeginTrackingSystemState";
      v146 = (const wchar_t *)"Subscribing ActivePolicyCode";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v49,
        byte_180409B0B,
        v50,
        v51,
        &v146,
        (const wchar_t **)SystemTimeAsFileTime);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v129 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
               v126,
               v127,
               v128);
      SystemTimeAsFileTime[0] = (_FILETIME)"Subscribing ActivePolicyCode";
      SystemTimeAsFileTime[1] = (_FILETIME)28LL;
      v131 = wil::ResultFromCaughtException(v130);
      v152[0] = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
      Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(v129, v131, v132, v152);
    }
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x224,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Subscribing ActivePolicyCode",
      v134);
    v1 = v147;
  }
  v148 = 0;
  v152[0] = *(_OWORD *)&off_1803AA3F0;
  *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)&off_1803AA400;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, SystemTimeAsFileTime, v152, &v148);
  *((_BYTE *)v1 + 378) = v148 != 0;
  SystemTimeAsFileTime[0] = (_FILETIME)"WNF XBOX LPMWA";
  SystemTimeAsFileTime[1] = (_FILETIME)14LL;
  Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_2_::_lambda_1_::operator()();
  try
  {
    v154 = off_180397698;
    v155 = v1;
    v156 = &v154;
    v53 = wil::make_wnf_subscription<int>(SystemTimeAsFileTime, v52, (__int64)&v153);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)v1 + 155,
      v53);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>((Concurrency::details::_RefCounter **)SystemTimeAsFileTime);
    wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)&v153);
  }
  catch ( ... )
  {
    if ( (unsigned int)wil::ResultFromCaughtException(v54) == -2147024891 )
    {
      if ( (unsigned int)dword_1804793B8 > 3 && tlgKeywordOn((__int64)&dword_1804793B8, 1024LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_1804793B8,
          byte_180409AD3);
    }
    else
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x24E,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        v133);
    }
    v1 = v147;
  }
  v55 = Microsoft::Diagnostics::SystemStateManager::RegisterForNetworkListManagerEvents(v1);
  if ( v55 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x252,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)(unsigned int)v55);
}
