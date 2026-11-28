/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapSz@G@@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapSz@G@@6444@Z @ 0x18000C374
 * Callers:
 *     ?UccQueryTipFailureResult_@DefaultAssocTelemetry@@QEAAXI_KPEBD0PEBG2_NIJ@Z @ 0x1805DBCF0 (-UccQueryTipFailureResult_@DefaultAssocTelemetry@@QEAAXI_KPEBD0PEBG2_NIJ@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001B0C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        const char **a8,
        __int64 a9,
        const WCHAR **a10,
        const WCHAR **a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // rcx
  int v17; // r8d
  const WCHAR *v18; // rdx
  __int64 v19; // rax
  int v20; // eax
  const WCHAR *v21; // rdx
  __int64 v22; // rax
  const char *v23; // rdx
  int v24; // ecx
  _BYTE v26[32]; // [rsp+30h] [rbp-C9h] BYREF
  __int64 v27; // [rsp+50h] [rbp-A9h]
  __int64 v28; // [rsp+58h] [rbp-A1h]
  __int64 v29; // [rsp+60h] [rbp-99h]
  __int64 v30; // [rsp+68h] [rbp-91h]
  __int64 v31; // [rsp+70h] [rbp-89h]
  __int64 v32; // [rsp+78h] [rbp-81h]
  const char *v33; // [rsp+80h] [rbp-79h]
  int v34; // [rsp+88h] [rbp-71h]
  int v35; // [rsp+8Ch] [rbp-6Dh]
  __int64 v36; // [rsp+90h] [rbp-69h]
  __int64 v37; // [rsp+98h] [rbp-61h]
  const WCHAR *v38; // [rsp+A0h] [rbp-59h]
  int v39; // [rsp+A8h] [rbp-51h]
  int v40; // [rsp+ACh] [rbp-4Dh]
  const WCHAR *v41; // [rsp+B0h] [rbp-49h]
  int v42; // [rsp+B8h] [rbp-41h]
  int v43; // [rsp+BCh] [rbp-3Dh]
  __int64 v44; // [rsp+C0h] [rbp-39h]
  __int64 v45; // [rsp+C8h] [rbp-31h]
  __int64 v46; // [rsp+D0h] [rbp-29h]
  __int64 v47; // [rsp+D8h] [rbp-21h]
  __int64 v48; // [rsp+E0h] [rbp-19h]
  __int64 v49; // [rsp+E8h] [rbp-11h]

  v48 = a14;
  v46 = a13;
  v16 = -1LL;
  v17 = 2;
  v44 = a12;
  v49 = 4LL;
  v47 = 4LL;
  v45 = 4LL;
  v18 = *a11;
  if ( *a11 )
  {
    v19 = -1LL;
    do
      ++v19;
    while ( v18[v19] );
    v20 = 2 * v19 + 2;
  }
  else
  {
    v18 = &pszStart;
    v20 = 2;
  }
  v42 = v20;
  v41 = v18;
  v43 = 0;
  v21 = *a10;
  if ( *a10 )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( v21[v22] );
    v17 = 2 * v22 + 2;
  }
  else
  {
    v21 = &pszStart;
  }
  v36 = a9;
  v38 = v21;
  v39 = v17;
  v40 = 0;
  v23 = *a8;
  v37 = 8LL;
  if ( v23 )
  {
    do
      ++v16;
    while ( v23[v16] );
    v24 = v16 + 1;
  }
  else
  {
    v23 = byte_180664B40;
    v24 = 1;
  }
  v31 = a7;
  v29 = a6;
  v27 = a5;
  v33 = v23;
  v34 = v24;
  v35 = 0;
  v32 = 8LL;
  v30 = 4LL;
  v28 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 0xCu, (PEVENT_DATA_DESCRIPTOR)v26);
}
