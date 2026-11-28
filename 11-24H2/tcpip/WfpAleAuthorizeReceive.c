/*
 * XREFs of WfpAleAuthorizeReceive @ 0x14006F0E0
 * Callers:
 *     WfpAleConnectAcceptIndicate @ 0x14006ED60 (WfpAleConnectAcceptIndicate.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpReportStatus @ 0x1400701A0 (WfpReportStatus.c)
 *     WfpAlepAuthorizeReceive @ 0x140071D34 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthTelemetry @ 0x140074DE8 (WfpAlepAuthTelemetry.c)
 *     AleGetTickCount @ 0x140074F10 (AleGetTickCount.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WPP_SF_q @ 0x1400A7BA0 (WPP_SF_q.c)
 *     AleCacheAcceptBypass @ 0x1400E19F0 (AleCacheAcceptBypass.c)
 *     WfpAleAcquireEndpoint @ 0x1400E8B20 (WfpAleAcquireEndpoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1401106D4 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     CheckAcceptBypass @ 0x14011BCF8 (CheckAcceptBypass.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1401324BC (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x140160D74 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleAuditEvent @ 0x14016A2C0 (WfpAleAuditEvent.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizeReceive(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        unsigned int *a7,
        __int16 a8,
        __int64 a9,
        char a10,
        int a11,
        int a12,
        int a13,
        int a14,
        NET_BUFFER_LIST *a15,
        int a16,
        __int64 a17,
        __int64 a18,
        _DWORD *a19,
        __int64 a20,
        __int64 a21)
{
  __int16 v23; // r12
  __int64 TickCount; // rax
  char v26; // r9
  char v27; // r8
  unsigned int **v28; // rax
  unsigned int *v29; // rax
  unsigned int v30; // ecx
  int v31; // ecx
  int v32; // edx
  int v33; // ecx
  int v34; // edx
  __int16 v35; // ax
  int v36; // ecx
  int v37; // edx
  int v38; // ecx
  __int64 v39; // r9
  __int64 v40; // r14
  char *v41; // rdi
  __int64 v42; // rdx
  __int64 v43; // rcx
  NET_BUFFER_LIST *v44; // rcx
  _OWORD *v45; // rax
  __int16 v46; // bx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rdi
  KSPIN_LOCK v51; // rcx
  KSPIN_LOCK v52; // r9
  __int64 v53; // r8
  char v54; // cl
  int v55; // r8d
  __int64 v56; // rcx
  int v57; // eax
  __int64 v58; // rax
  __int64 v59; // rax
  int v60; // [rsp+90h] [rbp-110h]
  int v61; // [rsp+98h] [rbp-108h]
  int v62; // [rsp+A0h] [rbp-100h]
  __int64 v63; // [rsp+B0h] [rbp-F0h]
  int v64; // [rsp+B8h] [rbp-E8h]
  __int64 v65; // [rsp+C0h] [rbp-E0h]
  __int64 v66; // [rsp+D0h] [rbp-D0h]
  __int64 v67; // [rsp+F0h] [rbp-B0h]
  __int64 v68; // [rsp+100h] [rbp-A0h]
  __int64 v69; // [rsp+108h] [rbp-98h]
  char v70; // [rsp+122h] [rbp-7Eh]
  unsigned __int16 v71; // [rsp+128h] [rbp-78h]
  NTSTATUS v72; // [rsp+128h] [rbp-78h]
  __int64 v73; // [rsp+138h] [rbp-68h] BYREF
  __int64 v74; // [rsp+140h] [rbp-60h]
  __int64 v75; // [rsp+148h] [rbp-58h]
  int v76; // [rsp+150h] [rbp-50h]
  int v77; // [rsp+154h] [rbp-4Ch]
  int v78; // [rsp+158h] [rbp-48h]
  int v79; // [rsp+15Ch] [rbp-44h]
  __int64 v80; // [rsp+160h] [rbp-40h]
  PVOID P; // [rsp+168h] [rbp-38h] BYREF
  __int64 v82; // [rsp+170h] [rbp-30h]
  _OWORD *v83; // [rsp+178h] [rbp-28h]
  __int64 v84; // [rsp+180h] [rbp-20h] BYREF
  __int64 v85; // [rsp+188h] [rbp-18h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+190h] [rbp-10h]
  void *v87; // [rsp+198h] [rbp-8h]
  __int64 v88; // [rsp+1A0h] [rbp+0h]
  __int64 v89; // [rsp+1A8h] [rbp+8h] BYREF
  unsigned int *v90; // [rsp+1B0h] [rbp+10h]
  __int64 v91; // [rsp+1B8h] [rbp+18h] BYREF
  unsigned int *v92; // [rsp+1C0h] [rbp+20h]
  __int64 v93; // [rsp+1C8h] [rbp+28h] BYREF
  volatile signed __int32 *v94; // [rsp+1D0h] [rbp+30h]
  int *v95; // [rsp+1D8h] [rbp+38h]
  UINT64 Signature; // [rsp+1E0h] [rbp+40h] BYREF
  __int64 v97; // [rsp+1E8h] [rbp+48h]
  __int64 v98; // [rsp+1F0h] [rbp+50h]
  __int64 v99; // [rsp+1F8h] [rbp+58h]
  __int64 v100; // [rsp+200h] [rbp+60h]
  _DWORD *v101; // [rsp+208h] [rbp+68h]
  __int64 v102[2]; // [rsp+210h] [rbp+70h] BYREF
  __int64 v103[2]; // [rsp+220h] [rbp+80h]
  __int64 v104; // [rsp+230h] [rbp+90h]
  _QWORD v105[12]; // [rsp+240h] [rbp+A0h] BYREF

  v23 = a6;
  v74 = a9;
  v79 = a11;
  v78 = a12;
  v77 = a13;
  netBufferList = a15;
  v76 = a16;
  v98 = a18;
  v101 = a19;
  v97 = a20;
  P = 0LL;
  HIDWORD(v91) = 0;
  HIDWORD(v89) = 0;
  v100 = a21;
  v80 = a4;
  v82 = a5;
  v88 = a17;
  memset(v105, 0, sizeof(v105));
  *(_OWORD *)v102 = 0LL;
  v104 = 0LL;
  *(_OWORD *)v103 = 0LL;
  v85 = 0LL;
  v84 = 0LL;
  v70 = 0;
  v75 = 0LL;
  TickCount = AleGetTickCount(dword_140229580 != 0);
  v26 = a10;
  v99 = TickCount;
  v73 = 0LL;
  if ( a10 && a17 )
  {
    v51 = SpinLock[61];
    Signature = 0LL;
    if ( *(_QWORD *)(v51 + 280) )
      _InterlockedOr((volatile signed __int32 *)(a17 + 48), 0x2000000u);
    v72 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &Signature);
    if ( !v72 && Signature )
      WfpAleAcquireEndpoint(Signature);
    if ( v72 != -1073741275 || (v54 = 1, (*(_DWORD *)(a17 + 48) & 0x2000000) != 0) )
      v54 = 0;
    if ( v54 )
    {
      v26 = a10;
      v27 = 1;
      v70 = 1;
      goto LABEL_3;
    }
    v26 = a10;
    v70 = 0;
  }
  v27 = 0;
LABEL_3:
  v28 = *(unsigned int ***)(a5 + 16);
  if ( a2 == 2 )
  {
    v71 = 44;
    v94 = &dword_14022C474;
    v93 = (__int64)&dword_14022C478;
    v95 = &dword_14022C484;
    LODWORD(v91) = 3;
    v29 = *v28;
    v87 = &unk_1401E3708;
    v30 = *v29;
    LODWORD(v89) = 3;
    LODWORD(v92) = _byteswap_ulong(v30);
    v31 = 0;
    LODWORD(v90) = _byteswap_ulong(*a7);
    v83 = (_OWORD *)(a17 + 168);
    if ( a17 )
    {
      if ( a17 != -168 )
      {
        v31 = 2 * (*(_DWORD *)(a17 + 200) & 1);
        if ( (*(_DWORD *)(a17 + 200) & 0x800) != 0 )
          v31 |= 0x10000u;
      }
    }
    v32 = v31 | 1;
    if ( !v26 )
      v32 = v31;
    if ( (SpinLock[6] & 0x10) != 0 )
      v32 |= 0x10u;
    v33 = v32 | 0x800000;
    if ( !v27 )
      v33 = v32;
    v34 = v33;
    if ( a3 == 1 )
      v35 = *(unsigned __int8 *)(v74 + 4);
    else
      v35 = a6;
    v55 = 2;
  }
  else
  {
    v71 = 46;
    v94 = &dword_14022C498;
    v93 = (__int64)&dword_14022C49C;
    v95 = &dword_14022C4A8;
    LODWORD(v91) = 11;
    v92 = *v28;
    v90 = a7;
    v87 = &unk_1401E375C;
    v36 = 0;
    v83 = (_OWORD *)(a17 + 168);
    LODWORD(v89) = 11;
    if ( a17 )
    {
      if ( a17 != -168 )
      {
        v36 = 2 * (*(_DWORD *)(a17 + 200) & 1);
        if ( (*(_DWORD *)(a17 + 200) & 0x800) != 0 )
          v36 |= 0x10000u;
      }
    }
    v37 = v36 | 1;
    if ( !v26 )
      v37 = v36;
    if ( (SpinLock[6] & 0x10) != 0 )
      v37 |= 0x10u;
    v38 = v37 | 0x800000;
    if ( !v27 )
      v38 = v37;
    v34 = v38;
    if ( a2 == 23 && a3 == 58 )
      v35 = *(unsigned __int8 *)(v74 + 4);
    else
      v35 = a6;
    v55 = 23;
  }
  v40 = CheckAcceptBypass((_DWORD)SpinLock, (_DWORD)SpinLock, v55, a5, v35, a3, v80, v34, (__int64)v105, (__int64)v102);
  if ( v40 )
    goto LABEL_44;
  if ( LODWORD(v102[0]) == 4097 )
  {
    v46 = a8;
    WfpAlepAuthorizeReceive(
      SpinLock,
      a3,
      v80,
      v82,
      (__int64)&v91,
      a6,
      *(_BYTE *)(v82 + 24),
      *(_QWORD *)(*(_QWORD *)(v82 + 8) + 16LL),
      (__int64)a7,
      (__int64)&v89,
      a8,
      v74,
      0LL,
      a10,
      1,
      v79,
      v78,
      v77,
      a14,
      (__int64)netBufferList,
      v76,
      a17,
      (__int64)&v93,
      v98,
      0,
      v70,
      0,
      v75,
      (__int64)v102,
      v97,
      0LL,
      (__int64)&v73 + 4,
      (__int64)&v73);
    v57 = WfpReportSysErrorAsNtStatus(v56, (int)"WfpAleAuthorizeReceive", -1073741790);
LABEL_79:
    LODWORD(v40) = v57;
    goto LABEL_45;
  }
  v40 = WfpPoolAllocNonPaged(344LL, 0x70707746u, (__int64 *)&P);
  if ( v40 )
  {
LABEL_44:
    v46 = a8;
LABEL_45:
    v41 = (char *)P;
    goto LABEL_31;
  }
  v41 = (char *)P;
  v42 = v82;
  *((_DWORD *)P + 3) = 5;
  *((_QWORD *)v41 + 2) = 0LL;
  *((_WORD *)v41 + 108) = a2;
  *((_QWORD *)v41 + 28) = v42;
  *((_WORD *)v41 + 116) = a6;
  if ( a2 == 2 )
    *(_DWORD *)(v41 + 234) = *a7;
  else
    *(_OWORD *)(v41 + 234) = *(_OWORD *)a7;
  v69 = v100;
  v68 = v97;
  v67 = v75;
  v66 = v98;
  *((_WORD *)v41 + 125) = a8;
  v43 = v88;
  *((_QWORD *)v41 + 9) = v99;
  v65 = v43;
  v64 = v76;
  v44 = netBufferList;
  v41[80] = 1;
  *((_QWORD *)v41 + 3) = WfpAlepAuthorizeReceiveCompletion;
  v45 = v83;
  v63 = (__int64)v44;
  v46 = a8;
  v62 = v77;
  LODWORD(v44) = v78;
  *(_OWORD *)(v41 + 88) = *v83;
  v61 = (int)v44;
  v60 = v79;
  *(_OWORD *)(v41 + 104) = v45[1];
  v47 = v74;
  *(_OWORD *)(v41 + 120) = v45[2];
  *(_OWORD *)(v41 + 136) = v45[3];
  *(_OWORD *)(v41 + 152) = v45[4];
  *(_OWORD *)(v41 + 168) = v45[5];
  *(_OWORD *)(v41 + 184) = v45[6];
  *((_QWORD *)v41 + 25) = *((_QWORD *)v45 + 14);
  *((_QWORD *)v41 + 26) = SpinLock;
  v48 = *(_QWORD *)(v42 + 8);
  LODWORD(v102[0]) = 4097;
  v40 = WfpAlepAuthorizeReceive(
          SpinLock,
          a3,
          v80,
          v42,
          (__int64)&v91,
          a6,
          *(_BYTE *)(v42 + 24),
          *(_QWORD *)(v48 + 16),
          (__int64)a7,
          (__int64)&v89,
          a8,
          v47,
          (__int64)v41,
          a10,
          0,
          v60,
          v61,
          v62,
          a14,
          v63,
          v64,
          v65,
          (__int64)&v93,
          v66,
          0,
          v70,
          0,
          v67,
          (__int64)v102,
          v68,
          v69,
          (__int64)&v73 + 4,
          (__int64)&v73);
  *v101 = v104;
  if ( !v40 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v93);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids, SpinLock);
    }
    v57 = AleCacheAcceptBypass((HIDWORD(v103[1]) >> 4) & 1, v71, (_DWORD)SpinLock, v82, v80, (__int64)v105);
    goto LABEL_79;
  }
LABEL_31:
  if ( v75 )
    WfpAleDereferenceEndpoint(v75, 15);
  LOBYTE(v39) = *(_BYTE *)(v82 + 24);
  WfpAlepAuthTelemetry(v41, 0LL, 1LL, v39);
  if ( v41 )
    ExFreePoolWithTag(v41, 0);
  if ( LODWORD(v102[0]) == 4097 )
  {
    _InterlockedIncrement(v94);
    v49 = v82;
    if ( *(_DWORD *)(v82 + 24) == 1 )
    {
      if ( a2 == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            19,
            (unsigned int)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids,
            *(_QWORD *)(SpinLock[60] + 16),
            **(_QWORD **)(v82 + 16),
            __ROR2__(a6, 8),
            (__int64)a7,
            __ROR2__(v46, 8),
            a3);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          20,
          (unsigned int)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids,
          *(_QWORD *)(SpinLock[60] + 16),
          **(_QWORD **)(v82 + 16),
          __ROR2__(a6, 8),
          (__int64)a7,
          __ROR2__(v46, 8),
          a3);
      }
    }
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(v88, &v85, &v84);
      v52 = SpinLock[60];
      if ( v52 )
        v53 = *(_QWORD *)(v52 + 32);
      else
        v53 = 0LL;
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v58 = v74;
        v46 = __ROR2__(*(unsigned __int8 *)(v74 + 5), 8);
      }
      else
      {
        v58 = v74;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v23 = __ROR2__(*(unsigned __int8 *)(v58 + 4), 8);
      WfpAleAuditEvent(
        5157,
        16,
        v71,
        *(_QWORD *)(v52 + 16),
        *(unsigned __int16 *)(v52 + 10),
        a2,
        v49,
        v23,
        (__int64)a7,
        v46,
        *((_WORD *)SpinLock + 20),
        v53,
        v85,
        v84,
        v103[0],
        v102[0],
        SHIDWORD(v73),
        v73,
        a10);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleGetPrimarySidsFromPeerTokens(v88, &v85, &v84);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v59 = v74;
        v46 = __ROR2__(*(unsigned __int8 *)(v74 + 5), 8);
      }
      else
      {
        v59 = v74;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v23 = __ROR2__(*(unsigned __int8 *)(v59 + 4), 8);
      WfpAleAuditEvent(
        5156,
        8,
        v71,
        *(_QWORD *)(SpinLock[60] + 16),
        *(unsigned __int16 *)(SpinLock[60] + 10),
        a2,
        v49,
        v23,
        (__int64)a7,
        v46,
        *((_WORD *)SpinLock + 20),
        *(_QWORD *)(SpinLock[60] + 32),
        v85,
        v84,
        v103[0],
        v102[0],
        SHIDWORD(v73),
        v73,
        a10);
    }
  }
  if ( v105[11] )
  {
    WfpPoolFree(&v105[11]);
    v105[11] = 0LL;
    LODWORD(v105[10]) = 0;
  }
  if ( (int)v40 < 0 )
    WfpReportStatus((unsigned int)v40, "WfpAleAuthorizeReceive", 3519LL);
  return (unsigned int)v40;
}
