/*
 * XREFs of IpFlcReceivePreValidatedPackets
 * Callers:
 *     FlpFlushPackets
 *     FlReceiveNetBufferListChainCalloutRoutine
 *     FlsReceiveCalloutRoutine
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     HasPrefix
 *     IN4_IS_ADDR_BROADCAST
 *     IN4_IS_ADDR_MULTICAST
 *     IN6_IS_ADDR_LOOPBACK
 *     IN6_IS_ADDR_MULTICAST
 *     IppCreateForwardPath
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceNlClient
 *     IppDetachNlClientCompleteWorkerRoutine
 *     IppFindAddressInAddressSet
 *     IppFindNextHopAtDpc
 *     IppFindNextHopInForwardPathSet
 *     IppFindNextHopInFwdCacheOrRouteTable
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain
 *     IppLogRouteLookupEvent
 *     IppReceivePackets
 *     Ipv4AddressType
 *     Ipv4MulticastAddressScope
 *     Ipv4UnicastAddressScope
 *     Ipv6AddressScope
 *     Ipv6UnicastAddressScope
 *     NetioRetreatNetBuffer
 *     RoReferenceEx
 *     TcpReceive
 */

void __fastcall IpFlcReceivePreValidatedPackets(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 *v3; // r15
  int v4; // edi
  __int64 v5; // r12
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r13
  ULONG v9; // r14d
  __int64 v10; // rbx
  unsigned int v11; // eax
  unsigned __int8 v12; // r14
  __int64 v13; // r9
  unsigned __int8 v14; // r12
  __int64 v15; // rbx
  _BYTE *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  signed __int32 v19; // eax
  IN_ADDR *v20; // rsi
  NL_ADDRESS_TYPE (__stdcall *v21)(const UCHAR *); // rax
  const UCHAR *v22; // rcx
  NL_ADDRESS_TYPE v23; // eax
  NL_ADDRESS_TYPE v24; // r13d
  __int64 v25; // r12
  SCOPE_LEVEL (*v26)(const UCHAR *); // rax
  SCOPE_LEVEL v27; // eax
  SCOPE_LEVEL v28; // ecx
  unsigned int v29; // eax
  int v30; // ecx
  _DWORD *v31; // rbx
  int v32; // ebx
  int v33; // eax
  unsigned int v34; // r14d
  __int64 NextHopInForwardPathSet; // rax
  volatile signed __int64 *v36; // r14
  __int64 AddressInAddressSet; // r15
  __int64 *v38; // r13
  __int64 *v39; // rdx
  __int64 v40; // r15
  unsigned __int8 v41; // r13
  _QWORD *v42; // rbx
  unsigned int i; // edi
  _NET_BUFFER *v44; // rcx
  ULONG v45; // edx
  char NextHopAtDpc; // al
  _BYTE *v47; // r10
  __int64 v48; // r9
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r12
  __int64 v53; // rbx
  char v54; // al
  __int64 v55; // rcx
  unsigned __int8 v56; // dl
  int v57; // esi
  __int64 v58; // r14
  SCOPE_LEVEL (__stdcall *v59)(const UCHAR *); // rax
  SCOPE_LEVEL v60; // eax
  UCHAR *v61; // rcx
  int v62; // r8d
  int v63; // edx
  _DWORD *v64; // rdi
  _QWORD **v65; // rax
  _QWORD *v66; // rcx
  unsigned int v67; // r13d
  char v68; // r14
  __int64 *v69; // r12
  unsigned int v70; // esi
  int v71; // ecx
  ULONG v72; // edx
  ULONG v73; // r8d
  char *v74; // r9
  __int64 v75; // rbx
  unsigned int v76; // r13d
  char v77; // al
  int v78; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 *v80; // rcx
  _QWORD *v81; // rax
  char v82; // bl
  _QWORD *v83; // r12
  int *v84; // r13
  int v85; // eax
  __int64 *v86; // rsi
  __int64 v87; // rax
  __int64 v88; // rcx
  __int64 (__fastcall *v89)(); // rax
  __int64 *v90; // rbx
  __int64 v91; // r13
  __int64 v92; // rdx
  _DWORD *v93; // rcx
  bool v94; // zf
  unsigned int v95; // edx
  __int64 v96; // r9
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // r12
  IN_ADDR *v102; // r14
  int v103; // eax
  int v104; // r13d
  int *NextHopInFwdCacheOrRouteTable; // rax
  int v106; // eax
  _QWORD *v107; // rdi
  int *v108; // rbx
  int v109; // eax
  __int64 **v110; // rsi
  __int64 v111; // rax
  __int64 v112; // rcx
  __int64 (__fastcall *v113)(); // rax
  __int64 v114; // rdx
  __int64 *v115; // r14
  __int64 v116; // rbx
  _QWORD *v117; // rcx
  _DWORD *v118; // rcx
  bool v119; // zf
  __int64 v120; // rdx
  unsigned __int64 v121; // r8
  __int64 v122; // rcx
  __int64 v123; // rcx
  __int64 v124; // rcx
  PIO_WORKITEM *v125; // rbx
  int v126; // eax
  BOOLEAN v127; // al
  _NET_BUFFER *v128; // rcx
  unsigned int CurrentMdlOffset; // eax
  int v130; // eax
  __int64 v131; // rcx
  void *v132; // rax
  _QWORD *v133; // rax
  __int64 v134; // rax
  KIRQL v135; // cl
  KIRQL v136; // al
  __int64 v137; // r11
  _BYTE *v138; // rax
  bool v139; // al
  unsigned __int8 v140; // r11
  int v141; // [rsp+30h] [rbp-188h]
  __int64 v142; // [rsp+38h] [rbp-180h]
  __int64 v143; // [rsp+38h] [rbp-180h]
  char v144; // [rsp+60h] [rbp-158h]
  unsigned __int8 v145; // [rsp+60h] [rbp-158h]
  unsigned __int8 v146; // [rsp+61h] [rbp-157h]
  char v147; // [rsp+62h] [rbp-156h]
  unsigned __int8 v148; // [rsp+63h] [rbp-155h]
  char v149; // [rsp+63h] [rbp-155h]
  ULONG v150; // [rsp+64h] [rbp-154h]
  unsigned int v151; // [rsp+68h] [rbp-150h]
  unsigned __int8 v152; // [rsp+6Ch] [rbp-14Ch]
  __int64 v153; // [rsp+70h] [rbp-148h]
  unsigned int v154; // [rsp+78h] [rbp-140h]
  __int64 *v155; // [rsp+80h] [rbp-138h] BYREF
  _BYTE *v156; // [rsp+88h] [rbp-130h]
  unsigned __int8 v157; // [rsp+90h] [rbp-128h]
  __int16 v158; // [rsp+92h] [rbp-126h]
  UCHAR *Address; // [rsp+98h] [rbp-120h]
  unsigned int v160; // [rsp+A0h] [rbp-118h]
  unsigned int v161; // [rsp+A4h] [rbp-114h]
  PVOID Context; // [rsp+A8h] [rbp-110h]
  IN_ADDR a; // [rsp+B0h] [rbp-108h] BYREF
  IN_ADDR v164; // [rsp+B4h] [rbp-104h] BYREF
  __int64 *v165; // [rsp+B8h] [rbp-100h]
  unsigned int v166; // [rsp+C0h] [rbp-F8h]
  __int64 v167; // [rsp+C8h] [rbp-F0h]
  __int64 *v168; // [rsp+D0h] [rbp-E8h]
  int v169; // [rsp+D8h] [rbp-E0h] BYREF
  unsigned int v170; // [rsp+DCh] [rbp-DCh]
  __int64 v171; // [rsp+E0h] [rbp-D8h]
  volatile signed __int64 *v172; // [rsp+E8h] [rbp-D0h] BYREF
  UCHAR *v173; // [rsp+F0h] [rbp-C8h]
  __int64 v174; // [rsp+F8h] [rbp-C0h] BYREF
  __int64 v175; // [rsp+100h] [rbp-B8h]
  __int64 v176; // [rsp+108h] [rbp-B0h]
  __int64 v177; // [rsp+110h] [rbp-A8h]
  __int64 v178; // [rsp+118h] [rbp-A0h]
  __int64 v179; // [rsp+120h] [rbp-98h]
  __int128 v180; // [rsp+128h] [rbp-90h] BYREF
  _QWORD *v181; // [rsp+138h] [rbp-80h]
  __int64 v182; // [rsp+140h] [rbp-78h]
  _QWORD *v183; // [rsp+148h] [rbp-70h]
  __int64 v184; // [rsp+150h] [rbp-68h]
  __int64 v185; // [rsp+158h] [rbp-60h]
  __int64 v186; // [rsp+160h] [rbp-58h]
  __int64 v187; // [rsp+168h] [rbp-50h] BYREF
  _QWORD v188[2]; // [rsp+170h] [rbp-48h] BYREF
  _QWORD *v190; // [rsp+1C8h] [rbp+10h] BYREF
  char v191; // [rsp+1D0h] [rbp+18h]
  KIRQL v192; // [rsp+1D8h] [rbp+20h]

  v190 = (_QWORD *)a2;
  v3 = *(__int64 **)(a1 + 8);
  v153 = 0LL;
  v4 = 0;
  v168 = 0LL;
  v5 = a1;
  v154 = 0;
  v6 = v3[12];
  v160 = 0;
  v166 = 0;
  v178 = 0LL;
  v192 = 0;
  v147 = 0;
  v7 = *v3;
  v155 = v3;
  v8 = *(_QWORD *)(v7 + 40);
  v167 = v8;
  v158 = *(_WORD *)(v8 + 28);
  v9 = *(unsigned __int8 *)v3[6];
  v150 = v9;
  if ( v6
    && !*(_BYTE *)(v6 + 40)
    && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 16), 1u) )
  {
    IppIndicatePrevalidatedPacketsToIpsServiceChain(v5, (__int64 *)&v190);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3[12] + 16), 1u);
    if ( !v190 )
    {
      return;
    }
    v147 = 1;
  }
  if ( KeGetCurrentIrql() >= 2u )
  {
    v191 = 1;
  }
  else
  {
    v191 = 0;
    v192 = KfRaiseIrql(2u);
  }
  LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
  v151 = v2;
  v10 = 18LL * (v158 & 1);
  if ( !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v10 + 8)) )
  {
    goto LABEL_33;
  }
  v11 = *((unsigned __int8 *)&AddressFamilyInformation + v10 + 2);
  v12 = *((_BYTE *)&AddressFamilyInformation + v10 + 6);
  v13 = *((unsigned __int8 *)&AddressFamilyInformation + v10 + 7);
  v14 = *((_BYTE *)&AddressFamilyInformation + v10 + 5);
  v15 = *((unsigned __int8 *)&AddressFamilyInformation + v10 + 4);
  v170 = v11;
  v157 = v12;
  v152 = v13;
  v148 = v14;
  v16 = (_BYTE *)*((_QWORD *)qword_14022D8F0 + v2);
  v171 = v15;
  v156 = v16;
  v17 = v190[14];
  v146 = *(_BYTE *)(v15 + v17);
  v18 = v8 + 72 * (v146 + 7LL);
  v177 = v18;
  Context = *(PVOID *)(v18 + 56);
  if ( *v16 || *((_DWORD *)v3 + 104) || (v3[49] & 1) != 0 )
  {
LABEL_32:
    v5 = a1;
    v9 = v150;
LABEL_33:
    v40 = 0LL;
    goto LABEL_34;
  }
  do
  {
    v19 = *(_DWORD *)(v18 + 52);
    if ( (v19 & 1) != 0 )
    {
      goto LABEL_32;
    }
  }
  while ( v19 != _InterlockedCompareExchange((volatile signed __int32 *)(v18 + 52), v19 + 2, v19) );
  v173 = 0LL;
  v20 = (IN_ADDR *)(v17 + v13);
  v21 = *(NL_ADDRESS_TYPE (__stdcall **)(const UCHAR *))(v8 + 176);
  v22 = (const UCHAR *)(v17 + v13);
  if ( v21 == Ipv4AddressType )
  {
    v23 = Ipv4AddressType(v22);
  }
  else
  {
    v23 = ((unsigned int (__fastcall *)(const UCHAR *))v21)(v22);
  }
  v24 = v23;
  if ( *(_BYTE *)(v167 + 19729) && ((v23 - 1) & 0xFFFFFFFD) == 0 )
  {
    AddressInAddressSet = IppFindAddressInAddressSet(v3, v20, v23);
    if ( AddressInAddressSet )
    {
      v38 = v155;
      goto LABEL_67;
    }
    v3 = v155;
  }
  v25 = *v3;
  v169 = 0;
  v26 = *(SCOPE_LEVEL (**)(const UCHAR *))(*(_QWORD *)(v25 + 40) + 168LL);
  if ( v26 == Ipv4AddressScope )
  {
    a = (IN_ADDR)v20->S_un.S_addr;
    if ( IN4_IS_ADDR_BROADCAST(&a) )
    {
      v30 = 0x20000000;
      v29 = 2;
LABEL_19:
      if ( v29 >= 0xE )
      {
        v31 = (_DWORD *)*v3;
      }
      else
      {
        _mm_lfence();
        v31 = (_DWORD *)v3 + v29 + 192;
      }
      goto LABEL_21;
    }
    if ( IN4_IS_ADDR_MULTICAST(&a) )
    {
      v27 = Ipv4MulticastAddressScope(&a.S_un.S_un_b.s_b1);
    }
    else
    {
      v27 = Ipv4UnicastAddressScope(&a.S_un.S_un_b.s_b1);
    }
  }
  else if ( v26 == Ipv6AddressScope )
  {
    v27 = Ipv6AddressScope(&v20->S_un.S_un_b.s_b1);
  }
  else
  {
    v27 = ((unsigned int (__fastcall *)(IN_ADDR *, SCOPE_LEVEL (*)(const UCHAR *)))v26)(v20, Ipv6AddressScope);
  }
  v28 = v27;
  v29 = v27 & 0xF;
  v30 = v28 << 28;
  if ( v29 > 1 )
  {
    goto LABEL_19;
  }
  v31 = v3 + 1;
