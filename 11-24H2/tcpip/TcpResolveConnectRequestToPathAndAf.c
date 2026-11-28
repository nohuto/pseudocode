/*
 * XREFs of TcpResolveConnectRequestToPathAndAf @ 0x14001F330
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x140088970 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x14001E870 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     _IppReferencePath @ 0x14001EEB4 (_IppReferencePath.c)
 *     InetInheritSessionInformationAf @ 0x14001FBA0 (InetInheritSessionInformationAf.c)
 *     IpNlpInheritSessionInfo @ 0x14001FC30 (IpNlpInheritSessionInfo.c)
 *     INETADDR_ISV4MAPPED @ 0x14002357C (INETADDR_ISV4MAPPED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x140079608 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     IN6ADDR_SETV4MAPPED @ 0x14007DA40 (IN6ADDR_SETV4MAPPED.c)
 *     InetFindAndReferenceAf @ 0x14008A5F0 (InetFindAndReferenceAf.c)
 *     InetCleanupSessionInformationAf @ 0x14008DDE0 (InetCleanupSessionInformationAf.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1400E04E0 (InetResolveSockAddrPairToPathAndAf.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPathAndAf(unsigned __int64 a1, _QWORD *a2, char a3)
{
  __int64 v3; // r15
  __int64 v5; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r10
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rbx
  _DWORD *v14; // r9
  __int64 v15; // r11
  __int64 *v16; // r12
  __int16 v17; // dx
  int v18; // edi
  __int16 v19; // cx
  __int64 v20; // rax
  __int64 v21; // r13
  __int64 v22; // r14
  __int64 v23; // rax
  int v24; // ebx
  __int64 *v25; // r8
  __int64 v26; // rax
  __int64 (__fastcall *v27)(__int64 *, __int64); // rax
  unsigned int v28; // ebx
  int v29; // eax
  KIRQL v30; // di
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rax
  _QWORD *v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 (__fastcall *v38)(__int128 *); // rax
  int v39; // eax
  __int16 v40; // cx
  __int64 v42; // r9
  __int64 v43; // r13
  __int64 v44; // r9
  __int64 v45; // r9
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // xmm0_8
  int v50; // eax
  char v51; // r11
  __int64 v52; // rax
  __int64 v53; // r8
  __int64 v54; // rdx
  ADDRESS_FAMILY *v55; // r8
  ADDRESS_FAMILY *v56; // r10
  UCHAR v57; // al
  int v58; // edx
  __int64 v59; // r8
  __int64 v60; // r10
  __int64 v61; // r8
  int v62; // eax
  __int64 v63; // xmm0_8
  __int64 v64; // rax
  ADDRESS_FAMILY *v65; // r10
  UCHAR v66; // al
  int v67; // edx
  __int64 v68; // r8
  __int64 v69; // r10
  __int64 v70; // rdx
  __int64 v71; // r9
  __int64 v72; // r8
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // xmm0_8
  int v76; // eax
  char v77; // r11
  __int64 v78; // rax
  __int64 v79; // r8
  __int64 v80; // rdx
  __int64 v81; // r8
  int v82; // eax
  __int64 v83; // xmm0_8
  __int64 v84; // r9
  _QWORD *v85; // rdi
  int v86; // eax
  __int64 v87; // r9
  __int64 v88; // r8
  __int64 v89; // rax
  _QWORD *v90; // rcx
  __int64 v91; // r10
  __int64 v92; // rcx
  __int64 v93; // rdx
  _BYTE v94[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v95; // [rsp+82h] [rbp-7Eh] BYREF
  _WORD v96[2]; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v97; // [rsp+88h] [rbp-78h]
  int v98; // [rsp+90h] [rbp-70h]
  _DWORD *v99; // [rsp+98h] [rbp-68h]
  __int64 v100; // [rsp+A0h] [rbp-60h]
  _QWORD *v101; // [rsp+A8h] [rbp-58h]
  __int64 v102; // [rsp+B0h] [rbp-50h]
  __int64 v103; // [rsp+B8h] [rbp-48h]
  __int64 v104; // [rsp+C0h] [rbp-40h]
  _QWORD v105[20]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v106; // [rsp+170h] [rbp+70h] BYREF
  __int128 v107; // [rsp+180h] [rbp+80h]

  v101 = a2;
  v3 = 0LL;
  *(_QWORD *)&v107 = 0LL;
  DWORD2(v107) = 0;
  v5 = *(_QWORD *)(a1 + 680);
  LOBYTE(v95) = 0;
  v94[0] = 0;
  v106 = 0LL;
  v7 = *(_QWORD *)(v5 + 72);
  v96[0] = 0;
  if ( v7 )
  {
    *(_WORD *)(v5 + 226) = *(_WORD *)(v7 + 120);
    *(_BYTE *)(*(_QWORD *)(a1 + 680) + 272LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL) + 104LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 680) + 248LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL) + 112LL);
    v70 = *(_QWORD *)(a1 + 680);
    if ( (*(_DWORD *)(*(_QWORD *)(v70 + 72) + 32LL) & 8) != 0 )
    {
      v71 = *(unsigned __int16 *)(v70 + 186);
      if ( *(_WORD *)(v70 + 184) == 23 )
      {
        v72 = *(unsigned int *)(v70 + 208);
        v73 = v70 + 192;
      }
      else
      {
        v72 = 0LL;
        v73 = v70 + 188;
      }
      IN6ADDR_SETV4MAPPED(&v106, v73, v72, v71);
      v74 = *(_QWORD *)(a1 + 680);
      v75 = v107;
      v76 = DWORD2(v107);
      *(_OWORD *)(v74 + 184) = v106;
      *(_QWORD *)(v74 + 200) = v75;
      *(_DWORD *)(v74 + 208) = v76;
      if ( v77 )
      {
        v78 = *(_QWORD *)(a1 + 680);
        if ( *(_WORD *)(v78 + 156) == 23 )
        {
          v79 = *(unsigned int *)(v78 + 180);
          v80 = v78 + 164;
        }
        else
        {
          v79 = 0LL;
          v80 = v78 + 160;
        }
        IN6ADDR_SETV4MAPPED(&v106, v80, v79, *(unsigned __int16 *)(v78 + 158));
        v81 = *(_QWORD *)(a1 + 680);
        v82 = DWORD2(v107);
        v83 = v107;
        *(_OWORD *)(v81 + 156) = v106;
        *(_QWORD *)(v81 + 172) = v83;
        *(_DWORD *)(v81 + 180) = v82;
        goto LABEL_114;
      }
    }
    else if ( a3 )
    {
LABEL_114:
      v84 = *(_QWORD *)(a1 + 680);
      v85 = (_QWORD *)(a1 + 912);
      v86 = InetResolveSockAddrPairToPathAndAf(
              *(_QWORD *)(a1 + 904),
              *(_QWORD *)(v84 + 72),
              *(_QWORD *)(a1 + 24),
              *(_QWORD *)(v84 + 256),
              (*(_BYTE *)(a1 + 794) & 2) != 0,
              v84 + 156,
              v84 + 184,
              *(_QWORD *)(a1 + 912),
              *(_QWORD *)(v84 + 72) + 280LL,
              *(_QWORD *)(*(_QWORD *)(v84 + 72) + 48LL),
              v96,
              v94,
              v84 + 232,
              a2);
LABEL_116:
      v28 = v86;
      if ( v86 < 0 )
      {
        if ( (byte_1402339C1 & 8) == 0 )
          return v28;
        v30 = KfRaiseIrql(2u);
        v92 = *(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL);
        v93 = *(_DWORD *)(v92 + 32) >> 3;
        LOBYTE(v93) = (*(_DWORD *)(v92 + 32) & 8) != 0;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v92 + 48),
          v93,
          *(_QWORD *)(v92 + 104),
          *(unsigned __int16 *)(v92 + 122));
        if ( !dword_140229424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || (byte_1402339C1 & 8) == 0 )
          goto LABEL_37;
LABEL_93:
        v55 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 680) + 184LL);
        v106 = a1;
        SOCKADDR_SIZE(*v55);
        v57 = SOCKADDR_SIZE(*v56);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE_V1,
          (unsigned int)&v106,
          v57,
          v60,
          v58,
          v59,
          v28,
          0,
          0,
          a1,
          0);
LABEL_37:
        KeLowerIrql(v30);
        return v28;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 680) + 248LL) == *(_QWORD *)(*(_QWORD *)(a1 + 680) + 232LL) )
        return v28;
      InetCleanupSessionInformationAf(*(_QWORD *)(a1 + 24), *v85);
      v89 = *(_QWORD *)(a1 + 680);
      v90 = *(_QWORD **)(v89 + 72);
      v91 = *(_QWORD *)(v89 + 232);
      if ( v90[6] == v91 )
      {
        v3 = v90[35];
      }
      else if ( v91 == v90[38] )
      {
        v3 = v90[37];
      }
      InetInheritSessionInformationAf(*(_QWORD *)(v89 + 232), v3, v85, &v95);
      v40 = (unsigned __int8)v95;
LABEL_47:
      *(_DWORD *)(a1 + 808) ^= ((unsigned __int16)*(_DWORD *)(a1 + 808) ^ (unsigned __int16)(v40 << 15)) & 0x8000;
      return v28;
    }
    v87 = *(_QWORD *)(a1 + 680);
    v85 = (_QWORD *)(a1 + 912);
    v88 = *(_QWORD *)(v87 + 72);
    v86 = InetResolveLocalAddressAndSockAddrToPathAndAf(
            *(_QWORD *)(a1 + 904),
            (__int64)&TcpInetTransport,
            *(_WORD *)(v88 + 120),
            *(int **)(v87 + 256),
            *(_QWORD *)(v87 + 248),
            *(_QWORD *)(v88 + 104),
            *(_WORD *)(v88 + 122),
            (*(_DWORD *)(v88 + 32) & 8) != 0,
            (__int16 *)(v87 + 184),
            *(_WORD *)(v87 + 186),
            *(_QWORD *)(a1 + 912),
            (__int64 *)(v88 + 280),
            *(_QWORD *)(v88 + 48),
            (__int64 *)(v87 + 232),
            a2);
    goto LABEL_116;
  }
  v8 = *(_QWORD *)(v5 + 64);
  if ( !v8 || (*(_DWORD *)(v8 + 16) & 1) == 0 )
  {
    *(_QWORD *)(v5 + 248) = 0LL;
    v44 = *(_QWORD *)(a1 + 680);
    v28 = InetResolveSockAddrPairToPathAndAf(
            *(_QWORD *)(a1 + 904),
            v44 + 226,
            *(_QWORD *)(a1 + 24),
            *(_QWORD *)(v44 + 256),
            (*(_BYTE *)(a1 + 794) & 2) != 0,
            v44 + 156,
            v44 + 184,
            *(_QWORD *)(a1 + 912),
            0LL,
            0LL,
            v44 + 226,
            v44 + 272,
            v44 + 232,
            a2);
    if ( (v28 & 0x80000000) != 0
      && dword_140229424
      && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0)
      && (byte_1402339C1 & 8) != 0 )
    {
      v64 = *(_QWORD *)(a1 + 680);
      v106 = a1;
      SOCKADDR_SIZE(*(_WORD *)(v64 + 184));
      v66 = SOCKADDR_SIZE(*v65);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE_V1,
        (unsigned int)&v106,
        v66,
        v69,
        v67,
        v68,
        v28,
        0,
        0,
        a1,
        0);
    }
    return v28;
  }
  *(_WORD *)(v5 + 226) = *(_WORD *)(*(_QWORD *)(v5 + 64) + 112LL);
  *(_BYTE *)(*(_QWORD *)(a1 + 680) + 272LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL) + 96LL) == 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 680) + 248LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL) + 104LL);
  v9 = *(_QWORD *)(a1 + 680);
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 64) + 16LL) & 8) == 0 )
  {
    if ( !a3 )
      goto LABEL_6;
LABEL_50:
    v42 = *(_QWORD *)(a1 + 680);
    v28 = InetResolveSockAddrPairToPathAndAf(
            *(_QWORD *)(a1 + 904),
            *(_QWORD *)(v42 + 64) + 208LL,
            *(_QWORD *)(a1 + 24),
            *(_QWORD *)(v42 + 256),
            (*(_BYTE *)(a1 + 794) & 2) != 0,
            v42 + 156,
            v42 + 184,
            *(_QWORD *)(a1 + 912),
            *(_QWORD *)(v42 + 64) + 208LL,
            *(_QWORD *)(*(_QWORD *)(v42 + 64) + 32LL),
            v96,
            v94,
            v42 + 232,
            a2);
    goto LABEL_34;
  }
  v45 = *(unsigned __int16 *)(v9 + 186);
  if ( *(_WORD *)(v9 + 184) == 23 )
  {
    v46 = *(unsigned int *)(v9 + 208);
    v47 = v9 + 192;
  }
  else
  {
    v46 = 0LL;
    v47 = v9 + 188;
  }
  IN6ADDR_SETV4MAPPED(&v106, v47, v46, v45);
  v48 = *(_QWORD *)(a1 + 680);
  v49 = v107;
  v50 = DWORD2(v107);
  *(_OWORD *)(v48 + 184) = v106;
  *(_QWORD *)(v48 + 200) = v49;
  *(_DWORD *)(v48 + 208) = v50;
  if ( v51 )
  {
    v52 = *(_QWORD *)(a1 + 680);
    if ( *(_WORD *)(v52 + 156) == 23 )
    {
      v53 = *(unsigned int *)(v52 + 180);
      v54 = v52 + 164;
    }
    else
    {
      v53 = 0LL;
      v54 = v52 + 160;
    }
    IN6ADDR_SETV4MAPPED(&v106, v54, v53, *(unsigned __int16 *)(v52 + 158));
    v61 = *(_QWORD *)(a1 + 680);
    v62 = DWORD2(v107);
    v63 = v107;
    *(_OWORD *)(v61 + 156) = v106;
    *(_QWORD *)(v61 + 172) = v63;
    *(_DWORD *)(v61 + 180) = v62;
    goto LABEL_50;
  }
LABEL_6:
  v10 = *(_QWORD *)(a1 + 680);
  v11 = *(_QWORD *)(a1 + 912);
  v102 = v10;
  v12 = *(_QWORD *)(v10 + 64);
  v13 = v10 + 184;
  v14 = *(_DWORD **)(v10 + 256);
  v15 = *(_QWORD *)(v10 + 248);
  v16 = (__int64 *)(v12 + 208);
  v17 = *(_WORD *)(v10 + 184);
  v18 = *(_DWORD *)(v12 + 16) & 8;
  v95 = *(_WORD *)(v10 + 186);
  v100 = *(_QWORD *)(v12 + 32);
  v96[0] = *(_WORD *)(v12 + 114);
  v104 = *(_QWORD *)(v12 + 96);
  v19 = *(_WORD *)(v12 + 112);
  *(_QWORD *)&v106 = *(_QWORD *)(a1 + 904);
  v97 = v11;
  v103 = v15;
  v99 = v14;
  if ( !v14 )
  {
    v28 = -1073741808;
    goto LABEL_34;
  }
  if ( !v19 || v18 )
  {
    if ( v17 == 23 && (v43 = v10 + 192, IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v10 + 192))) )
    {
      if ( v18 )
      {
        v20 = v15;
      }
      else
      {
        v20 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
        v11 = v97;
        v14 = v99;
        v10 = v102;
        v15 = v103;
      }
      *(_QWORD *)(v10 + 232) = v20;
      v22 = v20;
      if ( *(_WORD *)v13 != 23 )
        v43 = v13 + 4;
      v21 = v43 + 12;
    }
    else
    {
      if ( v18 || *(_WORD *)(v15 + 24) != v17 )
      {
        *(_QWORD *)(v10 + 232) = 0LL;
        goto LABEL_82;
      }
      *(_QWORD *)(v10 + 232) = v15;
      v21 = v13 + 8;
      if ( v17 != 23 )
        v21 = v13 + 4;
      v20 = v15;
      v22 = v15;
    }
  }
  else
  {
    if ( v19 != v17 || v19 == 23 && (unsigned __int8)INETADDR_ISV4MAPPED(v10 + 184) )
      v20 = 0LL;
    else
      v20 = v15;
    *(_QWORD *)(v10 + 232) = v20;
    v21 = v13 + 8;
    if ( v17 != 23 )
      v21 = v13 + 4;
    v22 = v20;
  }
  if ( !v20 )
  {
LABEL_82:
    v28 = -1073741305;
    goto LABEL_34;
  }
  v98 = *v14;
  if ( v18 || v15 != v22 )
    v99 = 0LL;
  if ( v11 )
  {
    if ( v15 == v22 )
      goto LABEL_23;
  }
  else if ( !v16 )
  {
    goto LABEL_69;
  }
  if ( v100 != v22 )
  {
    if ( v22 == v16[3] )
    {
      v23 = v16[2];
      goto LABEL_22;
    }
LABEL_69:
    v97 = 0LL;
    goto LABEL_23;
  }
  v23 = *v16;
LABEL_22:
  v97 = v23;
LABEL_23:
  if ( *(_WORD *)v13 == 23 )
    v24 = *(_DWORD *)(v13 + 24);
  else
    v24 = 0;
  memset(v105, 0, sizeof(v105));
  v105[2] = v97;
  LODWORD(v105[3]) = 0;
  v105[4] = 0LL;
  LODWORD(v105[7]) = v24;
  v105[8] = v21;
  if ( v99 )
    v105[0] = v99;
  else
    LODWORD(v105[1]) = v98;
  if ( v104 )
  {
    v105[9] = v104;
  }
  else
  {
    v105[11] = 0LL;
    LODWORD(v105[10]) = scopeid_unspecified;
  }
  v25 = *(__int64 **)(v22 + 40);
  WORD2(v105[19]) = v96[0];
  HIWORD(v105[19]) = v95;
  v105[16] = v106;
  v26 = *(_QWORD *)(v22 + 48);
  LODWORD(v105[19]) = dword_140233270;
  v27 = *(__int64 (__fastcall **)(__int64 *, __int64))(v26 + 64);
  if ( v27 == IpNlpJoinPath )
  {
    if ( v105[15] )
    {
      IppReferencePath(v105[15]);
      v28 = 0;
      *v101 = v105[15];
      goto LABEL_34;
    }
    v29 = IppJoinPath(*v25, (__int64)v105);
  }
  else
  {
    v29 = v27(v25, (__int64)v105);
  }
  v28 = v29;
  *v101 = v105[15];
  if ( v29 < 0 && *(_QWORD *)(v102 + 232) != v103 )
    InetDereferenceAf();
LABEL_34:
  if ( (v28 & 0x80000000) == 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 680) + 248LL) == *(_QWORD *)(*(_QWORD *)(a1 + 680) + 232LL) )
      return v28;
    InetCleanupSessionInformationAf(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 912));
    v33 = *(_QWORD *)(a1 + 680);
    v34 = *(_QWORD **)(v33 + 64);
    v35 = *(_QWORD *)(v33 + 232);
    if ( v34[4] == v35 )
    {
      v36 = v34[26];
    }
    else if ( v35 == v34[29] )
    {
      v36 = v34[28];
    }
    else
    {
      v36 = 0LL;
    }
    *(_QWORD *)&v106 = *(_QWORD *)(v35 + 40);
    v37 = *(_QWORD *)(v35 + 48);
    v107 = 0LL;
    *((_QWORD *)&v106 + 1) = v36;
    v38 = *(__int64 (__fastcall **)(__int128 *))(v37 + 272);
    if ( (char *)v38 == (char *)IpNlpInheritSessionInfo )
      v39 = IpNlpInheritSessionInfo(&v106);
    else
      v39 = v38(&v106);
    if ( v39 < 0 )
    {
      *(_QWORD *)(a1 + 912) = 0LL;
      LOBYTE(v40) = 0;
    }
    else
    {
      LOBYTE(v40) = BYTE8(v107);
      *(_QWORD *)(a1 + 912) = v107;
    }
    v40 = (unsigned __int8)v40;
    goto LABEL_47;
  }
  if ( (byte_1402339C1 & 8) != 0 )
  {
    v30 = KfRaiseIrql(2u);
    v31 = *(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL);
    v32 = *(_DWORD *)(v31 + 16) >> 3;
    LOBYTE(v32) = (*(_DWORD *)(v31 + 16) & 8) != 0;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(v31 + 32),
      v32,
      *(_QWORD *)(v31 + 96),
      *(unsigned __int16 *)(v31 + 114));
    if ( !dword_140229424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || (byte_1402339C1 & 8) == 0 )
      goto LABEL_37;
    goto LABEL_93;
  }
  return v28;
}
