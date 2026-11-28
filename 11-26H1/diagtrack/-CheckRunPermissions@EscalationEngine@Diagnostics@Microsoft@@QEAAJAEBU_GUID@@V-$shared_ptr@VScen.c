/*
 * XREFs of ?CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@K@Z @ 0x18019E084
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800F4CEC (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004F4F8 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?GetEscalationPermissionMask@AuthorizationInfo@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800F4210 (-GetEscalationPermissionMask@AuthorizationInfo@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18011164C (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x180171CE8 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EscalationEngine::CheckRunPermissions(
        __int64 a1,
        char *a2,
        _QWORD *a3,
        int a4)
{
  int *AuthorizationInfo; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  GUID *v10; // r9
  char *v11; // r9
  _DWORD *v12; // rax
  int v13; // eax
  _DWORD *v14; // rax
  int v15; // eax
  std::_Ref_count_base *v16; // rcx
  std::_Ref_count_base *v18; // rcx
  __m128i v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+50h] [rbp-B0h] BYREF
  int EscalationPermissionMask; // [rsp+54h] [rbp-ACh] BYREF
  int v22; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v23; // [rsp+60h] [rbp-A0h]
  _BYTE v24[1128]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v25[3]; // [rsp+4D8h] [rbp+3D8h] BYREF
  _BYTE v26[1128]; // [rsp+510h] [rbp+410h] BYREF
  __m128i v27[3]; // [rsp+978h] [rbp+878h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9D8h] [rbp+8D8h]

  v23 = a3;
  v22 = a4;
  AuthorizationInfo = Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(
                        (__int64)&gs_lifetimeManager,
                        &EscalationPermissionMask,
                        0);
  EscalationPermissionMask = Microsoft::Diagnostics::AuthorizationInfo::GetEscalationPermissionMask((Microsoft::Diagnostics::AuthorizationInfo *)AuthorizationInfo);
  if ( (EscalationPermissionMask & a4) == a4 )
  {
    v18 = (std::_Ref_count_base *)a3[1];
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    return 0LL;
  }
  else
  {
    v19.m128i_i64[0] = (__int64)L"EscalationFailed_0";
    v19.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EscalationFailed_0");
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v24,
      (__int128 *)v19.m128i_i8,
      0x1000000LL,
      0x800000000000LL,
      0,
      0);
    v19.m128i_i64[0] = (__int64)L"ScenarioId";
    v19.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioId");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v24, v25, &v19, a2);
    if ( *a3 )
      v10 = (GUID *)(*a3 + 12LL);
    else
      v10 = &GUID_NULL;
    v19.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
    v19.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioInstanceId", v8, v9, v10);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v24, v25, &v19, v11);
    v20 = -2017128421;
    v19.m128i_i64[0] = (__int64)L"ErrorCode";
    v19.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ErrorCode");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v24, (__int64)v25, &v19, (char *)&v20);
    v19 = 0LL;
    v12 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v20,
            (__int64)&v19);
    v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v24,
            *v12);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x19F,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v13);
    v19.m128i_i64[0] = (__int64)L"EscalationEngine_PermissionCheckFailed";
    v19.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EscalationEngine_PermissionCheckFailed");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v26,
      (__int64)&v19,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v19.m128i_i64[0] = (__int64)L"CurrentPermissions";
    v19.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"CurrentPermissions");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v26,
      v27,
      &v19,
      &EscalationPermissionMask);
    v19.m128i_i64[0] = (__int64)L"RequiredPermissions";
    v19.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"RequiredPermissions");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v26, v27, &v19, &v22);
    v19 = 0LL;
    v14 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v22,
            (__int64)&v19);
    v15 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v26,
            *v14);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A7,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v15);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A9,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      (const char *)0x87C5101BLL);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v26);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
    v16 = (std::_Ref_count_base *)a3[1];
    if ( v16 )
      std::_Ref_count_base::_Decref(v16);
    return 2277838875LL;
  }
}
