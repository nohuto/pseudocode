/*
 * XREFs of ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@6444@Z @ 0x18000CBF8
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18012BA38 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800E06F8 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const wchar_t **a5,
        const wchar_t **a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        const wchar_t **a10,
        const wchar_t **a11,
        const wchar_t **a12)
{
  __int64 v12; // rcx
  int v14; // edx
  const wchar_t *v15; // r8
  __int64 v16; // rax
  int v17; // eax
  const wchar_t *v18; // r8
  __int64 v19; // rax
  int v20; // eax
  const wchar_t *v21; // r8
  __int64 v22; // rax
  int v23; // eax
  const wchar_t *v24; // r8
  __int64 v25; // rax
  const wchar_t *v26; // rdx
  int v27; // ecx
  _BYTE v29[32]; // [rsp+30h] [rbp-99h] BYREF
  const wchar_t *v30; // [rsp+50h] [rbp-79h]
  int v31; // [rsp+58h] [rbp-71h]
  int v32; // [rsp+5Ch] [rbp-6Dh]
  const wchar_t *v33; // [rsp+60h] [rbp-69h]
  int v34; // [rsp+68h] [rbp-61h]
  int v35; // [rsp+6Ch] [rbp-5Dh]
  __int64 v36; // [rsp+70h] [rbp-59h]
  __int64 v37; // [rsp+78h] [rbp-51h]
  __int64 v38; // [rsp+80h] [rbp-49h]
  __int64 v39; // [rsp+88h] [rbp-41h]
  __int64 v40; // [rsp+90h] [rbp-39h]
  __int64 v41; // [rsp+98h] [rbp-31h]
  const wchar_t *v42; // [rsp+A0h] [rbp-29h]
  int v43; // [rsp+A8h] [rbp-21h]
  int v44; // [rsp+ACh] [rbp-1Dh]
  const wchar_t *v45; // [rsp+B0h] [rbp-19h]
  int v46; // [rsp+B8h] [rbp-11h]
  int v47; // [rsp+BCh] [rbp-Dh]
  const wchar_t *v48; // [rsp+C0h] [rbp-9h]
  int v49; // [rsp+C8h] [rbp-1h]
  int v50; // [rsp+CCh] [rbp+3h]

  v12 = -1LL;
  v14 = 1;
  v15 = *a12;
  if ( *a12 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( *((_BYTE *)v15 + v16) );
    v17 = v16 + 1;
  }
  else
  {
    v15 = &word_1803C3D89;
    v17 = 1;
  }
  v49 = v17;
  v48 = v15;
  v50 = 0;
  v18 = *a11;
  if ( *a11 )
  {
    v19 = -1LL;
    do
      ++v19;
    while ( *((_BYTE *)v18 + v19) );
    v20 = v19 + 1;
  }
  else
  {
    v18 = &word_1803C3D89;
    v20 = 1;
  }
  v46 = v20;
  v45 = v18;
  v47 = 0;
  v21 = *a10;
  if ( *a10 )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( *((_BYTE *)v21 + v22) );
    v23 = v22 + 1;
  }
  else
  {
    v21 = &word_1803C3D89;
    v23 = 1;
  }
  v43 = v23;
  v40 = a9;
  v38 = a8;
  v36 = a7;
  v42 = v21;
  v44 = 0;
  v41 = 8LL;
  v24 = *a6;
  v39 = 8LL;
  v37 = 1LL;
  if ( v24 )
  {
    v25 = -1LL;
    do
      ++v25;
    while ( *((_BYTE *)v24 + v25) );
    v14 = v25 + 1;
  }
  else
  {
    v24 = &word_1803C3D89;
  }
  v34 = v14;
  v33 = v24;
  v35 = 0;
  v26 = *a5;
  if ( *a5 )
  {
    do
      ++v12;
    while ( v26[v12] );
    v27 = 2 * v12 + 2;
  }
  else
  {
    v26 = &Src;
    v27 = 2;
  }
  v30 = v26;
  v31 = v27;
  v32 = 0;
  return tlgWriteTransfer_EventWriteTransfer(&dword_1804793B8, a2, 0LL, 0LL, 10, v29);
}
