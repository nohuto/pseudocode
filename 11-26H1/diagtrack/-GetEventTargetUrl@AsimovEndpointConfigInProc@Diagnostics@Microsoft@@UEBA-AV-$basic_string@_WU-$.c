/*
 * XREFs of ?GetEventTargetUrl@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x18032DE20
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovEndpointConfigInProc::GetEventTargetUrl(__int64 a1, __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  std::wstring::wstring(a2, (_QWORD *)(a1 + 88));
  _Mtx_unlock(v4);
  return a2;
}
