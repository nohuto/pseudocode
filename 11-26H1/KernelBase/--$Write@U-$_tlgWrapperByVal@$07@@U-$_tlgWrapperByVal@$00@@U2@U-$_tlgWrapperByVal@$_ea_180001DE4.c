/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$01@@U3@U4@U3@U?$_tlgWrapSz@D@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$01@@565AEBU?$_tlgWrapSz@D@@7@Z @ 0x180001DE4
 * Callers:
 *     ?ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GIPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@@Z @ 0x18013A1CC (-ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportPropert.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180066214 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        const CHAR **a13,
        const CHAR **a14)
{
  __int64 v16; // rcx
  const CHAR *v17; // rdx
  __int64 v18; // rax
  int v19; // eax
  const CHAR *v20; // rdx
  int v21; // ecx
  _BYTE v23[32]; // [rsp+30h] [rbp-C9h] BYREF
  __int64 v24; // [rsp+50h] [rbp-A9h]
  __int64 v25; // [rsp+58h] [rbp-A1h]
  __int64 v26; // [rsp+60h] [rbp-99h]
  __int64 v27; // [rsp+68h] [rbp-91h]
  __int64 v28; // [rsp+70h] [rbp-89h]
  __int64 v29; // [rsp+78h] [rbp-81h]
  __int64 v30; // [rsp+80h] [rbp-79h]
  __int64 v31; // [rsp+88h] [rbp-71h]
  __int64 v32; // [rsp+90h] [rbp-69h]
  __int64 v33; // [rsp+98h] [rbp-61h]
  __int64 v34; // [rsp+A0h] [rbp-59h]
  __int64 v35; // [rsp+A8h] [rbp-51h]
  __int64 v36; // [rsp+B0h] [rbp-49h]
  __int64 v37; // [rsp+B8h] [rbp-41h]
  __int64 v38; // [rsp+C0h] [rbp-39h]
  __int64 v39; // [rsp+C8h] [rbp-31h]
  const CHAR *v40; // [rsp+D0h] [rbp-29h]
  int v41; // [rsp+D8h] [rbp-21h]
  int v42; // [rsp+DCh] [rbp-1Dh]
  const CHAR *v43; // [rsp+E0h] [rbp-19h]
  int v44; // [rsp+E8h] [rbp-11h]
  int v45; // [rsp+ECh] [rbp-Dh]

  v16 = -1LL;
  v17 = *a14;
  if ( *a14 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( v17[v18] );
    v19 = v18 + 1;
  }
  else
  {
    v17 = pszBase;
    v19 = 1;
  }
  v44 = v19;
  v43 = v17;
  v45 = 0;
  v20 = *a13;
  if ( *a13 )
  {
    do
      ++v16;
    while ( v20[v16] );
    v21 = v16 + 1;
  }
  else
  {
    v20 = pszBase;
    v21 = 1;
  }
  v38 = a12;
  v36 = a11;
  v34 = a10;
  v32 = a9;
  v30 = a8;
  v28 = a7;
  v26 = a6;
  v24 = a5;
  v40 = v20;
  v41 = v21;
  v29 = 1LL;
  v27 = 1LL;
  v42 = 0;
  v39 = 4LL;
  v37 = 2LL;
  v35 = 4LL;
  v33 = 2LL;
  v31 = 4LL;
  v25 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 12, v23);
}
