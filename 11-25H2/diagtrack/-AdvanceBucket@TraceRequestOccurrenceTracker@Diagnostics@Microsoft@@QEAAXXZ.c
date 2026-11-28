/*
 * XREFs of ?AdvanceBucket@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014B738
 * Callers:
 *     ?OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18014B680 (-OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceRequestOccurrenceTracker::AdvanceBucket(
        Microsoft::Diagnostics::TraceRequestOccurrenceTracker *this)
{
  _QWORD *v2; // rdx
  _QWORD *i; // rax

  std::_Mutex_base::lock(this);
  *((_DWORD *)this + 24) = (unsigned int)(*((_DWORD *)this + 24) + 1) % *((_DWORD *)this + 25);
  v2 = (_QWORD *)*((_QWORD *)this + 5);
  for ( i = (_QWORD *)*v2; i != v2; i = (_QWORD *)*i )
    *(_DWORD *)(i[5] + 4LL * *((unsigned int *)this + 24)) = 0;
  _Mtx_unlock(this);
}
