/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapSz@G@@U4@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapSz@G@@644@Z @ 0x1800082F0
 * Callers:
 *     ?UccSetTipResult_@DefaultAssocTelemetry@@QEAAXI_KPEBD0PEBG2I_N@Z @ 0x18036D938 (-UccSetTipResult_@DefaultAssocTelemetry@@QEAAXI_KPEBD0PEBG2I_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002CAC0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        const CHAR **a8,
        __int64 a9,
        const WCHAR **a10,
        const WCHAR **a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v15; // rcx
  int v16; // r8d
  const WCHAR *v17; // rdx
  __int64 v18; // rax
  int v19; // eax
  const WCHAR *v20; // rdx
  __int64 v21; // rax
  const CHAR *v22; // rdx
  int v23; // ecx
  _BYTE v25[32]; // [rsp+30h] [rbp-B1h] BYREF
  __int64 v26; // [rsp+50h] [rbp-91h]
  __int64 v27; // [rsp+58h] [rbp-89h]
  __int64 v28; // [rsp+60h] [rbp-81h]
  __int64 v29; // [rsp+68h] [rbp-79h]
  __int64 v30; // [rsp+70h] [rbp-71h]
  __int64 v31; // [rsp+78h] [rbp-69h]
  const CHAR *v32; // [rsp+80h] [rbp-61h]
  int v33; // [rsp+88h] [rbp-59h]
  int v34; // [rsp+8Ch] [rbp-55h]
  __int64 v35; // [rsp+90h] [rbp-51h]
  __int64 v36; // [rsp+98h] [rbp-49h]
  const WCHAR *v37; // [rsp+A0h] [rbp-41h]
  int v38; // [rsp+A8h] [rbp-39h]
  int v39; // [rsp+ACh] [rbp-35h]
  const WCHAR *v40; // [rsp+B0h] [rbp-31h]
  int v41; // [rsp+B8h] [rbp-29h]
  int v42; // [rsp+BCh] [rbp-25h]
  __int64 v43; // [rsp+C0h] [rbp-21h]
  __int64 v44; // [rsp+C8h] [rbp-19h]
  __int64 v45; // [rsp+D0h] [rbp-11h]
  __int64 v46; // [rsp+D8h] [rbp-9h]

  v45 = a13;
  v43 = a12;
  v15 = -1LL;
  v16 = 2;
  v46 = 4LL;
  v44 = 4LL;
  v17 = *a11;
  if ( *a11 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( v17[v18] );
    v19 = 2 * v18 + 2;
  }
  else
  {
    v17 = &pszDefault;
    v19 = 2;
  }
  v41 = v19;
  v40 = v17;
  v42 = 0;
  v20 = *a10;
  if ( *a10 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( v20[v21] );
    v16 = 2 * v21 + 2;
  }
  else
  {
    v20 = &pszDefault;
  }
  v35 = a9;
  v37 = v20;
  v38 = v16;
  v39 = 0;
  v22 = *a8;
  v36 = 8LL;
  if ( v22 )
  {
    do
      ++v15;
    while ( v22[v15] );
    v23 = v15 + 1;
  }
  else
  {
    v22 = `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique;
    v23 = 1;
  }
  v30 = a7;
  v28 = a6;
  v26 = a5;
  v32 = v22;
  v33 = v23;
  v34 = 0;
  v31 = 8LL;
  v29 = 4LL;
  v27 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 11, v25);
}
