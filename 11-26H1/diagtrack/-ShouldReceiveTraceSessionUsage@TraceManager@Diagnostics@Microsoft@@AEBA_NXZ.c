/*
 * XREFs of ?ShouldReceiveTraceSessionUsage@TraceManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801264C4
 * Callers:
 *     ?OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180125BC8 (-OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::TraceManager::ShouldReceiveTraceSessionUsage(
        Microsoft::Diagnostics::TraceManager *this)
{
  GUID *i; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  _Mtx_t v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v6, (__int64)this + 272);
  for ( i = (GUID *)&unk_1803C377C;
        i != &Microsoft::Diagnostics::TraceSessionUsage::k_EventTracingSessionCounterSetGuid;
        i = (GUID *)((char *)i + 1) )
  {
    v3 = *((_QWORD *)this + LOBYTE(i->Data1) + 2);
    v4 = *(_QWORD *)(v3 + 8) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v4 )
      v4 = *(_QWORD *)(v3 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( v4 )
    {
      if ( v7 )
        _Mtx_unlock(v6);
      return 1;
    }
  }
  if ( v7 )
    _Mtx_unlock(v6);
  return 0;
}
