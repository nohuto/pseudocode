/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::UpdateDailyUploadQuota_::_2_::_lambda_1_::operator() @ 0x18023A34C
 * Callers:
 *     ?UpdateDailyUploadQuota@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WK@Z @ 0x1802506C0 (-UpdateDailyUploadQuota@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x18008C798 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800C76F0 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800C9680 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x180184CE0 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1802E84C0 (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::UpdateDailyUploadQuota_::_2_::_lambda_1_::operator()(
        __int64 a1)
{
  const char *v2; // r9
  __int64 result; // rax
  __int64 *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  int v11; // eax
  unsigned int v12; // esi
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int64 v14; // rdx
  int Tenant; // eax
  unsigned int v16; // edi
  __int64 v17; // rdi
  unsigned int v18; // ebx
  _BYTE v19[16]; // [rsp+20h] [rbp-38h] BYREF
  __m128i v20; // [rsp+30h] [rbp-28h] BYREF
  __m128i v21; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v23; // [rsp+60h] [rbp+8h] BYREF

  v23 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v19,
      *(_QWORD *)a1 + 64LL,
      &v23);
    if ( v19[8] )
    {
      v4 = *(__int64 **)(a1 + 8);
      v5 = *v4;
      if ( *v4 )
      {
        v20.m128i_i64[0] = *v4;
        v6 = -1LL;
        v7 = -1LL;
        do
          ++v7;
        while ( *(_WORD *)(v5 + 2 * v7) );
        v20.m128i_i64[1] = v7;
        v21 = *(__m128i *)&off_180382A08;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v20.m128i_i64, v21.m128i_i64)
          || (v11 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(*(Microsoft::Diagnostics::ApiServer **)a1),
              v12 = v11,
              v11 >= 0) )
        {
          v23 = 0LL;
          TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v8,
                            v9,
                            v10);
          v14 = **(_QWORD **)(a1 + 8);
          v20.m128i_i64[0] = v14;
          do
            ++v6;
          while ( *(_WORD *)(v14 + 2 * v6) );
          v20.m128i_i64[1] = v6;
          v21 = v20;
          Tenant = Microsoft::Diagnostics::TenantManager::GetTenant((__int64)TenantManager, &v21, &v23);
          v16 = Tenant;
          if ( Tenant >= 0 )
          {
            v17 = v23;
            if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v23 + 40LL))(v23) )
            {
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 48LL))(v17, **(unsigned int **)(a1 + 16));
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
              result = 0LL;
            }
            else
            {
              v18 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0xED4,
                      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                      (const char *)0x490);
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
              result = v18;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xECC,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)(unsigned int)Tenant);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
            result = v16;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEC8,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v11);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEC2,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEBD,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v23) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xED8,
                     (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                     v2);
    return (unsigned int)v23;
  }
  return result;
}
