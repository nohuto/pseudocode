/*
 * XREFs of ?GetXblContextId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015F904
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetXblContextId(unsigned __int64 *a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  _OWORD *v5; // rdx

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 857);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 857));
  v5 = a1 + 867;
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  if ( a1[870] > 7 )
    v5 = *(_OWORD **)v5;
  std::wstring::_Construct<2,wchar_t const *>(a2, v5, a1[869]);
  _Mtx_unlock(v4);
  return a2;
}
