/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U3@U2@U?$_tlgWrapperByVal@$03@@U2@U3@U2@U2@U3@U3@U2@U4@U2@U3@U2@U4@U4@U4@U4@U4@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@54AEBU?$_tlgWrapperByVal@$03@@4544554645466666AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x18000380C
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1800DCA98 (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 *     ??R_lambda_bfa0a440789d4fcf151a9ec1d138d606_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x180266CDC (--R_lambda_bfa0a440789d4fcf151a9ec1d138d606_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryC.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18008FD4C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        const char **a5,
        const WCHAR **a6,
        __int64 a7,
        __int64 a8,
        const WCHAR **a9,
        __int64 a10,
        const WCHAR **a11,
        __int64 a12,
        const WCHAR **a13,
        const WCHAR **a14,
        __int64 a15,
        __int64 a16,
        const WCHAR **a17,
        __int64 a18,
        const WCHAR **a19,
        __int64 a20,
        const WCHAR **a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 *a27)
{
  __int64 v29; // rcx
  int v30; // edx
  __int64 v31; // rcx
  const WCHAR *v32; // r8
  __int64 v33; // rax
  int v34; // eax
  const WCHAR *v35; // r8
  __int64 v36; // rax
  int v37; // eax
  const WCHAR *v38; // r8
  __int64 v39; // rax
  int v40; // eax
  const WCHAR *v41; // r8
  __int64 v42; // rax
  int v43; // eax
  const WCHAR *v44; // r8
  __int64 v45; // rax
  int v46; // eax
  const WCHAR *v47; // r8
  __int64 v48; // rax
  int v49; // eax
  const WCHAR *v50; // r8
  __int64 v51; // rax
  int v52; // eax
  const WCHAR *v53; // r8
  __int64 v54; // rdx
  const char *v55; // rdx
  int v56; // ecx
  _BYTE v58[32]; // [rsp+30h] [rbp-D0h] BYREF
  const char *v59; // [rsp+50h] [rbp-B0h]
  int v60; // [rsp+58h] [rbp-A8h]
  int v61; // [rsp+5Ch] [rbp-A4h]
  const WCHAR *v62; // [rsp+60h] [rbp-A0h]
  int v63; // [rsp+68h] [rbp-98h]
  int v64; // [rsp+6Ch] [rbp-94h]
  __int64 v65; // [rsp+70h] [rbp-90h]
  __int64 v66; // [rsp+78h] [rbp-88h]
  __int64 v67; // [rsp+80h] [rbp-80h]
  __int64 v68; // [rsp+88h] [rbp-78h]
  const WCHAR *v69; // [rsp+90h] [rbp-70h]
  int v70; // [rsp+98h] [rbp-68h]
  int v71; // [rsp+9Ch] [rbp-64h]
  __int64 v72; // [rsp+A0h] [rbp-60h]
  __int64 v73; // [rsp+A8h] [rbp-58h]
  const WCHAR *v74; // [rsp+B0h] [rbp-50h]
  int v75; // [rsp+B8h] [rbp-48h]
  int v76; // [rsp+BCh] [rbp-44h]
  __int64 v77; // [rsp+C0h] [rbp-40h]
  __int64 v78; // [rsp+C8h] [rbp-38h]
  const WCHAR *v79; // [rsp+D0h] [rbp-30h]
  int v80; // [rsp+D8h] [rbp-28h]
  int v81; // [rsp+DCh] [rbp-24h]
  const WCHAR *v82; // [rsp+E0h] [rbp-20h]
  int v83; // [rsp+E8h] [rbp-18h]
  int v84; // [rsp+ECh] [rbp-14h]
  __int64 v85; // [rsp+F0h] [rbp-10h]
  __int64 v86; // [rsp+F8h] [rbp-8h]
  __int64 v87; // [rsp+100h] [rbp+0h]
  __int64 v88; // [rsp+108h] [rbp+8h]
  const WCHAR *v89; // [rsp+110h] [rbp+10h]
  int v90; // [rsp+118h] [rbp+18h]
  int v91; // [rsp+11Ch] [rbp+1Ch]
  __int64 v92; // [rsp+120h] [rbp+20h]
  __int64 v93; // [rsp+128h] [rbp+28h]
  const WCHAR *v94; // [rsp+130h] [rbp+30h]
  int v95; // [rsp+138h] [rbp+38h]
  int v96; // [rsp+13Ch] [rbp+3Ch]
  __int64 v97; // [rsp+140h] [rbp+40h]
  __int64 v98; // [rsp+148h] [rbp+48h]
  const WCHAR *v99; // [rsp+150h] [rbp+50h]
  int v100; // [rsp+158h] [rbp+58h]
  int v101; // [rsp+15Ch] [rbp+5Ch]
  __int64 v102; // [rsp+160h] [rbp+60h]
  __int64 v103; // [rsp+168h] [rbp+68h]
  __int64 v104; // [rsp+170h] [rbp+70h]
  __int64 v105; // [rsp+178h] [rbp+78h]
  __int64 v106; // [rsp+180h] [rbp+80h]
  __int64 v107; // [rsp+188h] [rbp+88h]
  __int64 v108; // [rsp+190h] [rbp+90h]
  __int64 v109; // [rsp+198h] [rbp+98h]
  __int64 v110; // [rsp+1A0h] [rbp+A0h]
  __int64 v111; // [rsp+1A8h] [rbp+A8h]
  __int64 v112; // [rsp+1B0h] [rbp+B0h]
  __int64 v113; // [rsp+1B8h] [rbp+B8h]

  v113 = 16LL;
  v111 = 4LL;
  v109 = 4LL;
  v29 = *a27;
  v110 = a26;
  v30 = 2;
  v108 = a25;
  v106 = a24;
  v104 = a23;
  v102 = a22;
  v112 = v29;
  v31 = -1LL;
  v107 = 4LL;
  v105 = 4LL;
  v32 = *a21;
  v103 = 4LL;
  if ( v32 )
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
  v100 = v34;
  v97 = a20;
  v99 = v32;
  v101 = 0;
  v98 = 8LL;
  v35 = *a19;
  if ( *a19 )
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
  v95 = v37;
  v92 = a18;
  v94 = v35;
  v96 = 0;
  v93 = 4LL;
  v38 = *a17;
  if ( *a17 )
  {
    v39 = -1LL;
    do
      ++v39;
    while ( v38[v39] );
    v40 = 2 * v39 + 2;
  }
  else
  {
    v38 = &pszStart;
    v40 = 2;
  }
  v90 = v40;
  v87 = a16;
  v85 = a15;
  v89 = v38;
  v91 = 0;
  v88 = 8LL;
  v41 = *a14;
  v86 = 8LL;
  if ( v41 )
  {
    v42 = -1LL;
    do
      ++v42;
    while ( v41[v42] );
    v43 = 2 * v42 + 2;
  }
  else
  {
    v41 = &pszStart;
    v43 = 2;
  }
  v83 = v43;
  v82 = v41;
  v84 = 0;
  v44 = *a13;
  if ( *a13 )
  {
    v45 = -1LL;
    do
      ++v45;
    while ( v44[v45] );
    v46 = 2 * v45 + 2;
  }
  else
  {
    v44 = &pszStart;
    v46 = 2;
  }
  v80 = v46;
  v77 = a12;
  v79 = v44;
  v81 = 0;
  v78 = 8LL;
  v47 = *a11;
  if ( *a11 )
  {
    v48 = -1LL;
    do
      ++v48;
    while ( v47[v48] );
    v49 = 2 * v48 + 2;
  }
  else
  {
    v47 = &pszStart;
    v49 = 2;
  }
  v75 = v49;
  v72 = a10;
  v74 = v47;
  v76 = 0;
  v73 = 4LL;
  v50 = *a9;
  if ( *a9 )
  {
    v51 = -1LL;
    do
      ++v51;
    while ( v50[v51] );
    v52 = 2 * v51 + 2;
  }
  else
  {
    v50 = &pszStart;
    v52 = 2;
  }
  v70 = v52;
  v67 = a8;
  v65 = a7;
  v69 = v50;
  v71 = 0;
  v68 = 8LL;
  v53 = *a6;
  v66 = 8LL;
  if ( v53 )
  {
    v54 = -1LL;
    do
      ++v54;
    while ( v53[v54] );
    v30 = 2 * v54 + 2;
  }
  else
  {
    v53 = &pszStart;
  }
  v63 = v30;
  v62 = v53;
  v64 = 0;
  v55 = *a5;
  if ( *a5 )
  {
    do
      ++v31;
    while ( v55[v31] );
    v56 = v31 + 1;
  }
  else
  {
    v55 = byte_18067C530;
    v56 = 1;
  }
  v59 = v55;
  v60 = v56;
  v61 = 0;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 0x19u, (PEVENT_DATA_DESCRIPTOR)v58);
}
