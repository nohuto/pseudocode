/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U3@U3@U3@U?$_tlgWrapperByRef@$0BA@@@U3@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4344555AEBU?$_tlgWrapperByRef@$0BA@@@55AEBU?$_tlgWrapSz@D@@@Z @ 0x180002A70
 * Callers:
 *     ?UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z @ 0x1801DCCB0 (-UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ??R_lambda_3af5bc3410aa10b5d8be4a6c1a0345c3_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x1802D850C (--R_lambda_3af5bc3410aa10b5d8be4a6c1a0345c3_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryC.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800B7EE4 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        const WCHAR **a8,
        __int64 a9,
        const WCHAR **a10,
        __int64 a11,
        const WCHAR **a12,
        const WCHAR **a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 *a17,
        __int64 a18,
        __int64 a19,
        const char **a20)
{
  __int64 v22; // rdx
  const char *v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  int v26; // r8d
  __int64 v27; // rcx
  const WCHAR *v28; // rcx
  __int64 v29; // rax
  int v30; // eax
  const WCHAR *v31; // rcx
  __int64 v32; // rax
  int v33; // eax
  const WCHAR *v34; // rcx
  __int64 v35; // rax
  int v36; // eax
  const WCHAR *v37; // rcx
  _BYTE v39[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+50h] [rbp-B0h]
  __int64 v41; // [rsp+58h] [rbp-A8h]
  __int64 v42; // [rsp+60h] [rbp-A0h]
  __int64 v43; // [rsp+68h] [rbp-98h]
  __int64 v44; // [rsp+70h] [rbp-90h]
  __int64 v45; // [rsp+78h] [rbp-88h]
  const WCHAR *v46; // [rsp+80h] [rbp-80h]
  int v47; // [rsp+88h] [rbp-78h]
  int v48; // [rsp+8Ch] [rbp-74h]
  __int64 v49; // [rsp+90h] [rbp-70h]
  __int64 v50; // [rsp+98h] [rbp-68h]
  const WCHAR *v51; // [rsp+A0h] [rbp-60h]
  int v52; // [rsp+A8h] [rbp-58h]
  int v53; // [rsp+ACh] [rbp-54h]
  __int64 v54; // [rsp+B0h] [rbp-50h]
  __int64 v55; // [rsp+B8h] [rbp-48h]
  const WCHAR *v56; // [rsp+C0h] [rbp-40h]
  int v57; // [rsp+C8h] [rbp-38h]
  int v58; // [rsp+CCh] [rbp-34h]
  const WCHAR *v59; // [rsp+D0h] [rbp-30h]
  int v60; // [rsp+D8h] [rbp-28h]
  int v61; // [rsp+DCh] [rbp-24h]
  __int64 v62; // [rsp+E0h] [rbp-20h]
  __int64 v63; // [rsp+E8h] [rbp-18h]
  __int64 v64; // [rsp+F0h] [rbp-10h]
  __int64 v65; // [rsp+F8h] [rbp-8h]
  __int64 v66; // [rsp+100h] [rbp+0h]
  __int64 v67; // [rsp+108h] [rbp+8h]
  __int64 v68; // [rsp+110h] [rbp+10h]
  __int64 v69; // [rsp+118h] [rbp+18h]
  __int64 v70; // [rsp+120h] [rbp+20h]
  __int64 v71; // [rsp+128h] [rbp+28h]
  __int64 v72; // [rsp+130h] [rbp+30h]
  __int64 v73; // [rsp+138h] [rbp+38h]
  const char *v74; // [rsp+140h] [rbp+40h]
  int v75; // [rsp+148h] [rbp+48h]
  int v76; // [rsp+14Ch] [rbp+4Ch]

  v22 = -1LL;
  v23 = *a20;
  if ( *a20 )
  {
    v24 = -1LL;
    do
      ++v24;
    while ( v23[v24] );
    v25 = v24 + 1;
  }
  else
  {
    v23 = byte_180664B40;
    v25 = 1;
  }
  v75 = v25;
  v26 = 2;
  v72 = a19;
  v70 = a18;
  v74 = v23;
  v76 = 0;
  v73 = 4LL;
  v27 = *a17;
  v66 = a16;
  v64 = a15;
  v62 = a14;
  v68 = v27;
  v71 = 4LL;
  v69 = 16LL;
  v28 = *a13;
  v67 = 4LL;
  v65 = 4LL;
  v63 = 4LL;
  if ( v28 )
  {
    v29 = -1LL;
    do
      ++v29;
    while ( v28[v29] );
    v30 = 2 * v29 + 2;
  }
  else
  {
    v28 = &pszStart;
    v30 = 2;
  }
  v60 = v30;
  v59 = v28;
  v61 = 0;
  v31 = *a12;
  if ( *a12 )
  {
    v32 = -1LL;
    do
      ++v32;
    while ( v31[v32] );
    v33 = 2 * v32 + 2;
  }
  else
  {
    v31 = &pszStart;
    v33 = 2;
  }
  v57 = v33;
  v54 = a11;
  v56 = v31;
  v58 = 0;
  v55 = 8LL;
  v34 = *a10;
  if ( *a10 )
  {
    v35 = -1LL;
    do
      ++v35;
    while ( v34[v35] );
    v36 = 2 * v35 + 2;
  }
  else
  {
    v34 = &pszStart;
    v36 = 2;
  }
  v52 = v36;
  v49 = a9;
  v51 = v34;
  v53 = 0;
  v50 = 4LL;
  v37 = *a8;
  if ( *a8 )
  {
    do
      ++v22;
    while ( v37[v22] );
    v26 = 2 * v22 + 2;
  }
  else
  {
    v37 = &pszStart;
  }
  v44 = a7;
  v42 = a6;
  v40 = a5;
  v46 = v37;
  v47 = v26;
  v48 = 0;
  v45 = 8LL;
  v43 = 8LL;
  v41 = 8LL;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 0x12u, (PEVENT_DATA_DESCRIPTOR)v39);
}