LABEL_21:
  v32 = v30 | *v31 & 0xFFFFFFF;
  if ( (v3[49] & 0x50) != 0 )
  {
    v33 = 0;
  }
  else
  {
    v33 = *((_DWORD *)v3 + 2);
  }
  v34 = *((_DWORD *)v3 + 253);
  v161 = v34;
  LODWORD(v165) = v33;
  if ( v24 != NlatUnicast )
  {
LABEL_51:
    if ( (v3[49] & 0x50) != 0 && (unsigned int)(v24 - 3) > 1 )
    {
      v144 = 1;
      v3 = 0LL;
    }
    else
    {
      v144 = 0;
    }
    v172 = 0LL;
    if ( (v34 & 0xFFFFFFFE) != 0 && (v34 & 1) != 0 )
    {
      v34 &= ~1u;
    }
    LOBYTE(v141) = 0;
    NextHopAtDpc = IppFindNextHopAtDpc(v25, v20, 0LL, v3, v32, v34, v141, 0LL, &v172, &v169, 0LL);
    if ( (unk_1402339C5 & 0x20) != 0 )
    {
      LOBYTE(v143) = v144;
      IppLogRouteLookupEvent(
        v25,
        "IppFindNextHopInFwdCacheOrRouteTable",
        v20,
        0LL,
        (__int64)v3,
        v34,
        (__int64)v172,
        v143,
        v169,
        NextHopAtDpc);
    }
    AddressInAddressSet = (__int64)v172;
    if ( !v172 )
    {
      goto LABEL_31;
    }
    if ( v24 == NlatUnicast )
    {
      IppCreateForwardPath(v25, 0LL, v20, v32, v34, 0, (int)v165, (__int64)v172);
      v36 = (volatile signed __int64 *)AddressInAddressSet;
    }
    else
    {
      v36 = v172;
    }
    v38 = v155;
    goto LABEL_62;
  }
  NextHopInForwardPathSet = IppFindNextHopInForwardPathSet(v25, 0LL, v20, v32, v34, 0, v33);
  v36 = (volatile signed __int64 *)NextHopInForwardPathSet;
  AddressInAddressSet = NextHopInForwardPathSet;
  if ( !NextHopInForwardPathSet )
  {
    v34 = v161;
    v3 = v155;
    goto LABEL_51;
  }
  v38 = v155;
  if ( (unk_1402339C5 & 0x20) != 0 )
  {
    v39 = 0LL;
    if ( (_DWORD)v165 )
    {
      v39 = v155;
    }
    LOBYTE(v142) = 0;
    IppLogRouteLookupEvent(
      v25,
      "IppFindNextHopInForwardPathSet",
      v20,
      0LL,
      (__int64)v39,
      v161,
      NextHopInForwardPathSet,
      v142,
      0,
      0);
  }
