/*
 * XREFs of ??$FC_ErrorCodeRemapped@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z @ 0x180178E94
 * Callers:
 *     ?report@details@fc@@YAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z @ 0x1801219A0 (-report@details@fc@@YAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV-$function@$$A6AJI@Z@wistd@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U1@U1@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@334AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000312C (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U1@U1@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgWrit.c)
 *     _tlgKeywordOn @ 0x1800F6C6C (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFeatureTuningTelemetry@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTelemetry@2fc@@P6AXXZ@Z @ 0x18012EEE0 (-get@-$static_lazy@VFeatureTuningTelemetry@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTeleme.c)
 */

char __fastcall fc::details::FeatureTuningClientTelemetry::FC_ErrorCodeRemapped<unsigned int &,char (&)[12],enum __FC_Report_Kind &,long &,char (&)[64]>(
        int *a1,
        const CHAR *a2,
        int *a3,
        int *a4,
        const CHAR *a5)
{
  __int64 *v9; // rax
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v15; // [rsp+50h] [rbp-30h] BYREF
  int v16; // [rsp+54h] [rbp-2Ch] BYREF
  int v17; // [rsp+58h] [rbp-28h] BYREF
  __int64 v18; // [rsp+60h] [rbp-20h] BYREF
  const CHAR *v19; // [rsp+68h] [rbp-18h] BYREF
  const CHAR *v20; // [rsp+70h] [rbp-10h] BYREF

  v9 = wil::details::static_lazy<fc::details::FeatureTuningTelemetry>::get((__int64)a1, (__int64)a2);
  v10 = (_DWORD *)v9[1];
  if ( *v10 > 5u )
  {
    LOBYTE(v9) = tlgKeywordOn((__int64)v10, 0x400000000000LL);
    if ( (_BYTE)v9 )
    {
      v19 = a5;
      v15 = *a4;
      v16 = *a3;
      v17 = *a1;
      v18 = 0x1000000LL;
      v20 = a2;
      LOBYTE(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
                     v11,
                     (__int64)&unk_18036D990,
                     v12,
                     v13,
                     (__int64)&v17,
                     &v20,
                     (__int64)&v16,
                     (__int64)&v15,
                     &v19,
                     (__int64)&v18);
    }
  }
  return (char)v9;
}
