/*
 * XREFs of ?GetFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180116BDC
 * Callers:
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x180161230 (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 *     ?PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B9F24 (-PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$ba.c)
 * Callees:
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetFlightIdList(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rsi
  _OWORD *v5; // rcx
  unsigned __int64 v6; // r8

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 568);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 568));
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1 + 600) )
    v5 = *(_OWORD **)v5;
  std::wstring::_Construct<2,wchar_t const *>(a2, v5, v6);
  _Mtx_unlock(v4);
  return a2;
}