LABEL_62:
  if ( *(_DWORD *)v36 != 1634496585 )
  {
    if ( *(_DWORD *)v36 == 1701736521 )
    {
      IppDereferenceNeighbor(v36);
    }
    goto LABEL_31;
  }
  LOBYTE(v15) = v171;
  v12 = v157;
  v14 = v148;
LABEL_67:
  if ( ((*(_DWORD *)(AddressInAddressSet + 24) - 1) & 0xFFFFFFFD) != 0 )
  {
    IppDereferenceLocalAddress(AddressInAddressSet);
LABEL_31:
    IppDereferenceNlClient((PIO_WORKITEM *)Context);
    LODWORD(v2) = v151;
    goto LABEL_32;
  }
  v47 = v156;
  v48 = v152;
  v49 = v14;
  v50 = v12;
  v51 = (unsigned __int8)v15;
  v179 = 8LL * v151;
  *v156 = 1;
  v184 = v14;
  v185 = v12;
  v176 = v152;
  v186 = (unsigned __int8)v15;
  v175 = v151;
  while ( 2 )
  {
    v183 = v190;
    v52 = v190[14];
    v53 = v190[1];
    v182 = v53;
    v171 = v52;
    v54 = *(_BYTE *)(v49 + v52);
    v55 = v50 + v52;
    v56 = *(_BYTE *)(v51 + v52);
    v57 = (unsigned __int8)HIBYTE(*(_WORD *)(v53 + 92)) >> 2;
    v149 = v54;
    v161 = v57;
    Address = (UCHAR *)v55;
    v145 = v56;
    if ( v173 )
    {
      if ( v158 == 23 )
      {
        if ( *((_QWORD *)v173 + 1) == *(_QWORD *)(v55 + 8) && *(_QWORD *)v173 == *(_QWORD *)v55 )
        {
          v66 = **(_QWORD ***)(AddressInAddressSet + 16);
          goto LABEL_89;
        }
      }
      else if ( *(_DWORD *)v173 == *(_DWORD *)v55 )
      {
        v66 = **(_QWORD ***)(AddressInAddressSet + 16);
        goto LABEL_108;
      }
    }
    v4 = 0;
    v58 = *(_QWORD *)(*v38 + 40);
    v59 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(v58 + 168);
    if ( v59 == Ipv4AddressScope )
    {
      v164 = *(IN_ADDR *)v55;
      if ( IN4_IS_ADDR_BROADCAST(&v164) )
      {
        v61 = Address;
        v63 = 2;
        v62 = 2;
        goto LABEL_78;
      }
      if ( IN4_IS_ADDR_MULTICAST(&v164) )
      {
        v60 = Ipv4MulticastAddressScope(&v164.S_un.S_un_b.s_b1);
      }
      else
      {
        v60 = Ipv4UnicastAddressScope(&v164.S_un.S_un_b.s_b1);
      }
      goto LABEL_76;
    }
    if ( v59 != Ipv6AddressScope )
    {
      v60 = ((unsigned int (*)(void))v59)();
      goto LABEL_76;
    }
    v127 = IN6_IS_ADDR_MULTICAST((const IN6_ADDR *)v55);
    v61 = Address;
    if ( !v127 )
    {
      v60 = Ipv6UnicastAddressScope(Address);
LABEL_76:
      v61 = Address;
      v62 = v60;
      goto LABEL_77;
    }
    v62 = Address[1] & 0xF;
LABEL_77:
    v63 = v62;
    if ( v62 == 14 )
    {
      goto LABEL_84;
    }
LABEL_78:
    if ( *(_WORD *)(v58 + 28) == 23 )
    {
      if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)Address) )
      {
        goto LABEL_84;
      }
    }
    else if ( *v61 == 127 )
    {
      goto LABEL_84;
    }
    if ( v63 <= 1 )
    {
      v64 = v38 + 1;
    }
    else if ( v63 >= 14 )
    {
      v64 = (_DWORD *)*v38;
    }
    else
    {
      v64 = (_DWORD *)v38 + v62 + 192;
    }
    v4 = *v64 & 0xFFFFFFF;
