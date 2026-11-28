/*
 * XREFs of ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802E3A34
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::UnregisterTelemetryTenant_::_2_::_lambda_1_::operator() @ 0x18023A06C (_Microsoft--Diagnostics--UtcApiManager--UnregisterTelemetryTenant_--_2_--_lambda_1_--operator().c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonBuilder@@@Z @ 0x1802E3B98 (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_W_ea_1802E3B98.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x18008C798 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800F682C (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::UnregisterTenant(__int64 a1, __m128i *a2)
{
  int Tenant; // ebx
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __m128i v11; // [rsp+30h] [rbp-20h] BYREF
  __m128i v12; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v14; // [rsp+68h] [rbp+18h] BYREF

  v14 = 0LL;
  v12 = *(__m128i *)&Src;
  v11 = *a2;
  if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v11, &v12) )
  {
    v12 = *(__m128i *)&Src;
    Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(a1, &v12, &v14);
    if ( Tenant < 0 )
    {
      v5 = 284LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
        (const char *)(unsigned int)Tenant);
      return (unsigned int)Tenant;
    }
  }
  else
  {
    v12 = *a2;
    Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(a1, &v12, &v14);
    if ( Tenant < 0 )
    {
      v5 = 288LL;
      goto LABEL_4;
    }
  }
  v6 = v14;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (std::_Mutex_base *)(v14 + 8));
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6) )
  {
    Tenant = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x12A,
               (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
               (const char *)0x490);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v12);
    return (unsigned int)Tenant;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  if ( (unsigned int)dword_1804643B0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 0x10000LL) )
    {
      v11.m128i_i64[0] = a2->m128i_i64[0];
      v11.m128i_i16[4] = 2 * a2->m128i_i16[4];
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v7,
        (__int64)&unk_18040D4A4,
        v8,
        v9,
        v11.m128i_i64);
    }
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v12);
  return 0LL;
}
