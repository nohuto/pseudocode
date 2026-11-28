/*
 * XREFs of ?GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@XZ @ 0x1802396E8
 * Callers:
 *     ?GetLayeredOsVersionString@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802398D4 (-GetLayeredOsVersionString@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??1MetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801036A0 (--1MetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??$emplace_back@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAAAEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@$$QEAU21@@Z @ 0x180236C2C (--$emplace_back@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@st.c)
 *     ??R_lambda_1_@?2??GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@XZ@QEBAXAEAU_OSVERSIONINFOEX3W@@GG@Z @ 0x180238470 (--R_lambda_1_@-2--GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA-AV-$vector@U-$pair@.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAXXZ @ 0x18023A5D0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@st.c)
 */

// Hidden C++ exception states: #wind=5
__int128 *__fastcall Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionInfo(__int128 *a1)
{
  __int128 *v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  unsigned __int16 i; // di
  const char *v6; // r9
  __int128 v8; // [rsp+28h] [rbp-460h] BYREF
  __int64 v9; // [rsp+38h] [rbp-450h]
  __int128 *v10; // [rsp+40h] [rbp-448h]
  _BYTE v11[32]; // [rsp+48h] [rbp-440h] BYREF
  _BYTE v12[40]; // [rsp+68h] [rbp-420h] BYREF
  _BYTE v13[32]; // [rsp+90h] [rbp-3F8h] BYREF
  char v14[32]; // [rsp+B0h] [rbp-3D8h] BYREF
  _BYTE v15[294]; // [rsp+D0h] [rbp-3B8h] BYREF
  unsigned __int16 v16; // [rsp+1F6h] [rbp-292h]
  _BYTE v17[20]; // [rsp+200h] [rbp-288h] BYREF
  char v18[284]; // [rsp+214h] [rbp-274h] BYREF
  _BYTE v19[20]; // [rsp+330h] [rbp-158h] BYREF
  char v20[284]; // [rsp+344h] [rbp-144h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+0h]

  v1 = a1;
  v10 = a1;
  *(_QWORD *)a1 = 0LL;
  *((_QWORD *)a1 + 1) = 0LL;
  *((_QWORD *)a1 + 2) = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  memset_0(v15, 0, 0x12CuLL);
  try
  {
    `Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionInfo'::`3'::_lambda_1_::operator()(v2, (__int64)v15, 0, 0);
    for ( i = 0; i < v16; ++i )
    {
      memset_0(v19, 0, 0x12CuLL);
      `Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionInfo'::`3'::_lambda_1_::operator()(v3, (__int64)v19, i, 0);
      memset_0(v17, 0, 0x12CuLL);
      `Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionInfo'::`3'::_lambda_1_::operator()(v4, (__int64)v17, i, 5);
      std::wstring::wstring((__int64)v12, (__int64)v18);
      std::wstring::wstring((__int64)v11, (__int64)v20);
      std::wstring::wstring((__int64)v13, (__int64)v11);
      std::wstring::wstring((__int64)v14, (__int64)v12);
      std::vector<std::pair<std::wstring,std::wstring>>::emplace_back<std::pair<std::wstring,std::wstring>>(
        (__int64 *)&v8,
        (__int64)v13);
      Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo::~MetricGroupInfo((Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)v13);
      std::wstring::_Tidy_deallocate((__int64)v11);
      std::wstring::_Tidy_deallocate((__int64)v12);
    }
    if ( v1 != &v8 )
    {
      std::vector<std::pair<std::wstring,std::wstring>>::_Tidy(v1);
      *v1 = v8;
      *((_QWORD *)v1 + 2) = v9;
      v8 = 0LL;
      v9 = 0LL;
    }
    std::vector<std::pair<std::wstring,std::wstring>>::_Tidy(&v8);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x265,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      v6);
    return v10;
  }
  return v1;
}
