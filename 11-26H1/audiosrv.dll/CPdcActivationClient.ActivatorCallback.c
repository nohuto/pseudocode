/*
 * XREFs of ?ActivatorCallback@CPdcActivationClient@@IEAAXPEAVCVADServer@@@Z
 * Callers:
 *     ?PdcTimerActivatorCallback@CPdcActivationClient@@KAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 *     ?ReevaluateTimerActivationRequest@CVADServer@@QEAAXXZ
 *     __std_find_trivial_8
 */

void __fastcall CPdcActivationClient::ActivatorCallback(const __m128i **this, struct CVADServer *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  _RTL_CRITICAL_SECTION **trivial_8; // rax
  struct CVADServer *v8; // [rsp+40h] [rbp+8h] BYREF

  std::_Mutex_base::lock((std::_Mutex_base *)(this + 4));
  v4 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 4u
    && (*(_BYTE *)(v4 + 16) & 0x40) != 0
    && (*(_QWORD *)(v4 + 24) & 0x40LL) == *(_QWORD *)(v4 + 24) )
  {
    v8 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v4,
      byte_1801B8594,
      v5,
      v6,
      (__int64)&v8);
  }
  trivial_8 = (_RTL_CRITICAL_SECTION **)_std_find_trivial_8(this[1], this[2], (unsigned __int64)a2);
  if ( trivial_8 != (_RTL_CRITICAL_SECTION **)this[2] )
  {
    CVADServer::ReevaluateTimerActivationRequest(*trivial_8);
  }
  _Mtx_unlock((_Mtx_t)(this + 4));
}
