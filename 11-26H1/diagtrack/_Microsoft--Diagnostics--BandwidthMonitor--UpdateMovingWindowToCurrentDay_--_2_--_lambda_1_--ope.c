/*
 * XREFs of _Microsoft::Diagnostics::BandwidthMonitor::UpdateMovingWindowToCurrentDay_::_2_::_lambda_1_::operator() @ 0x1801776BC
 * Callers:
 *     ?UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180177560 (-UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x18000463C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 */

__int64 __fastcall Microsoft::Diagnostics::BandwidthMonitor::UpdateMovingWindowToCurrentDay_::_2_::_lambda_1_::operator()(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  __int64 v6; // rcx
  int v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1804793B8 > 5 && (qword_1804793C8 & 0x1000) != 0 )
  {
    result = qword_1804793D0 & 0x1000;
    if ( result == qword_1804793D0 )
    {
      v8 = *(_QWORD *)a1[1];
      v6 = *a1;
      v7 = *(_DWORD *)(*a1 + 328);
      v9 = *(_QWORD *)(v6 + 320);
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
               v6,
               (__int64)&unk_180407C58,
               (__int64)a1,
               a4,
               (__int64)&v9,
               (__int64)&v7,
               (__int64)&v8);
    }
  }
  return result;
}
