/*
 * XREFs of ??$FC_ConflictError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@JAEAIAEAPEBDAEAPEBDAEAPEBD@FeatureTuningClientTelemetryCore@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@$$QEAJ0AEAPEBD44@Z @ 0x180177C2C
 * Callers:
 *     ?report@details@fc@@YAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z @ 0x18017EDC0 (-report@details@fc@@YAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV-$function@$$A6AJI@Z@wistd@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U1@U1@U1@U2@U2@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@333444AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800034A0 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U1@U1@U1@U2@U2@U2@U-$_tlgWrapperByVal@$07@@@-.c)
 *     _tlgKeywordOn @ 0x1800F535C (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFeatureTuningTelemetryCore@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTelemetryCore@2fc@@P6AXXZ@Z @ 0x18017D374 (-get@-$static_lazy@VFeatureTuningTelemetryCore@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTe.c)
 */

char __fastcall fc::details::FeatureTuningClientTelemetryCore::FC_ConflictError<unsigned int &,char (&)[12],enum __FC_Report_Kind &,long,unsigned int &,char const * &,char const * &,char const * &>(
        int *a1,
        const CHAR *a2,
        int *a3,
        int *a4,
        int *a5,
        const CHAR **a6,
        const CHAR **a7,
        const CHAR **a8)
{
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  int v16; // ecx
  int v18; // [rsp+78h] [rbp-9h] BYREF
  int v19; // [rsp+7Ch] [rbp-5h] BYREF
  int v20; // [rsp+80h] [rbp-1h] BYREF
  int v21; // [rsp+84h] [rbp+3h] BYREF
  __int64 v22; // [rsp+88h] [rbp+7h] BYREF
  const CHAR *v23; // [rsp+90h] [rbp+Fh] BYREF
  const CHAR *v24; // [rsp+98h] [rbp+17h] BYREF
  const CHAR *v25; // [rsp+A0h] [rbp+1Fh] BYREF
  const CHAR *v26; // [rsp+A8h] [rbp+27h] BYREF

  v12 = wil::details::static_lazy<fc::details::FeatureTuningTelemetryCore>::get(
          a1,
          _lambda_5e3aa3aa4777f6bf422e7db3437dea2f_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v12 + 8) > 5u )
  {
    LOBYTE(v12) = tlgKeywordOn(*(_QWORD *)(v12 + 8), 0x800000000000LL);
    if ( (_BYTE)v12 )
    {
      v22 = 0x1000000LL;
      v26 = a2;
      v23 = *a8;
      v24 = *a7;
      v25 = *a6;
      v16 = *a5;
      v19 = *a4;
      v20 = *a3;
      v21 = *a1;
      v18 = v16;
      LOBYTE(v12) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
                      v15,
                      (__int64)&unk_18036C3C2,
                      v13,
                      v14,
                      (__int64)&v21,
                      &v26,
                      (__int64)&v20,
                      (__int64)&v19,
                      (__int64)&v18,
                      &v25,
                      &v24,
                      &v23,
                      (__int64)&v22);
    }
  }
  return v12;
}
