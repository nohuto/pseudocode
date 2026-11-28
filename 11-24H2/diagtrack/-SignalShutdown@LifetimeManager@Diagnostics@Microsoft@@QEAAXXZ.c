/*
 * XREFs of ?SignalShutdown@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180225D50
 * Callers:
 *     _Microsoft::Diagnostics::Agent::SocketTransportThreadRoutine_::_2_::_lambda_1_::operator() @ 0x180222D7C (_Microsoft--Diagnostics--Agent--SocketTransportThreadRoutine_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18010B434 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::SignalShutdown(Microsoft::Diagnostics::LifetimeManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  void *v5; // rcx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 16LL) )
  {
    v6 = *((_QWORD *)this + 190);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v2,
      byte_1803FDB8E,
      v3,
      v4,
      (__int64)&v6);
  }
  v5 = (void *)*((_QWORD *)this + 190);
  if ( v5 )
    SetEvent(v5);
}
