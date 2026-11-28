/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U1@U1@U1@U2@U2@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@333444AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002FAC
 * Callers:
 *     ??$FC_ConflictError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@JAEAIAEAPEBDAEAPEBDAEAPEBD@FeatureTuningClientTelemetryCore@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@$$QEAJ0AEAPEBD44@Z @ 0x180178D8C (--$FC_ConflictError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@JAEAIAEAPEBDAEAPEBDAEAPEBD@FeatureTuningC.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180066214 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const CHAR **a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        const CHAR **a10,
        const CHAR **a11,
        const CHAR **a12,
        __int64 a13)
{
  __int64 v15; // rcx
  int v16; // r8d
  const CHAR *v17; // rdx
  __int64 v18; // rax
  int v19; // eax
  const CHAR *v20; // rdx
  __int64 v21; // rax
  int v22; // eax
  const CHAR *v23; // rdx
  __int64 v24; // rax
  int v25; // eax
  const CHAR *v26; // rdx
  _BYTE v28[32]; // [rsp+30h] [rbp-B1h] BYREF
  __int64 v29; // [rsp+50h] [rbp-91h]
  __int64 v30; // [rsp+58h] [rbp-89h]
  const CHAR *v31; // [rsp+60h] [rbp-81h]
  int v32; // [rsp+68h] [rbp-79h]
  int v33; // [rsp+6Ch] [rbp-75h]
  __int64 v34; // [rsp+70h] [rbp-71h]
  __int64 v35; // [rsp+78h] [rbp-69h]
  __int64 v36; // [rsp+80h] [rbp-61h]
  __int64 v37; // [rsp+88h] [rbp-59h]
  __int64 v38; // [rsp+90h] [rbp-51h]
  __int64 v39; // [rsp+98h] [rbp-49h]
  const CHAR *v40; // [rsp+A0h] [rbp-41h]
  int v41; // [rsp+A8h] [rbp-39h]
  int v42; // [rsp+ACh] [rbp-35h]
  const CHAR *v43; // [rsp+B0h] [rbp-31h]
  int v44; // [rsp+B8h] [rbp-29h]
  int v45; // [rsp+BCh] [rbp-25h]
  const CHAR *v46; // [rsp+C0h] [rbp-21h]
  int v47; // [rsp+C8h] [rbp-19h]
  int v48; // [rsp+CCh] [rbp-15h]
  __int64 v49; // [rsp+D0h] [rbp-11h]
  __int64 v50; // [rsp+D8h] [rbp-9h]

  v49 = a13;
  v15 = -1LL;
  v50 = 8LL;
  v16 = 1;
  v17 = *a12;
  if ( *a12 )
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
  v47 = v19;
  v46 = v17;
  v48 = 0;
  v20 = *a11;
  if ( *a11 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( v20[v21] );
    v22 = v21 + 1;
  }
  else
  {
    v20 = pszBase;
    v22 = 1;
  }
  v44 = v22;
  v43 = v20;
  v45 = 0;
  v23 = *a10;
  if ( *a10 )
  {
    v24 = -1LL;
    do
      ++v24;
    while ( v23[v24] );
    v25 = v24 + 1;
  }
  else
  {
    v23 = pszBase;
    v25 = 1;
  }
  v41 = v25;
  v38 = a9;
  v36 = a8;
  v34 = a7;
  v40 = v23;
  v42 = 0;
  v39 = 4LL;
  v26 = *a6;
  v37 = 4LL;
  v35 = 4LL;
  if ( v26 )
  {
    do
      ++v15;
    while ( v26[v15] );
    v16 = v15 + 1;
  }
  else
  {
    v26 = pszBase;
  }
  v29 = a5;
  v31 = v26;
  v32 = v16;
  v33 = 0;
  v30 = 4LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 11, v28);
}
