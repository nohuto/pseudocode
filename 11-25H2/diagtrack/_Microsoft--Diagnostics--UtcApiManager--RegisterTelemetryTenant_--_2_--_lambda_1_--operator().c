/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::RegisterTelemetryTenant_::_2_::_lambda_1_::operator() @ 0x1800C73B8
 * Callers:
 *     ?RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WKK@Z @ 0x1800C6D30 (-RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WKK@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x180001434 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$00@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180022280 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ??$_To_absolute_time@_JU?$ratio@$00$0DOI@@std@@@std@@YA?A_PAEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@0@@Z @ 0x180038CDC (--$_To_absolute_time@_JU-$ratio@$00$0DOI@@std@@@std@@YA-A_PAEBV-$duration@_JU-$ratio@$00$0DOI@@s.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800C76F0 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1800C7730 (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800C7A24 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800C9680 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@recursive_timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x180184D24 (--$try_lock_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@@recu.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1802E84C0 (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?CheckRpcCallerPpl@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_N@Z @ 0x1802E87D0 (-CheckRpcCallerPpl@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::RegisterTelemetryTenant_::_2_::_lambda_1_::operator()(
        _QWORD **a1)
{
  char v2; // r15
  __int64 v3; // r9
  __int64 v4; // r14
  unsigned __int64 v5; // rdi
  __int64 v6; // r8
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  int v15; // eax
  Microsoft::Diagnostics::ApiServer *v16; // rcx
  unsigned int v17; // edi
  int v18; // eax
  unsigned int v19; // edi
  __int64 v20; // r8
  __int64 v21; // r9
  _Mtx_t v22; // [rsp+40h] [rbp-58h] BYREF
  char v23; // [rsp+48h] [rbp-50h]
  __int64 v24; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 v25; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v27; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+10h] BYREF
  const WCHAR *v29; // [rsp+B0h] [rbp+18h] BYREF

  v27 = 60000LL;
  v22 = (_Mtx_t)(*a1 + 8);
  std::_To_absolute_time<__int64,std::ratio<1,1000>>(&v28, &v27);
  try
  {
    v2 = std::recursive_timed_mutex::try_lock_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>();
    v23 = v2;
    if ( !v2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE40,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      return 2277838891LL;
    }
    v3 = *a1[1];
    if ( v3 && (unsigned int)(*(_DWORD *)a1[2] - 1) <= 0x63FFFFF )
    {
      v4 = -1LL;
      v5 = -1LL;
      do
        ++v5;
      while ( *(_WORD *)(v3 + 2 * v5) );
      v25 = v5;
      v6 = 7LL;
      if ( v5 <= 7 )
        v6 = v5;
      if ( (unsigned int)_o__wcsnicmp(v3, L"P-WDATP", v6)
        || (_DWORD)v5 != _mm_srli_si128(*(__m128i *)&off_180382A08, 8).m128i_u32[0] )
      {
        goto LABEL_11;
      }
      v15 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin((Microsoft::Diagnostics::ApiServer *)*a1);
      v17 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE4B,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v15);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(&v22);
        return v17;
      }
      LOBYTE(v27) = 0;
      v18 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerPpl(v16, (void *const)*a1[3], (bool *)&v27);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE52,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v18);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(&v22);
        return v19;
      }
      if ( !Microsoft::Diagnostics::Utils::Os::IsProcessPpl() || (_BYTE)v27 )
      {
LABEL_11:
        TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        v8 = *(unsigned int *)a1[4];
        v9 = *(unsigned int *)a1[2];
        v10 = *a1[1];
        v24 = v10;
        do
          ++v4;
        while ( *(_WORD *)(v10 + 2 * v4) );
        v25 = v4;
        v11 = Microsoft::Diagnostics::TenantManager::RegisterTenant(TenantManager, &v24, v9, v8);
        v12 = v11;
        if ( v11 >= 0 )
        {
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(&v22);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE65,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v11);
          std::recursive_timed_mutex::unlock(v22);
          result = v12;
        }
      }
      else
      {
        if ( (unsigned int)dword_1804643B0 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 0x2000LL) )
        {
          LOBYTE(v27) = v21;
          LOBYTE(v28) = 0;
          v29 = (const WCHAR *)*a1[1];
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
            (__int64)v29,
            (__int64)&unk_1803FD4B7,
            v20,
            v21,
            &v29,
            (__int64)&v28,
            (__int64)&v27);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE61,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070005LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(&v22);
        result = 2147942405LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE45,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(&v22);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v27) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xE68,
                     (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                     v13);
    return (unsigned int)v27;
  }
  return result;
}
