/*
 * XREFs of _Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired_::_5_::_lambda_1_::operator()_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64___ @ 0x1802AACD8
 * Callers:
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802ABF50 (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$construct@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@?$_Default_allocator_traits@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@SAXAEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEBV31@@Z @ 0x1801C6E38 (--$construct@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$CBV12@@-$_Defaul.c)
 *     ??$_Emplace_reallocate@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEBV21@@Z @ 0x1801F9388 (--$_Emplace_reallocate@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$v.c)
 *     ??$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAPEAW4_TDH_IN_TYPE@@QEAW42@AEBW42@@Z @ 0x180238698 (--$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired_::_5_::_lambda_1_::operator()_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64___(
        __int64 a1,
        int *a2)
{
  unsigned __int64 v3; // rbx
  int v4; // edi
  Microsoft::Diagnostics::LifetimeManager *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  _BYTE *v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v14; // rbx
  __int64 v15; // rdx
  char v16; // bl
  const wchar_t *v18; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v19; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v20[16]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v21; // [rsp+50h] [rbp-28h]

  v3 = *((_QWORD *)a2 + 5);
  v4 = *a2;
  LODWORD(v18) = *a2;
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v20, (__int64)(a2 + 2));
  if ( v3 > *(_QWORD *)a1 )
  {
    v16 = 0;
  }
  else
  {
    if ( v4 )
    {
      v8 = *(_QWORD *)(a1 + 8);
      v9 = *(_BYTE **)(v8 + 8);
      if ( v9 == *(_BYTE **)(v8 + 16) )
      {
        std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE const &>((const void **)v8, v9, &v18);
      }
      else
      {
        *(_DWORD *)v9 = v4;
        *(_QWORD *)(v8 + 8) += 4LL;
      }
    }
    else
    {
      if ( !v21 )
      {
        if ( (unsigned int)dword_1804643B0 > 2 )
        {
          v18 = (const wchar_t *)"operator ()";
          v19 = (const wchar_t *)"!processName.empty()";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            (__int64)v5,
            (__int64)&unk_1803F54A0,
            v6,
            v7,
            &v19,
            &v18);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v5, v10, v11, v12);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
      }
      v14 = *(_QWORD *)(a1 + 16);
      v15 = *(_QWORD *)(v14 + 8);
      if ( v15 == *(_QWORD *)(v14 + 16) )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring const>(*(__int64 **)(a1 + 16), v15, (__int64)v20);
      }
      else
      {
        std::_Default_allocator_traits<std::allocator<std::wstring>>::construct<std::wstring,std::wstring const>(
          (__int64)v5,
          v15,
          (__int64)v20);
        *(_QWORD *)(v14 + 8) += 32LL;
      }
    }
    v16 = 1;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  return v16;
}
