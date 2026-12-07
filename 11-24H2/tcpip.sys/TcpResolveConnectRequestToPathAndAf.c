/*
 * XREFs of TcpResolveConnectRequestToPathAndAf
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     _IppReferencePath
 *     IN6_IS_ADDR_V4MAPPED
 *     IN6ADDR_SETV4MAPPED
 *     INETADDR_ISV4MAPPED
 *     InetCleanupSessionInformationAf
 *     InetFindAndReferenceAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetInheritSessionInformationAf
 *     InetResolveLocalAddressAndSockAddrToPathAndAf
 *     InetResolveSockAddrPairToPathAndAf
 *     IpNlpInheritSessionInfo
 *     IppJoinPath
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

__int64 __fastcall TcpResolveConnectRequestToPathAndAf(__int64 a1, _QWORD *a2, char a3)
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
  __int64 v25; // rdx
  __int64 *v26; // r8
  __int64 v27; // rax
  __int64 (__fastcall *v28)(__int64 *, __int64); // rax
  unsigned int v29; // ebx
  int v30; // eax
  KIRQL v31; // di
  __int64 v32; // rax
  _QWORD *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 (__fastcall *v37)(__int64 *); // rax
  int v38; // eax
  __int16 v39; // cx
  __int64 v41; // r9
  __int64 v42; // rcx
  __int64 v43; // r13
  __int64 v44; // r9
  USHORT v45; // r9
  SCOPE_ID v46; // r8d
  const IN_ADDR *v47; // rdx
  __int64 v48; // r8
  __int64 v49; // xmm0_8
  int v50; // eax
  char v51; // r11
  __int64 v52; // rax
  SCOPE_ID v53; // r8d
  const IN_ADDR *v54; // rdx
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
  USHORT v71; // r9
  SCOPE_ID v72; // r8d
  const IN_ADDR *v73; // rdx
  __int64 v74; // r8
  __int64 v75; // xmm0_8
  int v76; // eax
  char v77; // r11
  __int64 v78; // rax
  SCOPE_ID v79; // r8d
  const IN_ADDR *v80; // rdx
  __int64 v81; // r8
  int v82; // eax
  __int64 v83; // xmm0_8
  __int64 v84; // r9
  void **v85; // rdi
  int v86; // eax
  __int64 v87; // r9
  __int64 v88; // r8
  __int64 v89; // rax
  _QWORD *v90; // rcx
  __int64 v91; // r10
  int v92; // [rsp+20h] [rbp-E0h]
  _BYTE v93[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v94; // [rsp+82h] [rbp-7Eh] BYREF
  _WORD v95[2]; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v96; // [rsp+88h] [rbp-78h]
  int v97; // [rsp+90h] [rbp-70h]
  _DWORD *v98; // [rsp+98h] [rbp-68h]
  __int64 v99; // [rsp+A0h] [rbp-60h]
  _QWORD *v100; // [rsp+A8h] [rbp-58h]
  __int64 v101; // [rsp+B0h] [rbp-50h]
  __int64 v102; // [rsp+B8h] [rbp-48h]
  __int64 v103; // [rsp+C0h] [rbp-40h]
  _QWORD v104[20]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE a6[32]; // [rsp+170h] [rbp+70h] BYREF

  v100 = a2;
  v3 = 0LL;
  v5 = *(_QWORD *)(a1 + 680);
  LOBYTE(v94) = 0;
  v93[0] = 0;
  memset(a6, 0, 28);
  v7 = *(_QWORD *)(v5 + 72);
  v95[0] = 0;
  if ( v7 )
  {
    *(_WORD *)(v5 + 226) = *(_WORD *)(v7 + 120);
    *(_BYTE *)(*(_QWORD *)(a1 + 680) + 272LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL) + 104LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 680) + 248LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL) + 112LL);
    v70 = *(_QWORD *)(a1 + 680);
    if ( (*(_DWORD *)(*(_QWORD *)(v70 + 72) + 32LL) & 8) != 0 )
    {
      v71 = *(_WORD *)(v70 + 186);
      if ( *(_WORD *)(v70 + 184) == 23 )
      {
        v72.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v70 + 208);
        v73 = (const IN_ADDR *)(v70 + 192);
      }
      else
      {
        v72.0 = 0;
        v73 = (const IN_ADDR *)(v70 + 188);
      }
      IN6ADDR_SETV4MAPPED((PSOCKADDR_IN6)a6, v73, v72, v71);
      v74 = *(_QWORD *)(a1 + 680);
      v75 = *(_QWORD *)&a6[16];
      v76 = *(_DWORD *)&a6[24];
      *(_OWORD *)(v74 + 184) = *(_OWORD *)a6;
      *(_QWORD *)(v74 + 200) = v75;
      *(_DWORD *)(v74 + 208) = v76;
      if ( v77 )
      {
        v78 = *(_QWORD *)(a1 + 680);
        if ( *(_WORD *)(v78 + 156) == 23 )
        {
          v79.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v78 + 180);
          v80 = (const IN_ADDR *)(v78 + 164);
        }
        else
        {
          v79.0 = 0;
          v80 = (const IN_ADDR *)(v78 + 160);
        }
        IN6ADDR_SETV4MAPPED((PSOCKADDR_IN6)a6, v80, v79, *(_WORD *)(v78 + 158));
        v81 = *(_QWORD *)(a1 + 680);
        v82 = *(_DWORD *)&a6[24];
        v83 = *(_QWORD *)&a6[16];
        *(_OWORD *)(v81 + 156) = *(_OWORD *)a6;
        *(_QWORD *)(v81 + 172) = v83;
        *(_DWORD *)(v81 + 180) = v82;
        goto LABEL_114;
      }
    }
    else if ( a3 )
    {
LABEL_114:
      v84 = *(_QWORD *)(a1 + 680);
      v85 = (void **)(a1 + 912);
      LOBYTE(v92) = (*(_BYTE *)(a1 + 794) & 2) != 0;
      v86 = InetResolveSockAddrPairToPathAndAf(
              *(_QWORD *)(a1 + 904),
              *(_QWORD *)(v84 + 72),
              *(_QWORD *)(a1 + 24),
              *(_QWORD *)(v84 + 256),
              v92,
              (SOCKADDR_IN6 *)(v84 + 156),
              (SOCKADDR *)(v84 + 184),
              *(_QWORD *)(a1 + 912),
              (__int64 *)(*(_QWORD *)(v84 + 72) + 280LL),
              *(_QWORD *)(*(_QWORD *)(v84 + 72) + 48LL),
              (__int64)v95,
              (__int64)v93,
              (__int64 *)(v84 + 232),
              a2);
LABEL_116:
      v29 = v86;
      if ( v86 < 0 )
      {
        if ( (unk_1402339C1 & 8) == 0 )
        {
          return v29;
        }
        v31 = KfRaiseIrql(2u);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL) + 48LL),
          (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL) + 32LL) & 8) != 0,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL) + 104LL),
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL) + 122LL));
        if ( !dword_140229424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || (unk_1402339C1 & 8) == 0 )
        {
          goto LABEL_37;
        }
LABEL_93:
        v55 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 680) + 184LL);
        *(_QWORD *)&a6[8] = 0LL;
        *(_QWORD *)a6 = a1;
        SOCKADDR_SIZE(*v55);
        v57 = SOCKADDR_SIZE(*v56);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_FAILED_ROUTE_V1,
          (const GUID *)a6,
          v57,
          v60,
          v58,
          v59,
          v29,
          0,
          0,
          a1,
          0);
LABEL_37:
        KeLowerIrql(v31);
        return v29;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 680) + 248LL) == *(_QWORD *)(*(_QWORD *)(a1 + 680) + 232LL) )
      {
        return v29;
      }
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
      InetInheritSessionInformationAf(*(_QWORD *)(v89 + 232), v3, v85, &v94);
      v39 = (unsigned __int8)v94;
LABEL_47:
      *(_DWORD *)(a1 + 808) ^= ((unsigned __int16)*(_DWORD *)(a1 + 808) ^ (unsigned __int16)(v39 << 15)) & 0x8000;
      return v29;
    }
    v87 = *(_QWORD *)(a1 + 680);
    v85 = (void **)(a1 + 912);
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
            (SOCKADDR *)(v87 + 184),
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
    LOBYTE(v92) = (*(_BYTE *)(a1 + 794) & 2) != 0;
    v29 = InetResolveSockAddrPairToPathAndAf(
            *(_QWORD *)(a1 + 904),
            v44 + 226,
            *(_QWORD *)(a1 + 24),
            *(_QWORD *)(v44 + 256),
            v92,
            (SOCKADDR_IN6 *)(v44 + 156),
            (SOCKADDR *)(v44 + 184),
            *(_QWORD *)(a1 + 912),
            0LL,
            0LL,
            v44 + 226,
            v44 + 272,
            (__int64 *)(v44 + 232),
            a2);
    if ( (v29 & 0x80000000) != 0
      && dword_140229424
      && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0)
      && (unk_1402339C1 & 8) != 0 )
    {
      v64 = *(_QWORD *)(a1 + 680);
      *(_QWORD *)&a6[8] = 0LL;
      *(_QWORD *)a6 = a1;
      SOCKADDR_SIZE(*(_WORD *)(v64 + 184));
      v66 = SOCKADDR_SIZE(*v65);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAILED_ROUTE_V1,
        (const GUID *)a6,
        v66,
        v69,
        v67,
        v68,
        v29,
        0,
        0,
        a1,
        0);
    }
    return v29;
  }
  *(_WORD *)(v5 + 226) = *(_WORD *)(*(_QWORD *)(v5 + 64) + 112LL);
  *(_BYTE *)(*(_QWORD *)(a1 + 680) + 272LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL) + 96LL) == 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 680) + 248LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL) + 104LL);
  v9 = *(_QWORD *)(a1 + 680);
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 64) + 16LL) & 8) == 0 )
  {
    if ( !a3 )
    {
      goto LABEL_6;
    }
LABEL_50:
    v41 = *(_QWORD *)(a1 + 680);
    LOBYTE(v92) = (*(_BYTE *)(a1 + 794) & 2) != 0;
    v29 = InetResolveSockAddrPairToPathAndAf(
            *(_QWORD *)(a1 + 904),
            *(_QWORD *)(v41 + 64) + 208LL,
            *(_QWORD *)(a1 + 24),
            *(_QWORD *)(v41 + 256),
            v92,
            (SOCKADDR_IN6 *)(v41 + 156),
            (SOCKADDR *)(v41 + 184),
            *(_QWORD *)(a1 + 912),
            (__int64 *)(*(_QWORD *)(v41 + 64) + 208LL),
            *(_QWORD *)(*(_QWORD *)(v41 + 64) + 32LL),
            (__int64)v95,
            (__int64)v93,
            (__int64 *)(v41 + 232),
            a2);
    goto LABEL_34;
  }
  v45 = *(_WORD *)(v9 + 186);
  if ( *(_WORD *)(v9 + 184) == 23 )
  {
    v46.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v9 + 208);
    v47 = (const IN_ADDR *)(v9 + 192);
  }
  else
  {
    v46.0 = 0;
    v47 = (const IN_ADDR *)(v9 + 188);
  }
  IN6ADDR_SETV4MAPPED((PSOCKADDR_IN6)a6, v47, v46, v45);
  v48 = *(_QWORD *)(a1 + 680);
  v49 = *(_QWORD *)&a6[16];
  v50 = *(_DWORD *)&a6[24];
  *(_OWORD *)(v48 + 184) = *(_OWORD *)a6;
  *(_QWORD *)(v48 + 200) = v49;
  *(_DWORD *)(v48 + 208) = v50;
  if ( v51 )
  {
    v52 = *(_QWORD *)(a1 + 680);
    if ( *(_WORD *)(v52 + 156) == 23 )
    {
      v53.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v52 + 180);
      v54 = (const IN_ADDR *)(v52 + 164);
    }
    else
    {
      v53.0 = 0;
      v54 = (const IN_ADDR *)(v52 + 160);
    }
    IN6ADDR_SETV4MAPPED((PSOCKADDR_IN6)a6, v54, v53, *(_WORD *)(v52 + 158));
    v61 = *(_QWORD *)(a1 + 680);
    v62 = *(_DWORD *)&a6[24];
    v63 = *(_QWORD *)&a6[16];
    *(_OWORD *)(v61 + 156) = *(_OWORD *)a6;
    *(_QWORD *)(v61 + 172) = v63;
    *(_DWORD *)(v61 + 180) = v62;
    goto LABEL_50;
  }
LABEL_6:
  v10 = *(_QWORD *)(a1 + 680);
  v11 = *(_QWORD *)(a1 + 912);
  v101 = v10;
  v12 = *(_QWORD *)(v10 + 64);
  v13 = v10 + 184;
  v14 = *(_DWORD **)(v10 + 256);
  v15 = *(_QWORD *)(v10 + 248);
  v16 = (__int64 *)(v12 + 208);
  v17 = *(_WORD *)(v10 + 184);
  v18 = *(_DWORD *)(v12 + 16) & 8;
  v94 = *(_WORD *)(v10 + 186);
  v99 = *(_QWORD *)(v12 + 32);
  v95[0] = *(_WORD *)(v12 + 114);
  v103 = *(_QWORD *)(v12 + 96);
  v19 = *(_WORD *)(v12 + 112);
  *(_QWORD *)a6 = *(_QWORD *)(a1 + 904);
  v96 = v11;
  v102 = v15;
  v98 = v14;
  if ( !v14 )
  {
    v29 = -1073741808;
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
        v20 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
        v11 = v96;
        v14 = v98;
        v10 = v101;
        v15 = v102;
      }
      *(_QWORD *)(v10 + 232) = v20;
      v22 = v20;
      if ( *(_WORD *)v13 != 23 )
      {
        v43 = v13 + 4;
      }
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
      {
        v21 = v13 + 4;
      }
      v20 = v15;
      v22 = v15;
    }
  }
  else
  {
    if ( v19 != v17 || v19 == 23 && INETADDR_ISV4MAPPED((const SOCKADDR *)(v10 + 184)) )
    {
      v20 = 0LL;
    }
    else
    {
      v20 = v15;
    }
    *(_QWORD *)(v10 + 232) = v20;
    v21 = v13 + 8;
    if ( v17 != 23 )
    {
      v21 = v13 + 4;
    }
    v22 = v20;
  }
  if ( !v20 )
  {
LABEL_82:
    v29 = -1073741305;
    goto LABEL_34;
  }
  v97 = *v14;
  if ( v18 || v15 != v22 )
  {
    v98 = 0LL;
  }
  if ( v11 )
  {
    if ( v15 == v22 )
    {
      goto LABEL_23;
    }
  }
  else if ( !v16 )
  {
    goto LABEL_69;
  }
  if ( v99 != v22 )
  {
    if ( v22 == v16[3] )
    {
      v23 = v16[2];
      goto LABEL_22;
    }
LABEL_69:
    v96 = 0LL;
    goto LABEL_23;
  }
  v23 = *v16;
LABEL_22:
  v96 = v23;
LABEL_23:
  if ( *(_WORD *)v13 == 23 )
  {
    v24 = *(_DWORD *)(v13 + 24);
  }
  else
  {
    v24 = 0;
  }
  memset(v104, 0, sizeof(v104));
  v104[2] = v96;
  LODWORD(v104[3]) = 0;
  v104[4] = 0LL;
  LODWORD(v104[7]) = v24;
  v104[8] = v21;
  if ( v98 )
  {
    v104[0] = v98;
  }
  else
  {
    LODWORD(v104[1]) = v97;
  }
  if ( v103 )
  {
    v104[9] = v103;
  }
  else
  {
    v104[11] = 0LL;
    LODWORD(v104[10]) = scopeid_unspecified;
  }
  v26 = *(__int64 **)(v22 + 40);
  WORD2(v104[19]) = v95[0];
  HIWORD(v104[19]) = v94;
  v104[16] = *(_QWORD *)a6;
  v27 = *(_QWORD *)(v22 + 48);
  LODWORD(v104[19]) = dword_140233270;
  v28 = *(__int64 (__fastcall **)(__int64 *, __int64))(v27 + 64);
  if ( v28 == IpNlpJoinPath )
  {
    if ( v104[15] )
    {
      IppReferencePath(v104[15], v25, v26);
      v29 = 0;
      *v100 = v104[15];
      goto LABEL_34;
    }
    v30 = IppJoinPath(*v26, (__int64)v104);
  }
  else
  {
    v30 = v28(v26, (__int64)v104);
  }
  v29 = v30;
  *v100 = v104[15];
  if ( v30 < 0 )
  {
    v42 = *(_QWORD *)(v101 + 232);
    if ( v42 != v102 )
    {
      InetDereferenceAf(v42);
    }
  }
LABEL_34:
  if ( (v29 & 0x80000000) == 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 680) + 248LL) == *(_QWORD *)(*(_QWORD *)(a1 + 680) + 232LL) )
    {
      return v29;
    }
    InetCleanupSessionInformationAf(*(_QWORD *)(a1 + 24), *(void **)(a1 + 912));
    v32 = *(_QWORD *)(a1 + 680);
    v33 = *(_QWORD **)(v32 + 64);
    v34 = *(_QWORD *)(v32 + 232);
    if ( v33[4] == v34 )
    {
      v35 = v33[26];
    }
    else if ( v34 == v33[29] )
    {
      v35 = v33[28];
    }
    else
    {
      v35 = 0LL;
    }
    *(_QWORD *)a6 = *(_QWORD *)(v34 + 40);
    v36 = *(_QWORD *)(v34 + 48);
    *(_OWORD *)&a6[16] = 0LL;
    *(_QWORD *)&a6[8] = v35;
    v37 = *(__int64 (__fastcall **)(__int64 *))(v36 + 272);
    if ( v37 == IpNlpInheritSessionInfo )
    {
      v38 = IpNlpInheritSessionInfo((__int64 *)a6);
    }
    else
    {
      v38 = v37((__int64 *)a6);
    }
    if ( v38 < 0 )
    {
      *(_QWORD *)(a1 + 912) = 0LL;
      LOBYTE(v39) = 0;
    }
    else
    {
      LOBYTE(v39) = a6[24];
      *(_QWORD *)(a1 + 912) = *(_QWORD *)&a6[16];
    }
    v39 = (unsigned __int8)v39;
    goto LABEL_47;
  }
  if ( (unk_1402339C1 & 8) != 0 )
  {
    v31 = KfRaiseIrql(2u);
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL) + 32LL),
      (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL) + 16LL) & 8) != 0,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL) + 96LL),
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL) + 114LL));
    if ( !dword_140229424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || (unk_1402339C1 & 8) == 0 )
    {
      goto LABEL_37;
    }
    goto LABEL_93;
  }
  return v29;
}
