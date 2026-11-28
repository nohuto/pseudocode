/*
 * XREFs of ?GetFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18016085C
 * Callers:
 *     ?PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802E6FF4 (-PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$ba.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetFlightIdList(unsigned __int64 *a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rsi
  _OWORD *v5; // rdx

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 89);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 89));
  v5 = a1 + 99;
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  if ( a1[102] > 7 )
    v5 = *(_OWORD **)v5;
  std::wstring::_Construct<2,wchar_t const *>(a2, v5, a1[101]);
  _Mtx_unlock(v4);
  return a2;
}