LABEL_84:
    v65 = *(_QWORD ***)(AddressInAddressSet + 16);
    v56 = v145;
    v47 = v156;
    v48 = v176;
    v173 = v61;
    v66 = *v65;
    if ( v158 == 23 )
    {
LABEL_89:
      if ( v66[1] != *(_QWORD *)(v48 + v52 + 8) || *v66 != *(_QWORD *)(v48 + v52) )
      {
        goto LABEL_109;
      }
LABEL_91:
      v67 = v154;
      v68 = 0;
      if ( v56 == v146 && v154 != 32 )
      {
        goto LABEL_93;
      }
      goto LABEL_110;
    }
LABEL_108:
    if ( *(_DWORD *)v66 == *(_DWORD *)(v48 + v52) )
    {
      goto LABEL_91;
    }
LABEL_109:
    v67 = v154;
    v68 = 1;
LABEL_110:
    v83 = v47 + 8;
    v173 = 0LL;
    v180 = 0LL;
    *(_QWORD *)&v47[160 * v67 - 152] = 0LL;
    v181 = 0LL;
    v84 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v85 = *v84;
    if ( *v84 )
    {
      if ( v85 == 1 )
      {
        ++v84[32];
      }
      else if ( v85 == 2 )
      {
        ++v84[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v84 + 2)) )
      {
        *((_QWORD *)v84 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *v84 = 2;
        *((_OWORD *)v84 + 1) = 0LL;
        *((_OWORD *)v84 + 2) = 0LL;
        *((_OWORD *)v84 + 3) = 0LL;
        *((_OWORD *)v84 + 4) = 0LL;
        *((_OWORD *)v84 + 5) = 0LL;
        *((_OWORD *)v84 + 6) = 0LL;
      }
      else
      {
        *v84 = 1;
        *((_OWORD *)v84 + 2) = 0LL;
        *((_OWORD *)v84 + 3) = 0LL;
        *((_OWORD *)v84 + 4) = 0LL;
        *((_OWORD *)v84 + 5) = 0LL;
        *((_OWORD *)v84 + 6) = 0LL;
        *((_OWORD *)v84 + 7) = 0LL;
        v84[32] = 1;
      }
      v84[28] = 1;
    }
    v86 = &v174;
    v174 = 0LL;
    v87 = *(_QWORD *)(v177 + 56);
    v88 = *(_QWORD *)(v87 + 32);
    *((_QWORD *)&v180 + 1) = v178;
    *(_QWORD *)&v180 = v88;
    v181 = v83;
    v89 = *(__int64 (__fastcall **)())(*(_QWORD *)(v87 + 40) + 24LL);
    if ( v89 == TcpNlClientReceivePreValidatedDatagrams )
    {
      TcpReceive(v88, (__int64)v83, 0, (_QWORD *)&v180 + 1);
    }
    else
    {
      ((void (__fastcall *)(__int128 *, _QWORD))v89)(&v180, v154);
    }
    v90 = v168;
    v178 = *((_QWORD *)&v180 + 1);
    do
    {
      v91 = v83[1];
      v92 = (__int64)v83;
      v83 = (_QWORD *)*v83;
      if ( !v91 )
      {
        goto LABEL_118;
      }
      v130 = *(_DWORD *)(v91 + 140);
      if ( v130 == -1073741249 || v130 == 1073741862 || v130 == -1071513340 )
      {
        goto LABEL_220;
      }
      if ( v130 != -1073700844 )
      {
        if ( v130 != -1073741250 && v130 != -1073741790 )
        {
          *v86 = v91;
          v86 = (__int64 *)v91;
          *(_DWORD *)(v91 + 140) = 0;
LABEL_118:
          v91 = v153;
          continue;
        }
LABEL_220:
        *(_QWORD *)(v91 + 112) = 255LL;
        goto LABEL_221;
      }
      *(_DWORD *)(v91 + 140) = 0;
LABEL_221:
      NetioRetreatNetBuffer(*(_NET_BUFFER **)(v91 + 8), *(_DWORD *)(v92 + 48), 0);
      if ( v90 )
      {
        *v90 = v91;
        v90 = (__int64 *)v91;
        goto LABEL_118;
      }
      v90 = (__int64 *)v91;
      v153 = v91;
    }
    while ( v83 );
    v168 = v90;
    v53 = v182;
    v165 = v86;
    v57 = v161;
    if ( v174 )
    {
      LOBYTE(v92) = 1;
      *v165 = 0LL;
      NetioDereferenceNetBufferListChain(v174, v92);
    }
    v93 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v93 == 1 )
    {
      v94 = v93[32]-- == 1;
LABEL_124:
      if ( v94 )
      {
        *v93 = 0;
      }
    }
    else if ( *v93 == 2 )
    {
      v94 = v93[28]-- == 1;
      goto LABEL_124;
    }
    v95 = v154;
    v5 = a1;
    v96 = v167;
    if ( !v147 )
    {
      v97 = v179;
      *(_QWORD *)(*(_QWORD *)(v179 + *(_QWORD *)(a1 + 104)) + 48LL) += v154;
      v98 = *(_QWORD *)(v97 + *(_QWORD *)(a1 + 104));
      v99 = v160;
      *(_QWORD *)(v98 + 56) += v160;
      v100 = v175 << 8;
      *(_QWORD *)(v100 + *(_QWORD *)(v96 + 20264)) += v154;
      *(_QWORD *)(v100 + *(_QWORD *)(v96 + 20264) + 8) += v99;
      v95 = v154;
    }
    *(_QWORD *)(*(_QWORD *)(v96 + 20264) + (v175 << 8) + 24) += v154;
    if ( v91 )
    {
      IppDereferenceNlClient((PIO_WORKITEM *)Context);
      IppDereferenceLocalAddress(AddressInAddressSet);
      v9 = v150;
      LODWORD(v2) = v151;
      v40 = v153;
      *v156 = 0;
      goto LABEL_34;
    }
    v41 = v191;
    if ( !v191 )
    {
      v166 += v95;
      if ( v166 >= 0x20 )
      {
        if ( KeShouldYieldProcessor() )
        {
          v135 = v192;
          *v156 = 0;
          KeLowerIrql(v135);
          v166 = 0;
          v136 = KfRaiseIrql(2u);
          LODWORD(v137) = HIDWORD(KeGetPcr()[1].LockArray);
          v192 = v136;
          v175 = (unsigned int)v137;
          v151 = v137;
          v179 = 8 * v137;
          v138 = (_BYTE *)*((_QWORD *)qword_14022D8F0 + v137);
          v156 = v138;
          if ( *v138 )
          {
            v9 = v150;
            LODWORD(v2) = v137;
            v40 = v153;
            goto LABEL_35;
          }
          *v138 = 1;
        }
      }
    }
    v67 = 0;
    v160 = 0;
    if ( v145 == v146 )
    {
      v101 = v167;
    }
    else
    {
      v146 = v145;
      IppDereferenceNlClient((PIO_WORKITEM *)Context);
      v101 = v167;
      v131 = v167 + 72 * (v145 + 7LL);
      v132 = *(void **)(v131 + 56);
      v177 = v131;
      Context = v132;
      if ( !RoReferenceEx((volatile signed __int32 *)(v131 + 52)) )
      {
        IppDereferenceLocalAddress(AddressInAddressSet);
        v9 = v150;
        v5 = a1;
        LODWORD(v2) = v151;
        v40 = v153;
        *v156 = 0;
        goto LABEL_34;
      }
    }
    if ( !v68 )
    {
LABEL_93:
      v69 = v155;
      goto LABEL_94;
    }
    IppDereferenceLocalAddress(AddressInAddressSet);
    v102 = (IN_ADDR *)(v171 + v152);
    v103 = (*(__int64 (__fastcall **)(IN_ADDR *))(v101 + 176))(v102);
    v94 = *(_BYTE *)(v101 + 19729) == 0;
    v104 = v103;
    v69 = v155;
    if ( v94
      || ((v103 - 1) & 0xFFFFFFFD) != 0
      || (AddressInAddressSet = IppFindAddressInAddressSet(v155, v102, v103)) == 0 )
    {
      NextHopInFwdCacheOrRouteTable = (int *)IppFindNextHopInFwdCacheOrRouteTable(*v155, v155, 0LL, v102, v104);
      AddressInAddressSet = (__int64)NextHopInFwdCacheOrRouteTable;
      if ( NextHopInFwdCacheOrRouteTable )
      {
        v106 = *NextHopInFwdCacheOrRouteTable;
        if ( v106 == 1634496585 )
        {
          goto LABEL_233;
        }
        if ( v106 == 1701736521 )
        {
          IppDereferenceNeighbor((volatile signed __int64 *)AddressInAddressSet);
        }
      }
LABEL_138:
      IppDereferenceNlClient((PIO_WORKITEM *)Context);
      v9 = v150;
      v5 = a1;
      LODWORD(v2) = v151;
      v40 = v153;
      *v156 = 0;
      goto LABEL_34;
    }
