/*
 * XREFs of _Microsoft::Diagnostics::BandwidthMonitor::UpdateMovingWindowToCurrentDay_::_2_::_lambda_1_::operator() @ 0x1801E754C
 * Callers:
 *     ?UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180182C20 (-UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x1800040E8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 */

void Microsoft::Diagnostics::BandwidthMonitor::UpdateMovingWindowToCurrentDay_::_2_::_lambda_1_::operator()()
{
  __int64 v0; // r8
  __int64 v1; // r9
  __int64 v2; // rcx
  int v3; // [rsp+58h] [rbp+10h] BYREF
  __int64 v4; // [rsp+60h] [rbp+18h] BYREF
  __int64 v5; // [rsp+68h] [rbp+20h] BYREF

  if ( (unsigned int)dword_180466348 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_180466348, 4096LL) )
    {
      v2 = *(_QWORD *)v1;
      v4 = **(_QWORD **)(v1 + 8);
      v3 = *(_DWORD *)(v2 + 280);
      v5 = *(_QWORD *)(v2 + 272);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v2,
        (__int64)&unk_1803F9467,
        v0,
        v1,
        (__int64)&v5,
        (__int64)&v3,
        (__int64)&v4);
    }
  }
}
