/*
 * XREFs of ?FetchNamedProxy@ProxySourceMutable@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180240030
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?CreateProxyFormatString@ProxyConfig@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801FAF4C (-CreateProxyFormatString@ProxyConfig@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::ProxySourceMutable::FetchNamedProxy(_QWORD *a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1));
  if ( a1[13] )
  {
    v6 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 11, v7);
    Microsoft::Diagnostics::ProxyConfig::CreateProxyFormatString(a2, &v6);
  }
  else
  {
    std::wstring::wstring(a2);
  }
  _Mtx_unlock(v4);
  return a2;
}
