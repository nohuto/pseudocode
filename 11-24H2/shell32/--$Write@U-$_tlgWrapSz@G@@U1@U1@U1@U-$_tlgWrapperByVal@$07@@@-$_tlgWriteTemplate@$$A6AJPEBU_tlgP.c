/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@333AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000CADC
 * Callers:
 *     ??$ConsumerVerifyResetAction@AEAPEBGAEAPEBGAEAPEBGAEAPEBG@DefaultAssocTelemetry@@SAXAEAPEBG000@Z @ 0x1805E3628 (--$ConsumerVerifyResetAction@AEAPEBGAEAPEBGAEAPEBGAEAPEBG@DefaultAssocTelemetry@@SAXAEAPEBG000@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001B0C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR **a7,
        const WCHAR **a8,
        __int64 a9)
{
  __int64 v11; // rcx
  int v12; // r8d
  const WCHAR *v13; // rdx
  __int64 v14; // rax
  int v15; // eax
  const WCHAR *v16; // rdx
  __int64 v17; // rax
  int v18; // eax
  const WCHAR *v19; // rdx
  __int64 v20; // rax
  int v21; // eax
  const WCHAR *v22; // rdx
  _BYTE v24[32]; // [rsp+30h] [rbp-51h] BYREF
  const WCHAR *v25; // [rsp+50h] [rbp-31h]
  int v26; // [rsp+58h] [rbp-29h]
  int v27; // [rsp+5Ch] [rbp-25h]
  const WCHAR *v28; // [rsp+60h] [rbp-21h]
  int v29; // [rsp+68h] [rbp-19h]
  int v30; // [rsp+6Ch] [rbp-15h]
  const WCHAR *v31; // [rsp+70h] [rbp-11h]
  int v32; // [rsp+78h] [rbp-9h]
  int v33; // [rsp+7Ch] [rbp-5h]
  const WCHAR *v34; // [rsp+80h] [rbp-1h]
  int v35; // [rsp+88h] [rbp+7h]
  int v36; // [rsp+8Ch] [rbp+Bh]
  __int64 v37; // [rsp+90h] [rbp+Fh]
  __int64 v38; // [rsp+98h] [rbp+17h]

  v37 = a9;
  v11 = -1LL;
  v38 = 8LL;
  v12 = 2;
  v13 = *a8;
  if ( *a8 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v13[v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v13 = &pszStart;
    v15 = 2;
  }
  v35 = v15;
  v34 = v13;
  v36 = 0;
  v16 = *a7;
  if ( *a7 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    v18 = 2 * v17 + 2;
  }
  else
  {
    v16 = &pszStart;
    v18 = 2;
  }
  v32 = v18;
  v31 = v16;
  v33 = 0;
  v19 = *a6;
  if ( *a6 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( v19[v20] );
    v21 = 2 * v20 + 2;
  }
  else
  {
    v19 = &pszStart;
    v21 = 2;
  }
  v29 = v21;
  v28 = v19;
  v30 = 0;
  v22 = *a5;
  if ( *a5 )
  {
    do
      ++v11;
    while ( v22[v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v22 = &pszStart;
  }
  v25 = v22;
  v26 = v12;
  v27 = 0;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)v24);
}
