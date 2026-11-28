/*
 * XREFs of ?GetEntEventTargetUrl@EnterpriseData@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VUploadEndpointType@23@@Z @ 0x180311A7C
 * Callers:
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800C6DD0 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EnterpriseData::GetEntEventTargetUrl(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3)
{
  struct _Mtx_internal_imp_t *v3; // rdi
  __int64 v4; // rbx

  v3 = (struct _Mtx_internal_imp_t *)(a1 + 632);
  v4 = a3;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 632));
  std::wstring::operator std::wstring_view(a1 + 32 * (v4 + 22));
  _Mtx_unlock(v3);
  return a2;
}
