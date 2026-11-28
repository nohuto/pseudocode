/*
 * XREFs of ?WindowSnapManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@@Z @ 0x18010C89C
 * Callers:
 *     ?SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ @ 0x1800A64C8 (-SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444@Z @ 0x180006BDC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@@-$_tlgWriteTemplate@$.c)
 *     _tlgKeywordOn @ 0x18004111C (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VWindowManagementEventsTelemetry@@@details@wil@@QEAAPEAVWindowManagementEventsTelemetry@@P6AXXZ@Z @ 0x1800A6748 (-get@-$static_lazy@VWindowManagementEventsTelemetry@@@details@wil@@QEAAPEAVWindowManagementEvent.c)
 */

void __fastcall WindowManagementEventsTelemetry::WindowSnapManipulationSummary(
        const struct WindowManagementEventsTelemetry::InputCount *a1)
{
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // [rsp+60h] [rbp-20h] BYREF
  int v7; // [rsp+64h] [rbp-1Ch] BYREF
  int v8; // [rsp+68h] [rbp-18h] BYREF
  __int64 v9; // [rsp+70h] [rbp-10h] BYREF
  int v10; // [rsp+98h] [rbp+18h] BYREF
  int v11; // [rsp+A0h] [rbp+20h] BYREF
  int v12; // [rsp+A8h] [rbp+28h] BYREF

  v2 = (_DWORD *)wil::details::static_lazy<WindowManagementEventsTelemetry>::get(
                   (__int64)a1,
                   (void (__cdecl *)())_lambda_92045078af562f45c5bec7cf0519a8cb_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 4u )
  {
    if ( tlgKeywordOn((__int64)v2, 0x400000000000LL) )
    {
      v10 = *((_DWORD *)a1 + 5);
      v11 = *((_DWORD *)a1 + 4);
      v12 = *((_DWORD *)a1 + 3);
      v6 = *((_DWORD *)a1 + 2);
      v7 = *((_DWORD *)a1 + 1);
      v8 = *(_DWORD *)a1;
      v9 = 0x2000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v3,
        (__int64)&unk_180478C92,
        v4,
        v5,
        (__int64)&v9,
        (__int64)&v8,
        (__int64)&v7,
        (__int64)&v6,
        (__int64)&v12,
        (__int64)&v11,
        (__int64)&v10);
    }
  }
}
