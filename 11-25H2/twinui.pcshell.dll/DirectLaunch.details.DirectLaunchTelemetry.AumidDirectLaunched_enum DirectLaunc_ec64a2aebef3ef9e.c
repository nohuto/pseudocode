/*
 * XREFs of ??$AumidDirectLaunched@W4DirectLaunchResult@DirectLaunchTelemetry@details@DirectLaunch@@@DirectLaunchTelemetry@details@DirectLaunch@@SAX$$QEAW4DirectLaunchResult@012@@Z
 * Callers:
 *     ?TryDirectLaunchAumid@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@AEBV?$function@$$A6A_NPEAUHWND__@@@Z@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?get@?$static_lazy@VDirectLaunchTelemetry@details@DirectLaunch@@@details@wil@@QEAAPEAVDirectLaunchTelemetry@2DirectLaunch@@P6AXXZ@Z
 */

int __fastcall DirectLaunch::details::DirectLaunchTelemetry::AumidDirectLaunched<enum DirectLaunch::details::DirectLaunchTelemetry::DirectLaunchResult>(
        int *a1)
{
  __int64 *v2; // rax
  __int64 v3; // r9
  _DWORD *v4; // rcx
  int v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = wil::details::static_lazy<DirectLaunch::details::DirectLaunchTelemetry>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_f5dbd5ab1b0c6a2516aa53350f268458_::_lambda_invoker_cdecl_);
  v4 = (_DWORD *)v2[1];
  if ( *v4 > 5u )
  {
    v6 = *a1;
    v7 = 0x1000000LL;
    LODWORD(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                    (__int64)v4,
                    byte_18089D357,
                    0LL,
                    v3,
                    (__int64)&v6,
                    (__int64)&v7);
  }
  return (int)v2;
}
