/*
 * XREFs of ?IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801FBCC0
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180111978 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18018857C (-ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$16 @ 0x180370B01 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--catch$16.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::ETWConsumer::IsStopConsumerCalled(Microsoft::Diagnostics::ETWConsumer *this)
{
  struct _Mtx_internal_imp_t *v1; // rdi
  Microsoft::Diagnostics::ETWConsumer *v2; // rbx

  v1 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 728);
  v2 = this;
  std::_Mutex_base::lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 728));
  LOBYTE(v2) = *((_BYTE *)v2 + 816);
  _Mtx_unlock(v1);
  return (char)v2;
}
