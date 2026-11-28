/*
 * XREFs of ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1801196C4
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::RegisterTelemetryTenant_::_2_::_lambda_1_::operator() @ 0x180119034 (_Microsoft--Diagnostics--UtcApiManager--RegisterTelemetryTenant_--_2_--_lambda_1_--operator().c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonBuilder@@@Z @ 0x180302FE4 (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-_ea_180302FE4.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18000DD20 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?AddSubtenant@AriaTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001B508 (-AddSubtenant@AriaTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800BCB80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TenantManager::RegisterTenant(
        __int64 **a1,
        _Mtx_t *a2,
        unsigned int a3,
        unsigned int a4)
{
  char v8; // si
  int Tenant; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rbx
  unsigned int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // [rsp+40h] [rbp-58h] BYREF
  _Mtx_t v20; // [rsp+48h] [rbp-50h] BYREF
  char v21; // [rsp+50h] [rbp-48h]
  _Mtx_t v22; // [rsp+58h] [rbp-40h] BYREF
  __int16 v23; // [rsp+60h] [rbp-38h]
  __m128i v24; // [rsp+70h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v26; // [rsp+A8h] [rbp+10h] BYREF

  try
  {
    v26 = 0LL;
    v8 = 0;
    if ( (unsigned __int64)a2[1] < 6 || (unsigned int)_o__wcsnicmp(*a2, L"P-ARIA", 6LL) )
    {
      v24 = *(__m128i *)a2;
      Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(a1, &v24, &v26);
      v10 = Tenant;
      if ( Tenant < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC2,
          (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
          (const char *)(unsigned int)Tenant);
        return v10;
      }
      v15 = v26;
    }
    else
    {
      v24 = *(__m128i *)&off_180392018;
      v13 = Microsoft::Diagnostics::TenantManager::GetTenant(a1, &v24, &v26);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB3,
          (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
          (const char *)(unsigned int)v13);
        return v14;
      }
      v15 = v26;
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v22, v26 + 8);
      v24 = *(__m128i *)a2;
      v8 = Microsoft::Diagnostics::AriaTenant::AddSubtenant(v15, (__int64)&v24);
      if ( (_BYTE)v23 )
        _Mtx_unlock(v22);
    }
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v20, v15 + 8);
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v15 + 40LL))(v15) )
    {
      if ( !v8 )
      {
        v16 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xCE,
                (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
                (const char *)0x4DA);
        if ( v21 )
          _Mtx_unlock(v20);
        return v16;
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 8LL))(v15, a3, a4);
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v20);
    if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 0x10000LL) )
    {
      LODWORD(v26) = a4;
      v19 = a3;
      v22 = *a2;
      v23 = 2 * *((_WORD *)a2 + 4);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v17,
        (__int64)&unk_180422580,
        v18,
        (__int64)v11,
        (__int64 *)&v22,
        (__int64)&v19,
        (__int64)&v26);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v26) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xD6,
                     (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
                     v11);
    return (unsigned int)v26;
  }
  return result;
}
