/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::StopCustomTrace_::_13_::_lambda_1_::operator() @ 0x18023C19C
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::StopCustomTrace_::_13_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::StopCustomTrace_::_13_::_lambda_1___ @ 0x18023AD38 (wil--details--lambda_call__Microsoft--Diagnostics--UtcApiManager--StopCustomTrace_--_13_--_lambd.c)
 *     ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJXZ @ 0x1802512A0 (-StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18010B434 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1802A98DC (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

void Microsoft::Diagnostics::UtcApiManager::StopCustomTrace_::_13_::_lambda_1_::operator()()
{
  Microsoft::Diagnostics::TraceSlotSafeWrapper **v0; // r9
  __int64 v1; // r8
  __int64 v2; // r9
  unsigned __int64 OwnerTraceProfileHash; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_180466348 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_180466348, 0x2000LL) )
    {
      OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash(*v0);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (__int64)&dword_180466348,
        byte_1803FF6D8,
        v1,
        v2,
        (__int64)&OwnerTraceProfileHash);
    }
  }
}
