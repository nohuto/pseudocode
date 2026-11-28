/*
 * XREFs of ?ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferType@23@@Z @ 0x180114BC0
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180040654 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 * Callees:
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x18008C798 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800ACFE4 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18017574C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C170 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::ResolveEventStore(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        const char *a4)
{
  wchar_t **v5; // rax
  _QWORD *v6; // rbx
  struct _Mtx_internal_imp_t *v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rbx
  __m128i v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  if ( !a2 || a2 == 1 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475030, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x63,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        a4);
    return xmmword_180475030;
  }
  else
  {
    if ( (unsigned int)a2 - 2 > 1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x78,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
        a4);
    v12 = 0LL;
    v5 = &off_180385B90;
    if ( a2 != 2 )
      v5 = (wchar_t **)&Src;
    v10 = *(__m128i *)v5;
    Microsoft::Diagnostics::TenantManager::GetTenant(a1, &v10, &v12);
    v6 = (_QWORD *)v12;
    v7 = (struct _Mtx_internal_imp_t *)(v12 + 8);
    v10.m128i_i64[0] = v12 + 8;
    std::_Mutex_base::lock((std::_Mutex_base *)(v12 + 8));
    v10.m128i_i8[8] = 1;
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD *))(*v6 + 40LL))(v6) )
    {
      v9 = v6[7];
      if ( v9 && v9 + 60000 >= Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x72,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
          (const char *)0x9D,
          v10.m128i_u32[0]);
      wil::details::in1diag3::FailFast_Win32(
        retaddr,
        (void *)0x6E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
        (const char *)0x65E,
        v10.m128i_u32[0]);
    }
    v8 = v6[8];
    _Mtx_unlock(v7);
    return v8;
  }
}
