/*
 * XREFs of ?GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x1801EAD00
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180033268 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800BCB80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800CC0E0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x180119618 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x18018B36C (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall Microsoft::Diagnostics::TriggerBufferMonitor::GetIKeyIfAriaEvent(
        Microsoft::Diagnostics::AriaTenant *a1,
        char *a2,
        struct _GUID *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 **TenantManager; // rax
  struct _GUID v10; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::Diagnostics::AriaTenant *v11; // [rsp+50h] [rbp+8h] BYREF
  char *v12; // [rsp+58h] [rbp+10h]

  v12 = a2;
  v11 = a1;
  std::wstring::wstring(a2);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883D0, 0LL, 0LL) )
  {
    v11 = 0LL;
    TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                  v5,
                                  v6,
                                  v7);
    v10 = *(struct _GUID *)&off_1803B19E0;
    if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, (__m128i *)&v10, &v11) >= 0 )
    {
      if ( v11 )
      {
        v10 = *a3;
        if ( Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(v11, &v10) )
          std::wstring::assign(a2, L"P-ARIA", 6uLL);
      }
    }
  }
  return a2;
}
