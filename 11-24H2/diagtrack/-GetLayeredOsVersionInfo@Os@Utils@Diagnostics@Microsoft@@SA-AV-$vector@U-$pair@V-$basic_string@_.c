/*
 * XREFs of ?GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@XZ @ 0x1801DA67C
 * Callers:
 *     ?GetLayeredOsVersionString@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801DA8D4 (-GetLayeredOsVersionString@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??1MetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ED4C0 (--1MetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ??$_Construct_in_place@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@U12@@std@@YAXAEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@$$QEAU10@@Z @ 0x1801D7588 (--$_Construct_in_place@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??$_Emplace_reallocate@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@QEAU21@$$QEAU21@@Z @ 0x1801D7740 (--$_Emplace_reallocate@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??R_lambda_1_@?2??GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@XZ@QEBAXAEAU_OSVERSIONINFOEX3W@@GG@Z @ 0x1801D9534 (--R_lambda_1_@-2--GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA-AV-$vector@U-$pair@.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAXXZ @ 0x1801DBBD0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@st.c)
 */

// Hidden C++ exception states: #wind=5
__int128 *__fastcall Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionInfo(__int128 *a1)
{
  __int128 *v1; // rbx
  char *v2; // r14
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  char *v6; // rdi
  unsigned __int16 v7; // si
  const char *v8; // r9
  __int128 v10; // [rsp+28h] [rbp-470h] BYREF
  char *v11; // [rsp+38h] [rbp-460h]
  __int128 *v12; // [rsp+40h] [rbp-458h]
  __int128 v13; // [rsp+48h] [rbp-450h] BYREF
  __int128 v14; // [rsp+58h] [rbp-440h]
  __int128 v15; // [rsp+68h] [rbp-430h] BYREF
  __int128 v16; // [rsp+78h] [rbp-420h]
  _OWORD v17[4]; // [rsp+90h] [rbp-408h] BYREF
  _BYTE v18[294]; // [rsp+D0h] [rbp-3C8h] BYREF
  unsigned __int16 v19; // [rsp+1F6h] [rbp-2A2h]
  _BYTE v20[20]; // [rsp+200h] [rbp-298h] BYREF
  char v21[284]; // [rsp+214h] [rbp-284h] BYREF
  _BYTE v22[20]; // [rsp+330h] [rbp-168h] BYREF
  char v23[284]; // [rsp+344h] [rbp-154h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+0h]

  v1 = a1;
  v12 = a1;
  *(_QWORD *)a1 = 0LL;
  *((_QWORD *)a1 + 1) = 0LL;
  *((_QWORD *)a1 + 2) = 0LL;
  v10 = 0LL;
  v2 = 0LL;
  v11 = 0LL;
  memset_0(v18, 0, 0x12CuLL);
  try
  {
    `Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionInfo'::`3'::_lambda_1_::operator()(v3, (__int64)v18, 0, 0);
    v7 = 0;
    v6 = (char *)*((_QWORD *)&v10 + 1);
    while ( v7 < v19 )
    {
      memset_0(v22, 0, 0x12CuLL);
      `Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionInfo'::`3'::_lambda_1_::operator()(v4, (__int64)v22, v7, 0);
      memset_0(v20, 0, 0x12CuLL);
      `Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionInfo'::`3'::_lambda_1_::operator()(v5, (__int64)v20, v7, 5);
      std::wstring::wstring((__int64)&v15, (__int64)v21);
      std::wstring::wstring((__int64)&v13, (__int64)v23);
      v17[0] = v13;
      v17[1] = v14;
      *(_QWORD *)&v14 = 0LL;
      *((_QWORD *)&v14 + 1) = 7LL;
      LOWORD(v13) = 0;
      v17[2] = v15;
      v17[3] = v16;
      *(_QWORD *)&v16 = 0LL;
      *((_QWORD *)&v16 + 1) = 7LL;
      LOWORD(v15) = 0;
      if ( v6 == v2 )
      {
        std::vector<std::pair<std::wstring,std::wstring>>::_Emplace_reallocate<std::pair<std::wstring,std::wstring>>(
          (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo **)&v10,
          v6,
          (__int64)v17);
        v2 = v11;
        v6 = (char *)*((_QWORD *)&v10 + 1);
      }
      else
      {
        std::_Construct_in_place<std::pair<std::wstring,std::wstring>,std::pair<std::wstring,std::wstring>>(
          (__int64)v6,
          (__int64)v17);
        v6 += 64;
        *((_QWORD *)&v10 + 1) = v6;
      }
      Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo::~MetricGroupInfo((Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)v17);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v13);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v15);
      ++v7;
    }
    if ( v1 != &v10 )
    {
      std::vector<std::pair<std::wstring,std::wstring>>::_Tidy(v1);
      *(_QWORD *)v1 = v10;
      *((_QWORD *)v1 + 1) = v6;
      *((_QWORD *)v1 + 2) = v2;
      v10 = 0LL;
      v11 = 0LL;
    }
    std::vector<std::pair<std::wstring,std::wstring>>::_Tidy(&v10);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x265,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      v8);
    return v12;
  }
  return v1;
}
