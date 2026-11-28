/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@U1@U1@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@33AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x18000EC98
 * Callers:
 *     ?GetSchemaByType@SqliteTable@Diagnostics@Microsoft@@QEBAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@000@Z @ 0x1801DD710 (-GetSchemaByType@SqliteTable@Diagnostics@Microsoft@@QEBAXAEAV-$vector@USchemaReadResult@Diagnost.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800E06F8 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const wchar_t **a5,
        const wchar_t **a6,
        const wchar_t **a7,
        __int64 a8,
        const wchar_t **a9)
{
  __int64 v10; // rcx
  int v11; // r8d
  const wchar_t *v12; // rdx
  __int64 v13; // rax
  int v14; // eax
  const wchar_t *v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  const wchar_t *v18; // rdx
  __int64 v19; // rax
  int v20; // eax
  const wchar_t *v21; // rdx
  _BYTE v23[32]; // [rsp+30h] [rbp-51h] BYREF
  const wchar_t *v24; // [rsp+50h] [rbp-31h]
  int v25; // [rsp+58h] [rbp-29h]
  int v26; // [rsp+5Ch] [rbp-25h]
  const wchar_t *v27; // [rsp+60h] [rbp-21h]
  int v28; // [rsp+68h] [rbp-19h]
  int v29; // [rsp+6Ch] [rbp-15h]
  const wchar_t *v30; // [rsp+70h] [rbp-11h]
  int v31; // [rsp+78h] [rbp-9h]
  int v32; // [rsp+7Ch] [rbp-5h]
  __int64 v33; // [rsp+80h] [rbp-1h]
  __int64 v34; // [rsp+88h] [rbp+7h]
  const wchar_t *v35; // [rsp+90h] [rbp+Fh]
  int v36; // [rsp+98h] [rbp+17h]
  int v37; // [rsp+9Ch] [rbp+1Bh]

  v10 = -1LL;
  v11 = 1;
  v12 = *a9;
  if ( *a9 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( *((_BYTE *)v12 + v13) );
    v14 = v13 + 1;
  }
  else
  {
    v12 = &word_1803C3D89;
    v14 = 1;
  }
  v36 = v14;
  v33 = a8;
  v35 = v12;
  v37 = 0;
  v34 = 4LL;
  v15 = *a7;
  if ( *a7 )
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
  v31 = v17;
  v30 = v15;
  v32 = 0;
  v18 = *a6;
  if ( *a6 )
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
  v28 = v20;
  v27 = v18;
  v29 = 0;
  v21 = *a5;
  if ( *a5 )
  {
    do
      ++v10;
    while ( *((_BYTE *)v21 + v10) );
    v11 = v10 + 1;
  }
  else
  {
    v21 = &word_1803C3D89;
  }
  v24 = v21;
  v25 = v11;
  v26 = 0;
  return tlgWriteTransfer_EventWriteTransfer(&dword_1804793B8, a2, 0LL, 0LL, 7, v23);
}
