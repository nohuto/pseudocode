/*
 * XREFs of WfpAleAuthorizeReceive
 * Callers:
 *     WfpAleConnectAcceptIndicate
 * Callees:
 *     __security_check_cookie
 *     AleCacheAcceptBypass
 *     AleGetTickCount
 *     CheckAcceptBypass
 *     memset
 *     WfpAleAcquireEndpoint
 *     WfpAleAuditEvent
 *     WfpAleDereferenceEndpoint
 *     WfpAleGetPrimarySidsFromPeerTokens
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthTelemetry
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_q
 *     WPP_SF_S_IPV4_d_IPV4_dd
 *     WPP_SF_S_IPV6_d_IPV6_dd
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
  ULONG64 TickCount; // rax
  char v26; // r9
  char v27; // r8
  unsigned int **v28; // rax
  unsigned int *v29; // rax
  unsigned int v30; // ecx
  int v31; // ecx
  int v32; // edx
  int v33; // eax
  int v34; // ecx
  int v35; // edx
  __int16 v36; // ax
  int v37; // ecx
  int v38; // edx
  int v39; // eax
  int v40; // ecx
  __int64 v41; // r14
  char *v42; // rdi
  __int64 v43; // rdx
  __int64 v44; // rcx
  NET_BUFFER_LIST *v45; // rcx
  _OWORD *v46; // rax
  __int16 v47; // bx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rdi
  KSPIN_LOCK v52; // rcx
  KSPIN_LOCK v53; // r9
  __int64 v54; // r8
  int v55; // r8d
  int v56; // edx
  char v57; // cl
  char v58; // al
  __int16 v59; // r8
  __int64 v60; // rcx
  int v61; // eax
  __int64 v62; // rax
  __int64 v63; // rax
  __int16 v64[4]; // [rsp+28h] [rbp-178h]
  __int16 v65[4]; // [rsp+38h] [rbp-168h]
  __int16 v66[4]; // [rsp+40h] [rbp-160h]
  int v67; // [rsp+90h] [rbp-110h]
  int v68; // [rsp+98h] [rbp-108h]
  int v69; // [rsp+A0h] [rbp-100h]
  __int64 v70; // [rsp+B0h] [rbp-F0h]
  int v71; // [rsp+B8h] [rbp-E8h]
  __int64 v72; // [rsp+C0h] [rbp-E0h]
  __int64 v73; // [rsp+D0h] [rbp-D0h]
  __int64 v74; // [rsp+F0h] [rbp-B0h]
  _QWORD *v75; // [rsp+100h] [rbp-A0h]
  __int64 v76; // [rsp+108h] [rbp-98h]
  char v77; // [rsp+121h] [rbp-7Fh]
  char v78; // [rsp+122h] [rbp-7Eh]
  char v79; // [rsp+123h] [rbp-7Dh]
  __int16 v80; // [rsp+128h] [rbp-78h]
  NTSTATUS v81; // [rsp+128h] [rbp-78h]
  __int64 v82; // [rsp+138h] [rbp-68h] BYREF
  __int64 v83; // [rsp+140h] [rbp-60h]
  __int64 v84; // [rsp+148h] [rbp-58h] BYREF
  int v85; // [rsp+150h] [rbp-50h]
  int v86; // [rsp+154h] [rbp-4Ch]
  int v87; // [rsp+158h] [rbp-48h]
  int v88; // [rsp+15Ch] [rbp-44h]
  __int64 v89; // [rsp+160h] [rbp-40h]
  PVOID P; // [rsp+168h] [rbp-38h] BYREF
  __int64 v91; // [rsp+170h] [rbp-30h]
  _OWORD *v92; // [rsp+178h] [rbp-28h]
  __int64 v93; // [rsp+180h] [rbp-20h] BYREF
  __int64 v94; // [rsp+188h] [rbp-18h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+190h] [rbp-10h]
  unsigned __int16 *v96; // [rsp+198h] [rbp-8h]
  __int64 v97; // [rsp+1A0h] [rbp+0h]
  __int128 v98; // [rsp+1A8h] [rbp+8h] BYREF
  __int128 v99; // [rsp+1B8h] [rbp+18h] BYREF
  __int64 v100; // [rsp+1C8h] [rbp+28h] BYREF
  volatile signed __int32 *v101; // [rsp+1D0h] [rbp+30h]
  int *v102; // [rsp+1D8h] [rbp+38h]
  UINT64 Signature; // [rsp+1E0h] [rbp+40h] BYREF
  __int64 v104; // [rsp+1E8h] [rbp+48h]
  __int64 v105; // [rsp+1F0h] [rbp+50h]
  ULONG64 v106; // [rsp+1F8h] [rbp+58h]
  __int64 v107; // [rsp+200h] [rbp+60h]
  _DWORD *v108; // [rsp+208h] [rbp+68h]
  __int64 v109[2]; // [rsp+210h] [rbp+70h] BYREF
  __int64 v110[2]; // [rsp+220h] [rbp+80h]
  __int64 v111; // [rsp+230h] [rbp+90h]
  _OWORD v112[6]; // [rsp+240h] [rbp+A0h] BYREF

  v23 = a6;
  v83 = a9;
  v88 = a11;
  v87 = a12;
  v86 = a13;
  netBufferList = a15;
  v85 = a16;
  v105 = a18;
  v108 = a19;
  v104 = a20;
  P = 0LL;
  DWORD1(v99) = 0;
  DWORD1(v98) = 0;
  v107 = a21;
  v89 = a4;
  v91 = a5;
  v97 = a17;
  memset(v112, 0, sizeof(v112));
  *(_OWORD *)v109 = 0LL;
  v111 = 0LL;
  *(_OWORD *)v110 = 0LL;
  v94 = 0LL;
  v93 = 0LL;
  v79 = 0;
  v78 = 0;
  v77 = 0;
  v84 = 0LL;
  TickCount = AleGetTickCount(dword_140229580 != 0);
  v26 = a10;
  v106 = TickCount;
  v82 = 0LL;
  if ( a10 && a17 )
  {
    v52 = SpinLock[61];
    Signature = 0LL;
    if ( *(_QWORD *)(v52 + 280) )
    {
      _InterlockedOr((volatile signed __int32 *)(a17 + 48), 0x2000000u);
    }
    v81 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &Signature);
    if ( !v81 && Signature && (WfpAleAcquireEndpoint((_LIST_ENTRY *)Signature, (ULONG_PTR **)&v84), v84) )
    {
      v55 = *(_DWORD *)(*(_QWORD *)(v84 + 488) + 272LL);
    }
    else
    {
      v55 = 0;
    }
    if ( v84 )
    {
      v56 = *(_DWORD *)(v84 + 52) >> 31 << 30;
    }
    else
    {
      v56 = 0;
    }
    if ( !v84 || (*(_DWORD *)(a17 + 48) & 0x2000000) == 0 || (v79 = 1, v55 != *(_DWORD *)(SpinLock[61] + 272)) )
    {
      v79 = 0;
    }
    if ( v81 != STATUS_NOT_FOUND || (v57 = 1, (*(_DWORD *)(a17 + 48) & 0x2000000) != 0) )
    {
      v57 = 0;
    }
    if ( !v84 || (SpinLock[6] & 0x2000000) != 0 || (v58 = 1, !v56) )
    {
      v58 = 0;
    }
    v77 = v58;
    if ( v57 || v58 )
    {
      v26 = a10;
      v27 = 1;
      v78 = 1;
      goto LABEL_3;
    }
    v26 = a10;
    v78 = 0;
  }
  v27 = 0;
LABEL_3:
  v28 = *(unsigned int ***)(a5 + 16);
  if ( a2 == 2 )
  {
    v80 = 44;
    v101 = &dword_14022C474;
    v100 = (__int64)&dword_14022C478;
    v102 = &dword_14022C484;
    LODWORD(v99) = 3;
    v29 = *v28;
    v96 = (unsigned __int16 *)&unk_1401E3708;
    v30 = *v29;
    LODWORD(v98) = 3;
    DWORD2(v99) = _byteswap_ulong(v30);
    v31 = 0;
    DWORD2(v98) = _byteswap_ulong(*a7);
    v92 = (_OWORD *)(a17 + 168);
    if ( a17 )
    {
      if ( a17 != -168 )
      {
        v31 = 2 * (*(_DWORD *)(a17 + 200) & 1);
        if ( (*(_DWORD *)(a17 + 200) & 0x800) != 0 )
        {
          v31 |= 0x10000u;
        }
      }
    }
    v32 = v31 | 1;
    if ( !v26 )
    {
      v32 = v31;
    }
    if ( (SpinLock[6] & 0x10) != 0 )
    {
      v32 |= 0x10u;
    }
    v33 = v32 | 0x400000;
    if ( !v79 )
    {
      v33 = v32;
    }
    v34 = v33 | 0x800000;
    if ( !v27 )
    {
      v34 = v33;
    }
    v35 = v34 | 0x1000000;
    if ( !v77 )
    {
      v35 = v34;
    }
    if ( a3 == 1 )
    {
      v36 = *(unsigned __int8 *)(v83 + 4);
    }
    else
    {
      v36 = a6;
    }
    v59 = 2;
  }
  else
  {
    v80 = 46;
    v101 = &dword_14022C498;
    v100 = (__int64)&dword_14022C49C;
    v102 = &dword_14022C4A8;
    LODWORD(v99) = 11;
    *((_QWORD *)&v99 + 1) = *v28;
    *((_QWORD *)&v98 + 1) = a7;
    v96 = (unsigned __int16 *)&unk_1401E375C;
    v37 = 0;
    v92 = (_OWORD *)(a17 + 168);
    LODWORD(v98) = 11;
    if ( a17 )
    {
      if ( a17 != -168 )
      {
        v37 = 2 * (*(_DWORD *)(a17 + 200) & 1);
        if ( (*(_DWORD *)(a17 + 200) & 0x800) != 0 )
        {
          v37 |= 0x10000u;
        }
      }
    }
    v38 = v37 | 1;
    if ( !v26 )
    {
      v38 = v37;
    }
    if ( (SpinLock[6] & 0x10) != 0 )
    {
      v38 |= 0x10u;
    }
    v39 = v38 | 0x400000;
    if ( !v79 )
    {
      v39 = v38;
    }
    v40 = v39 | 0x800000;
    if ( !v27 )
    {
      v40 = v39;
    }
    v35 = v40 | 0x1000000;
    if ( !v77 )
    {
      v35 = v40;
    }
    if ( a2 == 23 && a3 == 58 )
    {
      v36 = *(unsigned __int8 *)(v83 + 4);
    }
    else
    {
      v36 = a6;
    }
    v59 = 23;
  }
  v41 = CheckAcceptBypass((__int64)SpinLock, (__int64)SpinLock, v59, a5, v36, a3, v89, v35, v112, (__int64)v109);
  if ( v41 )
  {
    goto LABEL_52;
  }
  if ( LODWORD(v109[0]) == 4097 )
  {
    v47 = a8;
    WfpAlepAuthorizeReceive(
      SpinLock,
      v80,
      v96,
      a2,
      a3,
      (int **)v89,
      v91,
      &v99,
      a6,
      *(_BYTE *)(v91 + 24),
      *(_QWORD *)(*(_QWORD *)(v91 + 8) + 16LL),
      (__int64)a7,
      &v98,
      a8,
      v83,
      0LL,
      a10,
      1,
      v88,
      v87,
      v86,
      a14,
      (__int64)netBufferList,
      v85,
      a17,
      (__int64)&v100,
      v105,
      v79,
      v78,
      v77,
      v84,
      (__int64)v109,
      (_QWORD *)v104,
      0LL,
      (int *)&v82 + 1,
      &v82);
    v61 = WfpReportSysErrorAsNtStatus(v60, "WfpAleAuthorizeReceive", -1073741790);
LABEL_101:
    LODWORD(v41) = v61;
    goto LABEL_53;
  }
  v41 = WfpPoolAllocNonPaged(0x158uLL, 'ppwF', &P);
  if ( v41 )
  {
LABEL_52:
    v47 = a8;
LABEL_53:
    v42 = (char *)P;
    goto LABEL_39;
  }
  v42 = (char *)P;
  v43 = v91;
  *((_DWORD *)P + 3) = 5;
  *((_QWORD *)v42 + 2) = 0LL;
  *((_WORD *)v42 + 108) = a2;
  *((_QWORD *)v42 + 28) = v43;
  *((_WORD *)v42 + 116) = a6;
  if ( a2 == 2 )
  {
    *(_DWORD *)(v42 + 234) = *a7;
  }
  else
  {
    *(_OWORD *)(v42 + 234) = *(_OWORD *)a7;
  }
  v76 = v107;
  v75 = (_QWORD *)v104;
  v74 = v84;
  v73 = v105;
  *((_WORD *)v42 + 125) = a8;
  v44 = v97;
  *((_QWORD *)v42 + 9) = v106;
  v72 = v44;
  v71 = v85;
  v45 = netBufferList;
  v42[80] = 1;
  *((_QWORD *)v42 + 3) = WfpAlepAuthorizeReceiveCompletion;
  v46 = v92;
  v70 = (__int64)v45;
  v47 = a8;
  v69 = v86;
  LODWORD(v45) = v87;
  *(_OWORD *)(v42 + 88) = *v92;
  v68 = (int)v45;
  v67 = v88;
  *(_OWORD *)(v42 + 104) = v46[1];
  v48 = v83;
  *(_OWORD *)(v42 + 120) = v46[2];
  *(_OWORD *)(v42 + 136) = v46[3];
  *(_OWORD *)(v42 + 152) = v46[4];
  *(_OWORD *)(v42 + 168) = v46[5];
  *(_OWORD *)(v42 + 184) = v46[6];
  *((_QWORD *)v42 + 25) = *((_QWORD *)v46 + 14);
  *((_QWORD *)v42 + 26) = SpinLock;
  v49 = *(_QWORD *)(v43 + 8);
  LODWORD(v109[0]) = 4097;
  v41 = WfpAlepAuthorizeReceive(
          SpinLock,
          v80,
          v96,
          a2,
          a3,
          (int **)v89,
          v43,
          &v99,
          a6,
          *(_BYTE *)(v43 + 24),
          *(_QWORD *)(v49 + 16),
          (__int64)a7,
          &v98,
          a8,
          v48,
          (__int64)v42,
          a10,
          0,
          v67,
          v68,
          v69,
          a14,
          v70,
          v71,
          v72,
          (__int64)&v100,
          v73,
          v79,
          v78,
          v77,
          v74,
          (__int64)v109,
          v75,
          v76,
          (int *)&v82 + 1,
          &v82);
  *v108 = v111;
  if ( !v41 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v100);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids, SpinLock);
    }
    v61 = AleCacheAcceptBypass((HIDWORD(v110[1]) >> 4) & 1, v80, (__int64)SpinLock, v91, v89, (__int64)v112);
    goto LABEL_101;
  }
LABEL_39:
  if ( v84 )
  {
    WfpAleDereferenceEndpoint(v84, 15);
  }
  WfpAlepAuthTelemetry((__int64)v42, 0LL, 1, *(_BYTE *)(v91 + 24));
  if ( v42 )
  {
    ExFreePoolWithTag(v42, 0);
  }
  if ( LODWORD(v109[0]) == 4097 )
  {
    _InterlockedIncrement(v101);
    v50 = v91;
    if ( *(_DWORD *)(v91 + 24) == 1 )
    {
      if ( a2 == 2 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          *(_DWORD *)v66 = a3;
          *(_DWORD *)v65 = (unsigned __int16)__ROR2__(v47, 8);
          *(_DWORD *)v64 = (unsigned __int16)__ROR2__(a6, 8);
          WPP_SF_S_IPV4_d_IPV4_dd(
            WPP_GLOBAL_Control->Logger,
            0x13u,
            (__int64)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids,
            *(const wchar_t **)(SpinLock[60] + 16),
            **(_QWORD **)(v91 + 16),
            *(_QWORD *)v64,
            a7,
            *(_QWORD *)v65,
            *(_QWORD *)v66);
        }
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && WPP_GLOBAL_Control->Level >= 5u
             && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        *(_DWORD *)v66 = a3;
        *(_DWORD *)v65 = (unsigned __int16)__ROR2__(v47, 8);
        *(_DWORD *)v64 = (unsigned __int16)__ROR2__(a6, 8);
        WPP_SF_S_IPV6_d_IPV6_dd(
          WPP_GLOBAL_Control->Logger,
          0x14u,
          (__int64)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids,
          *(const wchar_t **)(SpinLock[60] + 16),
          **(_QWORD **)(v91 + 16),
          *(_QWORD *)v64,
          a7,
          *(_QWORD *)v65,
          *(_QWORD *)v66);
      }
    }
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens((KSPIN_LOCK *)v97, &v94, &v93);
      v53 = SpinLock[60];
      if ( v53 )
      {
        v54 = *(_QWORD *)(v53 + 32);
      }
      else
      {
        v54 = 0LL;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v62 = v83;
        v47 = __ROR2__(*(unsigned __int8 *)(v83 + 5), 8);
      }
      else
      {
        v62 = v83;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v23 = __ROR2__(*(unsigned __int8 *)(v62 + 4), 8);
      }
      WfpAleAuditEvent(
        5157,
        16,
        v80,
        *(const wchar_t **)(v53 + 16),
        *(unsigned __int16 *)(v53 + 10),
        a2,
        v50,
        v23,
        a7,
        v47,
        *((_WORD *)SpinLock + 20),
        v54,
        v94,
        v93,
        (void *)v110[0],
        v109[0],
        SHIDWORD(v82),
        v82,
        a10);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleGetPrimarySidsFromPeerTokens((KSPIN_LOCK *)v97, &v94, &v93);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v63 = v83;
        v47 = __ROR2__(*(unsigned __int8 *)(v83 + 5), 8);
      }
      else
      {
        v63 = v83;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v23 = __ROR2__(*(unsigned __int8 *)(v63 + 4), 8);
      }
      WfpAleAuditEvent(
        5156,
        8,
        v80,
        *(const wchar_t **)(SpinLock[60] + 16),
        *(unsigned __int16 *)(SpinLock[60] + 10),
        a2,
        v50,
        v23,
        a7,
        v47,
        *((_WORD *)SpinLock + 20),
        *(_QWORD *)(SpinLock[60] + 32),
        v94,
        v93,
        (void *)v110[0],
        v109[0],
        SHIDWORD(v82),
        v82,
        a10);
    }
  }
  if ( *((_QWORD *)&v112[5] + 1) )
  {
    WfpPoolFree((void **)&v112[5] + 1);
    *((_QWORD *)&v112[5] + 1) = 0LL;
    LODWORD(v112[5]) = 0;
  }
  if ( (int)v41 < 0 )
  {
    WfpReportStatus(v41, "WfpAleAuthorizeReceive", 3519LL);
  }
  return (unsigned int)v41;
}
