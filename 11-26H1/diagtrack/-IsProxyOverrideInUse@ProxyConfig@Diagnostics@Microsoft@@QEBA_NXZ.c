/*
 * XREFs of ?IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003DFC4
 * Callers:
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x18003D9D8 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003DF74 (-NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18017C5C4 (-GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::ProxyConfig::IsProxyOverrideInUse(_QWORD *this)
{
  char v2; // di

  v2 = 0;
  if ( _Mtx_lock((_Mtx_t)this) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
  }
  else if ( *((_DWORD *)this + 19) != 0x7FFFFFFF )
  {
    if ( !this[17] )
      goto LABEL_4;
    goto LABEL_7;
  }
  *((_DWORD *)this + 19) = 2147483646;
  std::_Throw_Cpp_error(6);
  __debugbreak();
LABEL_7:
  if ( *((_DWORD *)this + 38) <= 3u )
    v2 = 1;
LABEL_4:
  _Mtx_unlock((_Mtx_t)this);
  return v2;
}
