/*
 * XREFs of ?GetTicketTargetUrl@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x180313240
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovEndpointConfigInProc::GetTicketTargetUrl(__int64 a1, __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(a2, a1 + 72);
  _Mtx_unlock(v4);
  return a2;
}
