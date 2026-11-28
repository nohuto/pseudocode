/*
 * XREFs of ?GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801624D8
 * Callers:
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F9998 (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferSize(
        Microsoft::Diagnostics::TriggerBuffer *this)
{
  struct _Mtx_internal_imp_t *v1; // rdi
  __int64 v3; // rbx

  v1 = (Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48));
  v3 = *((_QWORD *)this + 4);
  _Mtx_unlock(v1);
  return v3;
}
