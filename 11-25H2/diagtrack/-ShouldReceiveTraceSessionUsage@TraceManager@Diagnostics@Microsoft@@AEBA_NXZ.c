/*
 * XREFs of ?ShouldReceiveTraceSessionUsage@TraceManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800D2578
 * Callers:
 *     ?OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D21A4 (-OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

char __fastcall Microsoft::Diagnostics::TraceManager::ShouldReceiveTraceSessionUsage(
        Microsoft::Diagnostics::TraceManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  unsigned __int8 *i; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax

  v2 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 224);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TraceManager *)((char *)this + 224));
  for ( i = (unsigned __int8 *)&unk_1803B4BB0; i != (unsigned __int8 *)&unk_1803B4BB4; ++i )
  {
    v4 = *((_QWORD *)this + *i + 2);
    v5 = *(_QWORD *)(v4 + 8) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v5 )
      v5 = *(_QWORD *)(v4 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( v5 )
    {
      _Mtx_unlock(v2);
      return 1;
    }
  }
  _Mtx_unlock(v2);
  return 0;
}
