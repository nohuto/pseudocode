/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@333AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180006770
 * Callers:
 *     ??$PropertySheetThirdPartyTab@AEAY0CH@GPEBGPEBGAEAPEBGAEBIAEAY0BA@$$CBG@PropertySheetTelemetry@@SAXAEAY0CH@G$$QEAPEBG1AEAPEBGAEBIAEAY0BA@$$CBG@Z @ 0x180314800 (--$PropertySheetThirdPartyTab@AEAY0CH@GPEBGPEBGAEAPEBGAEBIAEAY0BA@$$CBG@PropertySheetTelemetry@@.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18008FD4C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR **a7,
        const WCHAR **a8,
        __int64 a9,
        const WCHAR **a10,
        __int64 a11)
{
  __int64 v13; // rcx
  int v14; // r8d
  const WCHAR *v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  const WCHAR *v18; // rdx
  __int64 v19; // rax
  int v20; // eax
  const WCHAR *v21; // rdx
  __int64 v22; // rax
  int v23; // eax
  const WCHAR *v24; // rdx
  __int64 v25; // rax
  int v26; // eax
  const WCHAR *v27; // rdx
  _BYTE v29[32]; // [rsp+30h] [rbp-81h] BYREF
  const WCHAR *v30; // [rsp+50h] [rbp-61h]
  int v31; // [rsp+58h] [rbp-59h]
  int v32; // [rsp+5Ch] [rbp-55h]
  const WCHAR *v33; // [rsp+60h] [rbp-51h]
  int v34; // [rsp+68h] [rbp-49h]
  int v35; // [rsp+6Ch] [rbp-45h]
  const WCHAR *v36; // [rsp+70h] [rbp-41h]
  int v37; // [rsp+78h] [rbp-39h]
  int v38; // [rsp+7Ch] [rbp-35h]
  const WCHAR *v39; // [rsp+80h] [rbp-31h]
  int v40; // [rsp+88h] [rbp-29h]
  int v41; // [rsp+8Ch] [rbp-25h]
  __int64 v42; // [rsp+90h] [rbp-21h]
  __int64 v43; // [rsp+98h] [rbp-19h]
  const WCHAR *v44; // [rsp+A0h] [rbp-11h]
  int v45; // [rsp+A8h] [rbp-9h]
  int v46; // [rsp+ACh] [rbp-5h]
  __int64 v47; // [rsp+B0h] [rbp-1h]
  __int64 v48; // [rsp+B8h] [rbp+7h]

  v47 = a11;
  v48 = 8LL;
  v13 = -1LL;
  v14 = 2;
  v15 = *a10;
  if ( *a10 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( v15[v16] );
    v17 = 2 * v16 + 2;
  }
  else
  {
    v15 = &pszStart;
    v17 = 2;
  }
  v45 = v17;
  v42 = a9;
  v44 = v15;
  v46 = 0;
  v43 = 4LL;
  v18 = *a8;
  if ( *a8 )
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
  v40 = v20;
  v39 = v18;
  v41 = 0;
  v21 = *a7;
  if ( *a7 )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( v21[v22] );
    v23 = 2 * v22 + 2;
  }
  else
  {
    v21 = &pszStart;
    v23 = 2;
  }
  v37 = v23;
  v36 = v21;
  v38 = 0;
  v24 = *a6;
  if ( *a6 )
  {
    v25 = -1LL;
    do
      ++v25;
    while ( v24[v25] );
    v26 = 2 * v25 + 2;
  }
  else
  {
    v24 = &pszStart;
    v26 = 2;
  }
  v34 = v26;
  v33 = v24;
  v35 = 0;
  v27 = *a5;
  if ( *a5 )
  {
    do
      ++v13;
    while ( v27[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v27 = &pszStart;
  }
  v30 = v27;
  v31 = v14;
  v32 = 0;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 9u, (PEVENT_DATA_DESCRIPTOR)v29);
}
