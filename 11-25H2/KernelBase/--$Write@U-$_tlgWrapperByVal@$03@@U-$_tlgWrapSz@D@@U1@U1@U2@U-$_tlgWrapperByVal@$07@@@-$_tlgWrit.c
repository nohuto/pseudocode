/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U1@U1@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@334AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180003620
 * Callers:
 *     ??$FC_ErrorCodeRemapped@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z @ 0x180177D58 (--$FC_ErrorCodeRemapped@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTele.c)
 *     ??$FC_ParsingError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z @ 0x180177E34 (--$FC_ParsingError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry.c)
 *     ??$FC_PayloadError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z @ 0x180177F10 (--$FC_PayloadError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry.c)
 *     ??$FC_SystemError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z @ 0x1801781F0 (--$FC_SystemError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800B1F70 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const CHAR **a6,
        __int64 a7,
        __int64 a8,
        const CHAR **a9,
        __int64 a10)
{
  __int64 v12; // rcx
  const CHAR *v13; // rdx
  __int64 v14; // rax
  int v15; // eax
  const CHAR *v16; // rdx
  int v17; // ecx
  _BYTE v19[32]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v20; // [rsp+50h] [rbp-49h]
  __int64 v21; // [rsp+58h] [rbp-41h]
  const CHAR *v22; // [rsp+60h] [rbp-39h]
  int v23; // [rsp+68h] [rbp-31h]
  int v24; // [rsp+6Ch] [rbp-2Dh]
  __int64 v25; // [rsp+70h] [rbp-29h]
  __int64 v26; // [rsp+78h] [rbp-21h]
  __int64 v27; // [rsp+80h] [rbp-19h]
  __int64 v28; // [rsp+88h] [rbp-11h]
  const CHAR *v29; // [rsp+90h] [rbp-9h]
  int v30; // [rsp+98h] [rbp-1h]
  int v31; // [rsp+9Ch] [rbp+3h]
  __int64 v32; // [rsp+A0h] [rbp+7h]
  __int64 v33; // [rsp+A8h] [rbp+Fh]

  v32 = a10;
  v12 = -1LL;
  v33 = 8LL;
  v13 = *a9;
  if ( *a9 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v13[v14] );
    v15 = v14 + 1;
  }
  else
  {
    v13 = pszBase;
    v15 = 1;
  }
  v30 = v15;
  v27 = a8;
  v25 = a7;
  v29 = v13;
  v31 = 0;
  v28 = 4LL;
  v16 = *a6;
  v26 = 4LL;
  if ( v16 )
  {
    do
      ++v12;
    while ( v16[v12] );
    v17 = v12 + 1;
  }
  else
  {
    v16 = pszBase;
    v17 = 1;
  }
  v20 = a5;
  v22 = v16;
  v23 = v17;
  v24 = 0;
  v21 = 4LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 8, v19);
}
