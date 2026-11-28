/*
 * XREFs of ?EnableMetricGroup@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0@Z @ 0x180281EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager@23@XZ @ 0x180056524 (-GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?EnableGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x1802ED5D8 (-EnableGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EnableMetricGroup(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        const wchar_t *a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::AggregatedEventManager *AggregatedEventManager; // rbx
  unsigned int v7; // ebx
  _BYTE v9[32]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( a2 && a3 )
  {
    AggregatedEventManager = Microsoft::Diagnostics::LifetimeManager::GetAggregatedEventManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               (__int64)a2,
                               (__int64)a3,
                               a4);
    std::wstring::wstring((__int64)v10, (__int64)a3);
    std::wstring::wstring((__int64)v9, (__int64)a2);
    v7 = Microsoft::Diagnostics::AggregatedEventManager::EnableGroup(AggregatedEventManager, v9, v10);
    std::wstring::_Tidy_deallocate((__int64)v9);
    std::wstring::_Tidy_deallocate((__int64)v10);
  }
  else
  {
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1951,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  return v7;
}
