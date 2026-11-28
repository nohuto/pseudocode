/*
 * XREFs of ?IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180198538
 * Callers:
 *     ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D376C (-ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802BD2F4 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$14 @ 0x1803740D1 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--catch$14.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::ETWConsumer::IsStopConsumerCalled(Microsoft::Diagnostics::ETWConsumer *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx
  Microsoft::Diagnostics::ETWConsumer *v2; // rdi

  v1 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 632);
  v2 = this;
  std::_Mutex_base::lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 632));
  LOBYTE(v2) = *((_BYTE *)v2 + 672);
  _Mtx_unlock(v1);
  return (char)v2;
}
