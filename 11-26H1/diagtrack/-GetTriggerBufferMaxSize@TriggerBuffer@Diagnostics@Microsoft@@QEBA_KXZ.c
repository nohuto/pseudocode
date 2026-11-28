/*
 * XREFs of ?GetTriggerBufferMaxSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180031B98
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180033268 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferMaxSize(
        Microsoft::Diagnostics::TriggerBuffer *this)
{
  __int64 v2; // rbx
  _Mtx_t v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+28h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(&v4, (char *)this + 48);
  v2 = *((_QWORD *)this + 5);
  if ( v5 )
    _Mtx_unlock(v4);
  return v2;
}
