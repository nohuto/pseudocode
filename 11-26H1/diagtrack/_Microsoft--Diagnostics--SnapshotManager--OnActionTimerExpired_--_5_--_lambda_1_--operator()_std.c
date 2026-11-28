/*
 * XREFs of _Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired_::_5_::_lambda_1_::operator()_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64___ @ 0x1802DD78C
 * Callers:
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802DE93C (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV21@@Z @ 0x1802BF5A0 (--$emplace_back@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-.c)
 *     ??$emplace_back@AEAK@?$vector@KV?$allocator@K@std@@@std@@QEAAAEAKAEAK@Z @ 0x1802DE048 (--$emplace_back@AEAK@-$vector@KV-$allocator@K@std@@@std@@QEAAAEAKAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired_::_5_::_lambda_1_::operator()_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64___(
        __int64 a1,
        int *a2)
{
  unsigned __int64 v3; // rbx
  int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  Microsoft::Diagnostics::LifetimeManager *v9; // rcx
  __int64 v10; // r8
  const char *v11; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  char v13; // bl
  const wchar_t *v15; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v16; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v17[4]; // [rsp+40h] [rbp-38h] BYREF

  v3 = *((_QWORD *)a2 + 5);
  v4 = *a2;
  LODWORD(v15) = *a2;
  std::wstring::wstring((__int64)v17, (_QWORD *)a2 + 1);
  if ( v3 > *(_QWORD *)a1 )
  {
    v13 = 0;
  }
  else
  {
    if ( v4 )
    {
      std::vector<unsigned long>::emplace_back<unsigned long &>(*(_QWORD *)(a1 + 8), &v15);
    }
    else
    {
      if ( !v17[2] )
      {
        if ( (unsigned int)dword_1804793B8 > 2 )
        {
          v15 = (const wchar_t *)"operator ()";
          v16 = (const wchar_t *)"!processName.empty()";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v5,
            byte_18041B5D8,
            v6,
            v7,
            &v16,
            &v15);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v9, v8, v10, v11);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
      }
      std::vector<std::wstring>::emplace_back<std::wstring &>(*(__int64 **)(a1 + 16), v17);
    }
    v13 = 1;
  }
  std::wstring::_Tidy_deallocate((__int64)v17);
  return v13;
}
