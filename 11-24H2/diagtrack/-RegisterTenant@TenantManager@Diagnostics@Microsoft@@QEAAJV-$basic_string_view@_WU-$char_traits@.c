/*
 * XREFs of ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1800C7750
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::RegisterTelemetryTenant_::_2_::_lambda_1_::operator() @ 0x1800C73D8 (_Microsoft--Diagnostics--UtcApiManager--RegisterTelemetryTenant_--_2_--_lambda_1_--operator().c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonBuilder@@@Z @ 0x1802E4CA0 (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-_ea_1802E4CA0.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18000D468 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x18008C798 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AddSubtenant@AriaTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C91F0 (-AddSubtenant@AriaTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::RegisterTenant(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        unsigned int a4)
{
  char v8; // r14
  int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // rbx
  struct _Mtx_internal_imp_t *v14; // rsi
  int Tenant; // eax
  unsigned int v16; // ebx
  struct _Mtx_internal_imp_t *v17; // rsi
  unsigned int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // r8
  _DWORD v21[4]; // [rsp+40h] [rbp-48h] BYREF
  __m128i v22; // [rsp+50h] [rbp-38h] BYREF
  __m128i v23; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v25; // [rsp+98h] [rbp+10h] BYREF

  try
  {
    v25 = 0LL;
    v8 = 0;
    if ( a2[1] < 6uLL || (unsigned int)_o__wcsnicmp(*a2, L"P-ARIA", 6LL) )
    {
      v23 = *(__m128i *)a2;
      Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(a1, &v23, &v25);
      v16 = Tenant;
      if ( Tenant < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC2,
          (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
          (const char *)(unsigned int)Tenant);
        return v16;
      }
      v13 = v25;
    }
    else
    {
      v22 = *(__m128i *)&Src;
      v9 = Microsoft::Diagnostics::TenantManager::GetTenant(a1, &v22, &v25);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB3,
          (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
          (const char *)(unsigned int)v9);
        return v10;
      }
      v13 = v25;
      v14 = (struct _Mtx_internal_imp_t *)(v25 + 8);
      v22.m128i_i64[0] = v25 + 8;
      v22.m128i_i8[8] = 0;
      std::_Mutex_base::lock((std::_Mutex_base *)(v25 + 8));
      v22.m128i_i8[8] = 1;
      v23 = *(__m128i *)a2;
      v8 = Microsoft::Diagnostics::AriaTenant::AddSubtenant(v13, &v23);
      _Mtx_unlock(v14);
    }
    v17 = (struct _Mtx_internal_imp_t *)(v13 + 8);
    v22.m128i_i64[0] = v13 + 8;
    v22.m128i_i8[8] = 0;
    std::_Mutex_base::lock((std::_Mutex_base *)(v13 + 8));
    v22.m128i_i8[8] = 1;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v13 + 40LL))(v13) )
    {
      if ( !v8 )
      {
        v18 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xCE,
                (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
                (const char *)0x4DA);
        _Mtx_unlock(v17);
        return v18;
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 8LL))(v13, a3, a4);
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v22);
    if ( (unsigned int)dword_180466348 > 4 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 0x10000LL) )
    {
      LODWORD(v25) = a4;
      v21[0] = a3;
      v22.m128i_i64[0] = *a2;
      v22.m128i_i16[4] = 2 * *((_WORD *)a2 + 4);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v19,
        (__int64)&unk_18040F64C,
        v20,
        (__int64)v11,
        v22.m128i_i64,
        (__int64)v21,
        (__int64)&v25);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD6,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
                           v11);
  }
  return result;
}
