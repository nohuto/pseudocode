/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3333333AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000B76C
 * Callers:
 *     ??$ConsumerDataCompare@AEAPEBGAEBQEBGAEBQEBGAEAPEBGPEBGAEAY0BE@GAEAY0BE@GAEAPEBG@DefaultAssocTelemetry@@SAXAEAPEBGAEBQEBG10$$QEAPEBGAEAY0BE@G30@Z @ 0x1805EB180 (--$ConsumerDataCompare@AEAPEBGAEBQEBGAEBQEBGAEAPEBGPEBGAEAY0BE@GAEAY0BE@GAEAPEBG@DefaultAssocTel.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001B0C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR **a9,
        const WCHAR **a10,
        const WCHAR **a11,
        const WCHAR **a12,
        __int64 a13)
{
  __int64 v14; // rcx
  int v16; // edx
  const WCHAR *v17; // r8
  __int64 v18; // rax
  int v19; // eax
  const WCHAR *v20; // r8
  __int64 v21; // rax
  int v22; // eax
  const WCHAR *v23; // r8
  __int64 v24; // rax
  int v25; // eax
  const WCHAR *v26; // r8
  __int64 v27; // rax
  int v28; // eax
  const WCHAR *v29; // r8
  __int64 v30; // rax
  int v31; // eax
  const WCHAR *v32; // r8
  __int64 v33; // rax
  int v34; // eax
  const WCHAR *v35; // r8
  __int64 v36; // rax
  int v37; // eax
  const WCHAR *v38; // r8
  _BYTE v40[32]; // [rsp+30h] [rbp-B1h] BYREF
  const WCHAR *v41; // [rsp+50h] [rbp-91h]
  int v42; // [rsp+58h] [rbp-89h]
  int v43; // [rsp+5Ch] [rbp-85h]
  const WCHAR *v44; // [rsp+60h] [rbp-81h]
  int v45; // [rsp+68h] [rbp-79h]
  int v46; // [rsp+6Ch] [rbp-75h]
  const WCHAR *v47; // [rsp+70h] [rbp-71h]
  int v48; // [rsp+78h] [rbp-69h]
  int v49; // [rsp+7Ch] [rbp-65h]
  const WCHAR *v50; // [rsp+80h] [rbp-61h]
  int v51; // [rsp+88h] [rbp-59h]
  int v52; // [rsp+8Ch] [rbp-55h]
  const WCHAR *v53; // [rsp+90h] [rbp-51h]
  int v54; // [rsp+98h] [rbp-49h]
  int v55; // [rsp+9Ch] [rbp-45h]
  const WCHAR *v56; // [rsp+A0h] [rbp-41h]
  int v57; // [rsp+A8h] [rbp-39h]
  int v58; // [rsp+ACh] [rbp-35h]
  const WCHAR *v59; // [rsp+B0h] [rbp-31h]
  int v60; // [rsp+B8h] [rbp-29h]
  int v61; // [rsp+BCh] [rbp-25h]
  const WCHAR *v62; // [rsp+C0h] [rbp-21h]
  int v63; // [rsp+C8h] [rbp-19h]
  int v64; // [rsp+CCh] [rbp-15h]
  __int64 v65; // [rsp+D0h] [rbp-11h]
  __int64 v66; // [rsp+D8h] [rbp-9h]

  v65 = a13;
  v14 = -1LL;
  v66 = 8LL;
  v16 = 2;
  v17 = *a12;
  if ( *a12 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( v17[v18] );
    v19 = 2 * v18 + 2;
  }
  else
  {
    v17 = &pszStart;
    v19 = 2;
  }
  v63 = v19;
  v62 = v17;
  v64 = 0;
  v20 = *a11;
  if ( *a11 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( v20[v21] );
    v22 = 2 * v21 + 2;
  }
  else
  {
    v20 = &pszStart;
    v22 = 2;
  }
  v60 = v22;
  v59 = v20;
  v61 = 0;
  v23 = *a10;
  if ( *a10 )
  {
    v24 = -1LL;
    do
      ++v24;
    while ( v23[v24] );
    v25 = 2 * v24 + 2;
  }
  else
  {
    v23 = &pszStart;
    v25 = 2;
  }
  v57 = v25;
  v56 = v23;
  v58 = 0;
  v26 = *a9;
  if ( *a9 )
  {
    v27 = -1LL;
    do
      ++v27;
    while ( v26[v27] );
    v28 = 2 * v27 + 2;
  }
  else
  {
    v26 = &pszStart;
    v28 = 2;
  }
  v54 = v28;
  v53 = v26;
  v55 = 0;
  v29 = *a8;
  if ( *a8 )
  {
    v30 = -1LL;
    do
      ++v30;
    while ( v29[v30] );
    v31 = 2 * v30 + 2;
  }
  else
  {
    v29 = &pszStart;
    v31 = 2;
  }
  v51 = v31;
  v50 = v29;
  v52 = 0;
  v32 = *a7;
  if ( *a7 )
  {
    v33 = -1LL;
    do
      ++v33;
    while ( v32[v33] );
    v34 = 2 * v33 + 2;
  }
  else
  {
    v32 = &pszStart;
    v34 = 2;
  }
  v48 = v34;
  v47 = v32;
  v49 = 0;
  v35 = *a6;
  if ( *a6 )
  {
    v36 = -1LL;
    do
      ++v36;
    while ( v35[v36] );
    v37 = 2 * v36 + 2;
  }
  else
  {
    v35 = &pszStart;
    v37 = 2;
  }
  v45 = v37;
  v44 = v35;
  v46 = 0;
  v38 = *a5;
  if ( *a5 )
  {
    do
      ++v14;
    while ( v38[v14] );
    v16 = 2 * v14 + 2;
  }
  else
  {
    v38 = &pszStart;
  }
  v41 = v38;
  v42 = v16;
  v43 = 0;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)v40);
}
