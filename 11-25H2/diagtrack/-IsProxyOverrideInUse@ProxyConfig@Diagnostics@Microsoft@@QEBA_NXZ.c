/*
 * XREFs of ?IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800F6234
 * Callers:
 *     ?GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800F6000 (-GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::ProxyConfig::IsProxyOverrideInUse(_Mtx_t this)
{
  bool v2; // di

  std::_Mutex_base::lock(this);
  v2 = 0;
  if ( *((_QWORD *)this + 11) )
    v2 = *((_DWORD *)this + 26) <= 3u;
  _Mtx_unlock(this);
  return v2;
}
