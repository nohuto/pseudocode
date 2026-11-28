/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U2@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3444AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x18002C6C8
 * Callers:
 *     ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z @ 0x18002B5F0 (-StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002CAB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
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
        const WCHAR **a11,
        __int64 a12,
        __int64 a13)
{
  const WCHAR *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  _BYTE v18[32]; // [rsp+30h] [rbp-C1h] BYREF
  __int64 v19; // [rsp+50h] [rbp-A1h]
  __int64 v20; // [rsp+58h] [rbp-99h]
  __int64 v21; // [rsp+60h] [rbp-91h]
  __int64 v22; // [rsp+68h] [rbp-89h]
  __int64 v23; // [rsp+70h] [rbp-81h]
  __int64 v24; // [rsp+78h] [rbp-79h]
  __int64 v25; // [rsp+80h] [rbp-71h]
  __int64 v26; // [rsp+88h] [rbp-69h]
  __int64 v27; // [rsp+90h] [rbp-61h]
  __int64 v28; // [rsp+98h] [rbp-59h]
  __int64 v29; // [rsp+A0h] [rbp-51h]
  __int64 v30; // [rsp+A8h] [rbp-49h]
  const WCHAR *v31; // [rsp+B0h] [rbp-41h]
  int v32; // [rsp+B8h] [rbp-39h]
  int v33; // [rsp+BCh] [rbp-35h]
  __int64 v34; // [rsp+C0h] [rbp-31h]
  __int64 v35; // [rsp+C8h] [rbp-29h]
  __int64 v36; // [rsp+D0h] [rbp-21h]
  __int64 v37; // [rsp+D8h] [rbp-19h]

  v36 = a13;
  v34 = a12;
  v37 = 4LL;
  v35 = 1LL;
  v14 = *a11;
  if ( *a11 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v14 = &pszDefault;
    v16 = 2;
  }
  v32 = v16;
  v29 = a10;
  v27 = a9;
  v25 = a8;
  v23 = a7;
  v21 = a6;
  v19 = a5;
  v31 = v14;
  v33 = 0;
  v30 = 4LL;
  v28 = 4LL;
  v26 = 4LL;
  v24 = 8LL;
  v22 = 4LL;
  v20 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, a4, 11, v18);
}
