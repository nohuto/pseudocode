/*
 * XREFs of ?AdvanceBucket@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801985D8
 * Callers:
 *     ?OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180198540 (-OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TraceRequestOccurrenceTracker::AdvanceBucket(
        Microsoft::Diagnostics::TraceRequestOccurrenceTracker *this)
{
  _QWORD *v2; // rdx
  _QWORD *i; // rax
  _Mtx_t v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+28h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v4, (__int64)this);
  *((_DWORD *)this + 36) = (unsigned int)(*((_DWORD *)this + 36) + 1) % *((_DWORD *)this + 37);
  v2 = (_QWORD *)*((_QWORD *)this + 11);
  for ( i = (_QWORD *)*v2; i != v2; i = (_QWORD *)*i )
    *(_DWORD *)(i[5] + 4LL * *((unsigned int *)this + 36)) = 0;
  if ( v5 )
    _Mtx_unlock(v4);
}