LABEL_233:
    if ( ((*(_DWORD *)(AddressInAddressSet + 24) - 1) & 0xFFFFFFFD) != 0 )
    {
      IppDereferenceLocalAddress(AddressInAddressSet);
      goto LABEL_138;
    }
    v67 = 0;
LABEL_94:
    v70 = v170 + v57;
    v71 = *(_DWORD *)(v53 + 24);
    v160 += v71 - v150;
    v72 = v70 + v150;
    if ( v70 + v150 )
    {
      v73 = v72 + *(_DWORD *)(v53 + 16);
      if ( v73 >= *(_DWORD *)(*(_QWORD *)(v53 + 8) + 40LL) )
      {
        NdisAdvanceNetBufferDataStart((PNET_BUFFER)v53, v72, 0, 0LL);
      }
      else
      {
        *(_DWORD *)(v53 + 40) += v72;
        *(_DWORD *)(v53 + 16) = v73;
        *(_DWORD *)(v53 + 24) = v71 - v72;
      }
    }
    v47 = v156;
    v74 = (char *)Address;
    v75 = 160LL * v67;
    v76 = v67 + 1;
    v154 = v76;
    *(_QWORD *)&v156[v75 + 8] = &v156[v75 + 168];
    *(_QWORD *)&v47[v75 + 16] = v190;
    v77 = v47[v75 + 24];
    v47[v75 + 25] = 0;
    *(_DWORD *)&v47[v75 + 28] = v4;
    v47[v75 + 24] = v77 & 0xF6 | 8;
    *(_QWORD *)&v47[v75 + 32] = v74;
    *(_QWORD *)&v47[v75 + 40] = AddressInAddressSet;
    if ( *(_DWORD *)(AddressInAddressSet + 24) == 1 )
    {
      v78 = *(_DWORD *)(AddressInAddressSet + 188);
    }
    else
    {
      v78 = 0;
    }
    *(_DWORD *)&v47[v75 + 48] = v78;
    *(_DWORD *)&v47[v75 + 52] = v146;
    *(_DWORD *)&v47[v75 + 56] = v70;
    *(_QWORD *)&v47[v75 + 64] = v69;
    *(_DWORD *)&v47[v75 + 72] = *(_DWORD *)(a1 + 24);
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      v74 = (char *)Address;
      v47 = v156;
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      *(_QWORD *)&v47[v75 + 80] = v171;
    }
    v80 = v190;
    *(_QWORD *)&v47[v75 + 88] = v190[14] + v170;
    *(_QWORD *)&v47[v75 + 96] = 0LL;
    v190 = (_QWORD *)*v80;
    v81 = v183;
    *v183 = 0LL;
    v81[14] = 0LL;
    *((_DWORD *)v81 + 35) = 261;
    if ( *(_DWORD *)(AddressInAddressSet + 24) == 1 )
    {
      v82 = v149 & 0x1F;
      if ( (unsigned int)(v149 & 0x1F) < *((_BYTE *)v69 + 451) )
      {
        if ( v82 )
        {
          if ( *(_DWORD *)AddressInAddressSet != 1634496585
            || (v139 = HasPrefix(v74, **(char ***)(AddressInAddressSet + 16), *(_DWORD *)(AddressInAddressSet + 188)),
                v47 = v156,
                !v139)
            || (v82 = 31, v140 > 0x1Fu) )
          {
            *((_BYTE *)v69 + 451) = v82;
          }
        }
      }
    }
    if ( v190 )
    {
      v38 = v155;
      v49 = v184;
      v50 = v185;
      v48 = v176;
      v51 = v186;
      continue;
    }
    break;
  }
  v107 = v47 + 8;
  *(_QWORD *)&v47[160 * v76 - 152] = 0LL;
  v108 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v109 = *v108;
  if ( *v108 )
  {
    if ( v109 == 1 )
    {
      ++v108[32];
    }
    else if ( v109 == 2 )
    {
      ++v108[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v108 + 2)) )
    {
      *((_QWORD *)v108 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *v108 = 2;
      *((_OWORD *)v108 + 1) = 0LL;
      *((_OWORD *)v108 + 2) = 0LL;
      *((_OWORD *)v108 + 3) = 0LL;
      *((_OWORD *)v108 + 4) = 0LL;
      *((_OWORD *)v108 + 5) = 0LL;
      *((_OWORD *)v108 + 6) = 0LL;
    }
    else
    {
      *v108 = 1;
      *((_OWORD *)v108 + 2) = 0LL;
      *((_OWORD *)v108 + 3) = 0LL;
      *((_OWORD *)v108 + 4) = 0LL;
      *((_OWORD *)v108 + 5) = 0LL;
      *((_OWORD *)v108 + 6) = 0LL;
      *((_OWORD *)v108 + 7) = 0LL;
      v108[32] = 1;
    }
    v108[28] = 1;
  }
  v110 = &v155;
  v155 = 0LL;
  v111 = *(_QWORD *)(v177 + 56);
  v112 = *(_QWORD *)(v111 + 32);
  v188[0] = v178;
  v187 = v112;
  v188[1] = v107;
  v113 = *(__int64 (__fastcall **)())(*(_QWORD *)(v111 + 40) + 24LL);
  if ( v113 == TcpNlClientReceivePreValidatedDatagrams )
  {
    TcpReceive(v112, (__int64)v107, 0, v188);
  }
  else
  {
    ((void (__fastcall *)(__int64 *, _QWORD))v113)(&v187, v76);
  }
  v115 = v168;
  while ( 2 )
  {
    v116 = v107[1];
    v117 = v107;
    v107 = (_QWORD *)*v107;
    if ( v116 )
    {
      v126 = *(_DWORD *)(v116 + 140);
      if ( v126 != -1073741249 && v126 != 1073741862 && v126 != -1071513340 )
      {
        if ( v126 == -1073700844 )
        {
          *(_DWORD *)(v116 + 140) = 0;
          goto LABEL_186;
        }
        if ( v126 != -1073741250 && v126 != -1073741790 )
        {
          *v110 = (__int64 *)v116;
          v110 = (__int64 **)v116;
          *(_DWORD *)(v116 + 140) = 0;
          goto LABEL_147;
        }
      }
      *(_QWORD *)(v116 + 112) = 255LL;
LABEL_186:
      v114 = *((unsigned int *)v117 + 12);
      v128 = *(_NET_BUFFER **)(v116 + 8);
      CurrentMdlOffset = v128->CurrentMdlOffset;
      if ( CurrentMdlOffset < (unsigned int)v114 )
      {
        NdisRetreatNetBufferDataStart(v128, v114, 0, NetioAllocateMdl);
      }
      else
      {
        v128->DataOffset -= v114;
        v128->DataLength += v114;
        v128->CurrentMdlOffset = CurrentMdlOffset - v114;
      }
      if ( v115 )
      {
        *v115 = v116;
      }
      else
      {
        v153 = v116;
      }
      v115 = (__int64 *)v116;
    }
LABEL_147:
    if ( v107 )
    {
      continue;
    }
    break;
  }
  v168 = v115;
  v9 = v150;
  if ( v155 )
  {
    *v110 = 0LL;
    LOBYTE(v114) = 1;
    NetioDereferenceNetBufferListChain((__int64)v155, v114);
  }
  v118 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v118 == 1 )
  {
    v119 = v118[32]-- == 1;
LABEL_152:
    if ( v119 )
    {
      *v118 = 0;
    }
  }
  else if ( *v118 == 2 )
  {
    v119 = v118[28]-- == 1;
    goto LABEL_152;
  }
  v5 = a1;
  LODWORD(v2) = v151;
  if ( !v147 )
  {
    v120 = v160;
    v121 = (unsigned __int64)v151 << 8;
    v122 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL * v151);
    *(_QWORD *)(v122 + 48) += v76;
    v123 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL * v151);
    *(_QWORD *)(v123 + 56) += v120;
    v124 = v167;
    *(_QWORD *)(v121 + *(_QWORD *)(v167 + 20264)) += v76;
    *(_QWORD *)(v121 + *(_QWORD *)(v124 + 20264) + 8) += v120;
  }
  *(_QWORD *)(((unsigned __int64)v151 << 8) + *(_QWORD *)(v167 + 20264) + 24) += v76;
  IppDereferenceLocalAddress(AddressInAddressSet);
  v125 = (PIO_WORKITEM *)Context;
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)(*(_QWORD *)Context
                                   + 72LL * *(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL)
                                   + 556),
         0xFFFFFFFE) == 3 )
  {
    if ( KeGetCurrentIrql() )
    {
      IoQueueWorkItem(v125[8], (PIO_WORKITEM_ROUTINE)IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v125);
    }
    else
    {
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, (char *)v125);
    }
  }
  v40 = v153;
  *v156 = 0;
  if ( !v153 )
  {
    if ( !v191 )
    {
      KeLowerIrql(v192);
    }
    return;
  }
LABEL_34:
  v41 = v191;
LABEL_35:
  v42 = v190;
  for ( i = 0; v42; ++i )
  {
    v44 = (_NET_BUFFER *)v42[1];
    v42[14] = 0LL;
    if ( v9 )
    {
      v45 = v9 + v44->CurrentMdlOffset;
      if ( v45 >= *(_DWORD *)(v44->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v44, v9, 0, 0LL);
      }
      else
      {
        v44->DataOffset += v9;
        v44->DataLength -= v9;
        v44->CurrentMdlOffset = v45;
      }
    }
    v42 = (_QWORD *)*v42;
  }
  if ( v40 )
  {
    v133 = (_QWORD *)v40;
    do
    {
      v133 = (_QWORD *)*v133;
      ++i;
    }
    while ( v133 );
    v134 = (__int64)v190;
    v190 = (_QWORD *)v40;
    *v168 = v134;
  }
  if ( TcpipGlobalCounters && v158 == 2 )
  {
    *((_QWORD *)TcpipGlobalCounters + 40 * (unsigned int)v2 + 3) += i;
  }
  if ( !v41 )
  {
    KeLowerIrql(v192);
  }
  IppReceivePackets(v5, v190, v41, 0LL);
}
