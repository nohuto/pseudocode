/*
 * XREFs of IpFlcReceivePreValidatedPackets @ 0x14000A150
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x140039EC0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpFlushPackets @ 0x140129F28 (FlpFlushPackets.c)
 *     FlsReceiveCalloutRoutine @ 0x1401A2830 (FlsReceiveCalloutRoutine.c)
 * Callees:
 *     TcpReceive @ 0x1400098A4 (TcpReceive.c)
 *     IppDereferenceNlClient @ 0x140009BB0 (IppDereferenceNlClient.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x140009C30 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppReceivePackets @ 0x14000C378 (IppReceivePackets.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x14000D9B0 (IN6_IS_ADDR_LOOPBACK.c)
 *     HasPrefix @ 0x14000E5C0 (HasPrefix.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     Ipv4AddressType @ 0x140014B20 (Ipv4AddressType.c)
 *     IppFindAddressInAddressSet @ 0x140014E30 (IppFindAddressInAddressSet.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x140017710 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IN4_IS_ADDR_BROADCAST @ 0x1400183E0 (IN4_IS_ADDR_BROADCAST.c)
 *     IN4_IS_ADDR_MULTICAST @ 0x1400183F0 (IN4_IS_ADDR_MULTICAST.c)
 *     Ipv4UnicastAddressScope @ 0x140018410 (Ipv4UnicastAddressScope.c)
 *     IppFindNextHopInForwardPathSet @ 0x140018598 (IppFindNextHopInForwardPathSet.c)
 *     IN6_IS_ADDR_MULTICAST @ 0x1400187E0 (IN6_IS_ADDR_MULTICAST.c)
 *     Ipv6UnicastAddressScope @ 0x140019760 (Ipv6UnicastAddressScope.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     Ipv6AddressScope @ 0x140054DF0 (Ipv6AddressScope.c)
 *     IppLogRouteLookupEvent @ 0x14007A4F0 (IppLogRouteLookupEvent.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1400E93BC (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     Ipv4MulticastAddressScope @ 0x1400F3CE0 (Ipv4MulticastAddressScope.c)
 *     IppCreateForwardPath @ 0x140135918 (IppCreateForwardPath.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013D180 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall IpFlcReceivePreValidatedPackets(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  __int64 v3; // r15
  int v4; // edi
  __int64 v5; // r12
  __int64 v6; // rcx
  _DWORD *v7; // rax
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
  _DWORD *v25; // r12
  SCOPE_LEVEL (__stdcall *v26)(const UCHAR *); // rax
  SCOPE_LEVEL v27; // eax
  SCOPE_LEVEL v28; // ecx
  unsigned int v29; // eax
  int v30; // ecx
  _DWORD *v31; // rbx
  unsigned int v32; // ebx
  int v33; // eax
  int v34; // r14d
  __int64 NextHopInForwardPathSet; // rax
  _DWORD *v36; // r14
  _DWORD *AddressInAddressSet; // r15
  _DWORD *v38; // r13
  __int64 v39; // rdx
  _QWORD *v40; // r15
  unsigned __int8 v41; // r13
  _QWORD *v42; // rbx
  unsigned int i; // edi
  struct _NET_BUFFER *v44; // rcx
  ULONG v45; // edx
  int NextHopAtDpc; // eax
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
  IN6_ADDR *v61; // rcx
  int v62; // r8d
  int v63; // edx
  _DWORD *v64; // rdi
  _QWORD **v65; // rax
  _QWORD *v66; // rcx
  unsigned int v67; // r13d
  char v68; // r14
  _QWORD *v69; // r12
  unsigned int v70; // esi
  int v71; // ecx
  ULONG v72; // edx
  ULONG v73; // r8d
  IN6_ADDR *v74; // r9
  __int64 v75; // rbx
  unsigned int v76; // r13d
  char v77; // al
  int v78; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD *v80; // rcx
  _QWORD *v81; // rax
  char v82; // bl
  _QWORD *v83; // r12
  int *v84; // r13
  int v85; // eax
  __int64 *v86; // rsi
  __int64 v87; // rax
  __int64 v88; // rcx
  __int64 (__fastcall *v89)(_QWORD *); // rax
  _QWORD *v90; // rbx
  _QWORD *v91; // r13
  _QWORD *v92; // rdx
  _DWORD *v93; // rcx
  bool v94; // zf
  unsigned int v95; // edx
  __int64 v96; // r9
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // r12
  __int64 v102; // r14
  unsigned int v103; // eax
  unsigned int v104; // r13d
  _DWORD *NextHopInFwdCacheOrRouteTable; // rax
  int v106; // eax
  char *v107; // rdi
  int *v108; // rbx
  int v109; // eax
  _QWORD *v110; // rsi
  __int64 v111; // rax
  __int64 v112; // rcx
  __int64 (__fastcall *v113)(_QWORD *); // rax
  __int64 v114; // rdx
  _QWORD *v115; // r14
  __int64 v116; // rbx
  char *v117; // rcx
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
  struct _NET_BUFFER *v128; // rcx
  unsigned int CurrentMdlOffset; // eax
  int v130; // eax
  __int64 v131; // rcx
  void *v132; // rax
  _QWORD *v133; // rax
  _QWORD *v134; // rax
  KIRQL v135; // cl
  KIRQL v136; // al
  __int64 v137; // r11
  _BYTE *v138; // rax
  char v139; // al
  unsigned __int8 v140; // r11
  int v141; // [rsp+28h] [rbp-190h]
  int v142; // [rsp+30h] [rbp-188h]
  char v143; // [rsp+60h] [rbp-158h]
  unsigned __int8 v144; // [rsp+60h] [rbp-158h]
  unsigned __int8 v145; // [rsp+61h] [rbp-157h]
  char v146; // [rsp+62h] [rbp-156h]
  unsigned __int8 v147; // [rsp+63h] [rbp-155h]
  char v148; // [rsp+63h] [rbp-155h]
  ULONG v149; // [rsp+64h] [rbp-154h]
  unsigned int v150; // [rsp+68h] [rbp-150h]
  unsigned __int8 v151; // [rsp+6Ch] [rbp-14Ch]
  _QWORD *v152; // [rsp+70h] [rbp-148h]
  unsigned int v153; // [rsp+78h] [rbp-140h]
  _QWORD *v154; // [rsp+80h] [rbp-138h] BYREF
  _BYTE *v155; // [rsp+88h] [rbp-130h]
  unsigned __int8 v156; // [rsp+90h] [rbp-128h]
  __int16 v157; // [rsp+92h] [rbp-126h]
  IN6_ADDR *v158; // [rsp+98h] [rbp-120h]
  unsigned int v159; // [rsp+A0h] [rbp-118h]
  int v160; // [rsp+A4h] [rbp-114h]
  PVOID Context; // [rsp+A8h] [rbp-110h]
  IN_ADDR a; // [rsp+B0h] [rbp-108h] BYREF
  IN_ADDR v163; // [rsp+B4h] [rbp-104h] BYREF
  __int64 *v164; // [rsp+B8h] [rbp-100h]
  unsigned int v165; // [rsp+C0h] [rbp-F8h]
  __int64 v166; // [rsp+C8h] [rbp-F0h]
  _QWORD *v167; // [rsp+D0h] [rbp-E8h]
  int v168; // [rsp+D8h] [rbp-E0h] BYREF
  unsigned int v169; // [rsp+DCh] [rbp-DCh]
  __int64 v170; // [rsp+E0h] [rbp-D8h]
  _DWORD *v171; // [rsp+E8h] [rbp-D0h] BYREF
  IN6_ADDR *v172; // [rsp+F0h] [rbp-C8h]
  __int64 v173; // [rsp+F8h] [rbp-C0h] BYREF
  __int64 v174; // [rsp+100h] [rbp-B8h]
  __int64 v175; // [rsp+108h] [rbp-B0h]
  __int64 v176; // [rsp+110h] [rbp-A8h]
  char *v177; // [rsp+118h] [rbp-A0h]
  __int64 v178; // [rsp+120h] [rbp-98h]
  __int128 v179; // [rsp+128h] [rbp-90h] BYREF
  _QWORD *v180; // [rsp+138h] [rbp-80h]
  __int64 v181; // [rsp+140h] [rbp-78h]
  _QWORD *v182; // [rsp+148h] [rbp-70h]
  __int64 v183; // [rsp+150h] [rbp-68h]
  __int64 v184; // [rsp+158h] [rbp-60h]
  __int64 v185; // [rsp+160h] [rbp-58h]
  __int64 v186; // [rsp+168h] [rbp-50h] BYREF
  char *v187[2]; // [rsp+170h] [rbp-48h] BYREF
  _QWORD *v189; // [rsp+1C8h] [rbp+10h] BYREF
  char v190; // [rsp+1D0h] [rbp+18h]
  KIRQL v191; // [rsp+1D8h] [rbp+20h]

  v189 = a2;
  v3 = *(_QWORD *)(a1 + 8);
  v152 = 0LL;
  v4 = 0;
  v167 = 0LL;
  v5 = a1;
  v153 = 0;
  v6 = *(_QWORD *)(v3 + 96);
  v159 = 0;
  v165 = 0;
  v177 = 0LL;
  v191 = 0;
  v146 = 0;
  v7 = *(_DWORD **)v3;
  v154 = (_QWORD *)v3;
  v8 = *((_QWORD *)v7 + 5);
  v166 = v8;
  v157 = *(_WORD *)(v8 + 28);
  v9 = **(unsigned __int8 **)(v3 + 48);
  v149 = v9;
  if ( v6
    && !*(_BYTE *)(v6 + 40)
    && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 16), 1u) )
  {
    IppIndicatePrevalidatedPacketsToIpsServiceChain(v5, &v189);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v3 + 96) + 16LL), 1u);
    if ( !v189 )
      return;
    v146 = 1;
  }
  if ( KeGetCurrentIrql() >= 2u )
  {
    v190 = 1;
  }
  else
  {
    v190 = 0;
    v191 = KfRaiseIrql(2u);
  }
  LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
  v150 = v2;
  v10 = 18LL * (v157 & 1);
  if ( !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v10 + 8)) )
    goto LABEL_33;
  v11 = *((unsigned __int8 *)&AddressFamilyInformation + v10 + 2);
  v12 = *((_BYTE *)&AddressFamilyInformation + v10 + 6);
  v13 = *((unsigned __int8 *)&AddressFamilyInformation + v10 + 7);
  v14 = *((_BYTE *)&AddressFamilyInformation + v10 + 5);
  v15 = *((unsigned __int8 *)&AddressFamilyInformation + v10 + 4);
  v169 = v11;
  v156 = v12;
  v151 = v13;
  v147 = v14;
  v16 = (_BYTE *)*((_QWORD *)qword_14022D860 + v2);
  v170 = v15;
  v155 = v16;
  v17 = v189[14];
  v145 = *(_BYTE *)(v15 + v17);
  v18 = v8 + 72 * (v145 + 7LL);
  v176 = v18;
  Context = *(PVOID *)(v18 + 56);
  if ( *v16 || *(_DWORD *)(v3 + 416) || (*(_BYTE *)(v3 + 392) & 1) != 0 )
  {
LABEL_32:
    v5 = a1;
    v9 = v149;
LABEL_33:
    v40 = 0LL;
    goto LABEL_34;
  }
  do
  {
    v19 = *(_DWORD *)(v18 + 52);
    if ( (v19 & 1) != 0 )
      goto LABEL_32;
  }
  while ( v19 != _InterlockedCompareExchange((volatile signed __int32 *)(v18 + 52), v19 + 2, v19) );
  v172 = 0LL;
  v20 = (IN_ADDR *)(v17 + v13);
  v21 = *(NL_ADDRESS_TYPE (__stdcall **)(const UCHAR *))(v8 + 176);
  v22 = (const UCHAR *)(v17 + v13);
  if ( v21 == Ipv4AddressType )
    v23 = Ipv4AddressType(v22);
  else
    v23 = ((unsigned int (__fastcall *)(const UCHAR *))v21)(v22);
  v24 = v23;
  if ( *(_BYTE *)(v166 + 19729) && ((v23 - 1) & 0xFFFFFFFD) == 0 )
  {
    AddressInAddressSet = (_DWORD *)IppFindAddressInAddressSet(v3, v20, (unsigned int)v23);
    if ( AddressInAddressSet )
    {
      v38 = v154;
      goto LABEL_67;
    }
    v3 = (__int64)v154;
  }
  v25 = *(_DWORD **)v3;
  v168 = 0;
  v26 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(*((_QWORD *)v25 + 5) + 168LL);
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
        v31 = *(_DWORD **)v3;
      }
      else
      {
        _mm_lfence();
        v31 = (_DWORD *)(v3 + 4 * (v29 + 192LL));
      }
      goto LABEL_21;
    }
    if ( IN4_IS_ADDR_MULTICAST(&a) )
      v27 = Ipv4MulticastAddressScope(&a.S_un.S_un_b.s_b1);
    else
      v27 = Ipv4UnicastAddressScope(&a.S_un.S_un_b.s_b1);
  }
  else if ( (char *)v26 == (char *)Ipv6AddressScope )
  {
    v27 = (unsigned int)Ipv6AddressScope(v20, Ipv6AddressScope);
  }
  else
  {
    v27 = ((unsigned int (__fastcall *)(IN_ADDR *, _QWORD))v26)(v20, Ipv6AddressScope);
  }
  v28 = v27;
  v29 = v27 & 0xF;
  v30 = v28 << 28;
  if ( v29 > 1 )
    goto LABEL_19;
  v31 = (_DWORD *)(v3 + 8);
LABEL_21:
  v32 = v30 | *v31 & 0xFFFFFFF;
  if ( (*(_BYTE *)(v3 + 392) & 0x50) != 0 )
    v33 = 0;
  else
    v33 = *(_DWORD *)(v3 + 8);
  v34 = *(_DWORD *)(v3 + 1012);
  v160 = v34;
  LODWORD(v164) = v33;
  if ( v24 != NlatUnicast )
  {
LABEL_51:
    if ( (*(_BYTE *)(v3 + 392) & 0x50) != 0 && (unsigned int)(v24 - 3) > 1 )
    {
      v143 = 1;
      v3 = 0LL;
    }
    else
    {
      v143 = 0;
    }
    v171 = 0LL;
    if ( (v34 & 0xFFFFFFFE) != 0 && (v34 & 1) != 0 )
      v34 &= ~1u;
    LOBYTE(v142) = 0;
    NextHopAtDpc = IppFindNextHopAtDpc(v25, v20, 0LL, v3, v32, v34, v142, 0LL, &v171, &v168, 0LL);
    if ( (byte_1402338A5 & 0x20) != 0 )
      IppLogRouteLookupEvent(
        (_DWORD)v25,
        (unsigned int)"IppFindNextHopInFwdCacheOrRouteTable",
        (_DWORD)v20,
        0,
        v3,
        v34,
        (__int64)v171,
        v143,
        v168,
        NextHopAtDpc);
    AddressInAddressSet = v171;
    if ( !v171 )
      goto LABEL_31;
    if ( v24 == NlatUnicast )
    {
      LOBYTE(v141) = 0;
      IppCreateForwardPath(v25, 0LL, v20, v32, v34, v141, (_DWORD)v164, v171);
      v36 = AddressInAddressSet;
    }
    else
    {
      v36 = v171;
    }
    v38 = v154;
    goto LABEL_62;
  }
  NextHopInForwardPathSet = IppFindNextHopInForwardPathSet(v25, 0LL, v20, v32, v34, 0, v33);
  v36 = (_DWORD *)NextHopInForwardPathSet;
  AddressInAddressSet = (_DWORD *)NextHopInForwardPathSet;
  if ( !NextHopInForwardPathSet )
  {
    v34 = v160;
    v3 = (__int64)v154;
    goto LABEL_51;
  }
  v38 = v154;
  if ( (byte_1402338A5 & 0x20) != 0 )
  {
    v39 = 0LL;
    if ( (_DWORD)v164 )
      v39 = (__int64)v154;
    IppLogRouteLookupEvent(
      (_DWORD)v25,
      (unsigned int)"IppFindNextHopInForwardPathSet",
      (_DWORD)v20,
      0,
      v39,
      v160,
      NextHopInForwardPathSet,
      0,
      0,
      0);
  }
LABEL_62:
  if ( *v36 != 1634496585 )
  {
    if ( *v36 == 1701736521 )
      IppDereferenceNeighbor(v36);
    goto LABEL_31;
  }
  LOBYTE(v15) = v170;
  v12 = v156;
  v14 = v147;
LABEL_67:
  if ( ((AddressInAddressSet[6] - 1) & 0xFFFFFFFD) != 0 )
  {
    IppDereferenceLocalAddress(AddressInAddressSet);
LABEL_31:
    IppDereferenceNlClient((PIO_WORKITEM *)Context);
    LODWORD(v2) = v150;
    goto LABEL_32;
  }
  v47 = v155;
  v48 = v151;
  v49 = v14;
  v50 = v12;
  v51 = (unsigned __int8)v15;
  v178 = 8LL * v150;
  *v155 = 1;
  v183 = v14;
  v184 = v12;
  v175 = v151;
  v185 = (unsigned __int8)v15;
  v174 = v150;
  while ( 2 )
  {
    v182 = v189;
    v52 = v189[14];
    v53 = v189[1];
    v181 = v53;
    v170 = v52;
    v54 = *(_BYTE *)(v49 + v52);
    v55 = v50 + v52;
    v56 = *(_BYTE *)(v51 + v52);
    v57 = (unsigned __int8)HIBYTE(*(_WORD *)(v53 + 92)) >> 2;
    v148 = v54;
    v160 = v57;
    v158 = (IN6_ADDR *)v55;
    v144 = v56;
    if ( v172 )
    {
      if ( v157 == 23 )
      {
        if ( *(_QWORD *)&v172->u.Word[4] == *(_QWORD *)(v55 + 8) && *(_QWORD *)v172->u.Byte == *(_QWORD *)v55 )
        {
          v66 = (_QWORD *)**((_QWORD **)AddressInAddressSet + 2);
          goto LABEL_89;
        }
      }
      else if ( *(_DWORD *)v172->u.Byte == *(_DWORD *)v55 )
      {
        v66 = (_QWORD *)**((_QWORD **)AddressInAddressSet + 2);
        goto LABEL_108;
      }
    }
    v4 = 0;
    v58 = *(_QWORD *)(*(_QWORD *)v38 + 40LL);
    v59 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(v58 + 168);
    if ( v59 == Ipv4AddressScope )
    {
      v163 = *(IN_ADDR *)v55;
      if ( IN4_IS_ADDR_BROADCAST(&v163) )
      {
        v61 = v158;
        v63 = 2;
        v62 = 2;
        goto LABEL_78;
      }
      if ( IN4_IS_ADDR_MULTICAST(&v163) )
        v60 = Ipv4MulticastAddressScope(&v163.S_un.S_un_b.s_b1);
      else
        v60 = Ipv4UnicastAddressScope(&v163.S_un.S_un_b.s_b1);
      goto LABEL_76;
    }
    if ( (char *)v59 != (char *)Ipv6AddressScope )
    {
      v60 = ((unsigned int (*)(void))v59)();
      goto LABEL_76;
    }
    v127 = IN6_IS_ADDR_MULTICAST((const IN6_ADDR *)v55);
    v61 = v158;
    if ( !v127 )
    {
      v60 = (unsigned int)Ipv6UnicastAddressScope(v158);
LABEL_76:
      v61 = v158;
      v62 = v60;
      goto LABEL_77;
    }
    v62 = v158->u.Byte[1] & 0xF;
LABEL_77:
    v63 = v62;
    if ( v62 == 14 )
      goto LABEL_84;
LABEL_78:
    if ( *(_WORD *)(v58 + 28) == 23 )
    {
      if ( IN6_IS_ADDR_LOOPBACK(v158) )
        goto LABEL_84;
    }
    else if ( v61->u.Byte[0] == 127 )
    {
      goto LABEL_84;
    }
    if ( v63 <= 1 )
    {
      v64 = v38 + 2;
    }
    else if ( v63 >= 14 )
    {
      v64 = *(_DWORD **)v38;
    }
    else
    {
      v64 = &v38[v62 + 192];
    }
    v4 = *v64 & 0xFFFFFFF;
LABEL_84:
    v65 = (_QWORD **)*((_QWORD *)AddressInAddressSet + 2);
    v56 = v144;
    v47 = v155;
    v48 = v175;
    v172 = v61;
    v66 = *v65;
    if ( v157 == 23 )
    {
LABEL_89:
      if ( v66[1] != *(_QWORD *)(v48 + v52 + 8) || *v66 != *(_QWORD *)(v48 + v52) )
        goto LABEL_109;
LABEL_91:
      v67 = v153;
      v68 = 0;
      if ( v56 == v145 && v153 != 32 )
        goto LABEL_93;
      goto LABEL_110;
    }
LABEL_108:
    if ( *(_DWORD *)v66 == *(_DWORD *)(v48 + v52) )
      goto LABEL_91;
LABEL_109:
    v67 = v153;
    v68 = 1;
LABEL_110:
    v83 = v47 + 8;
    v172 = 0LL;
    v179 = 0LL;
    *(_QWORD *)&v47[160 * v67 - 152] = 0LL;
    v180 = 0LL;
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
        *((_QWORD *)v84 + 1) = MEMORY[0xFFFFF78000000008];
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
    v86 = &v173;
    v173 = 0LL;
    v87 = *(_QWORD *)(v176 + 56);
    v88 = *(_QWORD *)(v87 + 32);
    *((_QWORD *)&v179 + 1) = v177;
    *(_QWORD *)&v179 = v88;
    v180 = v83;
    v89 = *(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v87 + 40) + 24LL);
    if ( v89 == TcpNlClientReceivePreValidatedDatagrams )
      TcpReceive(v88, v83, 0, (char **)&v179 + 1);
    else
      ((void (__fastcall *)(__int128 *, _QWORD))v89)(&v179, v153);
    v90 = v167;
    v177 = (char *)*((_QWORD *)&v179 + 1);
    do
    {
      v91 = (_QWORD *)v83[1];
      v92 = v83;
      v83 = (_QWORD *)*v83;
      if ( !v91 )
        goto LABEL_118;
      v130 = *((_DWORD *)v91 + 35);
      if ( v130 == -1073741249 || v130 == 1073741862 || v130 == -1071513340 )
        goto LABEL_220;
      if ( v130 != -1073700844 )
      {
        if ( v130 != -1073741250 && v130 != -1073741790 )
        {
          *v86 = (__int64)v91;
          v86 = v91;
          *((_DWORD *)v91 + 35) = 0;
LABEL_118:
          v91 = v152;
          continue;
        }
LABEL_220:
        v91[14] = 255LL;
        goto LABEL_221;
      }
      *((_DWORD *)v91 + 35) = 0;
LABEL_221:
      NetioRetreatNetBuffer(v91[1], *((unsigned int *)v92 + 12), 0LL);
      if ( v90 )
      {
        *v90 = v91;
        v90 = v91;
        goto LABEL_118;
      }
      v90 = v91;
      v152 = v91;
    }
    while ( v83 );
    v167 = v90;
    v53 = v181;
    v164 = v86;
    v57 = v160;
    if ( v173 )
    {
      LOBYTE(v92) = 1;
      *v164 = 0LL;
      NetioDereferenceNetBufferListChain(v173, v92);
    }
    v93 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v93 == 1 )
    {
      v94 = v93[32]-- == 1;
LABEL_124:
      if ( v94 )
        *v93 = 0;
    }
    else if ( *v93 == 2 )
    {
      v94 = v93[28]-- == 1;
      goto LABEL_124;
    }
    v95 = v153;
    v5 = a1;
    v96 = v166;
    if ( !v146 )
    {
      v97 = v178;
      *(_QWORD *)(*(_QWORD *)(v178 + *(_QWORD *)(a1 + 104)) + 48LL) += v153;
      v98 = *(_QWORD *)(v97 + *(_QWORD *)(a1 + 104));
      v99 = v159;
      *(_QWORD *)(v98 + 56) += v159;
      v100 = v174 << 8;
      *(_QWORD *)(v100 + *(_QWORD *)(v96 + 20264)) += v153;
      *(_QWORD *)(v100 + *(_QWORD *)(v96 + 20264) + 8) += v99;
      v95 = v153;
    }
    *(_QWORD *)(*(_QWORD *)(v96 + 20264) + (v174 << 8) + 24) += v153;
    if ( v91 )
    {
      IppDereferenceNlClient((PIO_WORKITEM *)Context);
      IppDereferenceLocalAddress(AddressInAddressSet);
      v9 = v149;
      LODWORD(v2) = v150;
      v40 = v152;
      *v155 = 0;
      goto LABEL_34;
    }
    v41 = v190;
    if ( !v190 )
    {
      v165 += v95;
      if ( v165 >= 0x20 )
      {
        if ( KeShouldYieldProcessor() )
        {
          v135 = v191;
          *v155 = 0;
          KeLowerIrql(v135);
          v165 = 0;
          v136 = KfRaiseIrql(2u);
          LODWORD(v137) = HIDWORD(KeGetPcr()[1].LockArray);
          v191 = v136;
          v174 = (unsigned int)v137;
          v150 = v137;
          v178 = 8 * v137;
          v138 = (_BYTE *)*((_QWORD *)qword_14022D860 + v137);
          v155 = v138;
          if ( *v138 )
          {
            v9 = v149;
            LODWORD(v2) = v137;
            v40 = v152;
            goto LABEL_35;
          }
          *v138 = 1;
        }
      }
    }
    v67 = 0;
    v159 = 0;
    if ( v144 == v145 )
    {
      v101 = v166;
    }
    else
    {
      v145 = v144;
      IppDereferenceNlClient((PIO_WORKITEM *)Context);
      v101 = v166;
      v131 = v166 + 72 * (v144 + 7LL);
      v132 = *(void **)(v131 + 56);
      v176 = v131;
      Context = v132;
      if ( !(unsigned __int8)RoReferenceEx(v131 + 52) )
      {
        IppDereferenceLocalAddress(AddressInAddressSet);
        v9 = v149;
        v5 = a1;
        LODWORD(v2) = v150;
        v40 = v152;
        *v155 = 0;
        goto LABEL_34;
      }
    }
    if ( !v68 )
    {
LABEL_93:
      v69 = v154;
      goto LABEL_94;
    }
    IppDereferenceLocalAddress(AddressInAddressSet);
    v102 = v170 + v151;
    v103 = (*(__int64 (__fastcall **)(__int64))(v101 + 176))(v102);
    v94 = *(_BYTE *)(v101 + 19729) == 0;
    v104 = v103;
    v69 = v154;
    if ( v94
      || ((v103 - 1) & 0xFFFFFFFD) != 0
      || (AddressInAddressSet = (_DWORD *)IppFindAddressInAddressSet(v154, v102, v103)) == 0LL )
    {
      NextHopInFwdCacheOrRouteTable = (_DWORD *)IppFindNextHopInFwdCacheOrRouteTable(*v154, (_DWORD)v154, 0, v102, v104);
      AddressInAddressSet = NextHopInFwdCacheOrRouteTable;
      if ( NextHopInFwdCacheOrRouteTable )
      {
        v106 = *NextHopInFwdCacheOrRouteTable;
        if ( v106 == 1634496585 )
          goto LABEL_233;
        if ( v106 == 1701736521 )
          IppDereferenceNeighbor(AddressInAddressSet);
      }
LABEL_138:
      IppDereferenceNlClient((PIO_WORKITEM *)Context);
      v9 = v149;
      v5 = a1;
      LODWORD(v2) = v150;
      v40 = v152;
      *v155 = 0;
      goto LABEL_34;
    }
LABEL_233:
    if ( ((AddressInAddressSet[6] - 1) & 0xFFFFFFFD) != 0 )
    {
      IppDereferenceLocalAddress(AddressInAddressSet);
      goto LABEL_138;
    }
    v67 = 0;
LABEL_94:
    v70 = v169 + v57;
    v71 = *(_DWORD *)(v53 + 24);
    v159 += v71 - v149;
    v72 = v70 + v149;
    if ( v70 + v149 )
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
    v47 = v155;
    v74 = v158;
    v75 = 160LL * v67;
    v76 = v67 + 1;
    v153 = v76;
    *(_QWORD *)&v155[v75 + 8] = &v155[v75 + 168];
    *(_QWORD *)&v47[v75 + 16] = v189;
    v77 = v47[v75 + 24];
    v47[v75 + 25] = 0;
    *(_DWORD *)&v47[v75 + 28] = v4;
    v47[v75 + 24] = v77 & 0xF6 | 8;
    *(_QWORD *)&v47[v75 + 32] = v74;
    *(_QWORD *)&v47[v75 + 40] = AddressInAddressSet;
    if ( AddressInAddressSet[6] == 1 )
      v78 = AddressInAddressSet[47];
    else
      v78 = 0;
    *(_DWORD *)&v47[v75 + 48] = v78;
    *(_DWORD *)&v47[v75 + 52] = v145;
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
      v74 = v158;
      v47 = v155;
    }
    if ( IsEnabledDeviceUsageNoInline )
      *(_QWORD *)&v47[v75 + 80] = v170;
    v80 = v189;
    *(_QWORD *)&v47[v75 + 88] = v189[14] + v169;
    *(_QWORD *)&v47[v75 + 96] = 0LL;
    v189 = (_QWORD *)*v80;
    v81 = v182;
    *v182 = 0LL;
    v81[14] = 0LL;
    *((_DWORD *)v81 + 35) = 261;
    if ( AddressInAddressSet[6] == 1 )
    {
      v82 = v148 & 0x1F;
      if ( (unsigned int)(v148 & 0x1F) < *((_BYTE *)v69 + 451) )
      {
        if ( v82 )
        {
          if ( *AddressInAddressSet != 1634496585
            || (v139 = HasPrefix(v74, **((_QWORD **)AddressInAddressSet + 2), (unsigned int)AddressInAddressSet[47]),
                v47 = v155,
                !v139)
            || (v82 = 31, v140 > 0x1Fu) )
          {
            *((_BYTE *)v69 + 451) = v82;
          }
        }
      }
    }
    if ( v189 )
    {
      v38 = v154;
      v49 = v183;
      v50 = v184;
      v48 = v175;
      v51 = v185;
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
      *((_QWORD *)v108 + 1) = MEMORY[0xFFFFF78000000008];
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
  v110 = &v154;
  v154 = 0LL;
  v111 = *(_QWORD *)(v176 + 56);
  v112 = *(_QWORD *)(v111 + 32);
  v187[0] = v177;
  v186 = v112;
  v187[1] = v107;
  v113 = *(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v111 + 40) + 24LL);
  if ( v113 == TcpNlClientReceivePreValidatedDatagrams )
    TcpReceive(v112, v107, 0, v187);
  else
    ((void (__fastcall *)(__int64 *, _QWORD))v113)(&v186, v76);
  v115 = v167;
  while ( 2 )
  {
    v116 = *((_QWORD *)v107 + 1);
    v117 = v107;
    v107 = *(char **)v107;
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
          *v110 = v116;
          v110 = (_QWORD *)v116;
          *(_DWORD *)(v116 + 140) = 0;
          goto LABEL_147;
        }
      }
      *(_QWORD *)(v116 + 112) = 255LL;
LABEL_186:
      v114 = *((unsigned int *)v117 + 12);
      v128 = *(struct _NET_BUFFER **)(v116 + 8);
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
        *v115 = v116;
      else
        v152 = (_QWORD *)v116;
      v115 = (_QWORD *)v116;
    }
LABEL_147:
    if ( v107 )
      continue;
    break;
  }
  v167 = v115;
  v9 = v149;
  if ( v154 )
  {
    *v110 = 0LL;
    LOBYTE(v114) = 1;
    NetioDereferenceNetBufferListChain(v154, v114);
  }
  v118 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v118 == 1 )
  {
    v119 = v118[32]-- == 1;
LABEL_152:
    if ( v119 )
      *v118 = 0;
  }
  else if ( *v118 == 2 )
  {
    v119 = v118[28]-- == 1;
    goto LABEL_152;
  }
  v5 = a1;
  LODWORD(v2) = v150;
  if ( !v146 )
  {
    v120 = v159;
    v121 = (unsigned __int64)v150 << 8;
    v122 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL * v150);
    *(_QWORD *)(v122 + 48) += v76;
    v123 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL * v150);
    *(_QWORD *)(v123 + 56) += v120;
    v124 = v166;
    *(_QWORD *)(v121 + *(_QWORD *)(v166 + 20264)) += v76;
    *(_QWORD *)(v121 + *(_QWORD *)(v124 + 20264) + 8) += v120;
  }
  *(_QWORD *)(((unsigned __int64)v150 << 8) + *(_QWORD *)(v166 + 20264) + 24) += v76;
  IppDereferenceLocalAddress(AddressInAddressSet);
  v125 = (PIO_WORKITEM *)Context;
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)(*(_QWORD *)Context
                                   + 72LL * *(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL)
                                   + 556),
         0xFFFFFFFE) == 3 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(v125[8], (PIO_WORKITEM_ROUTINE)IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v125);
    else
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, (char *)v125);
  }
  v40 = v152;
  *v155 = 0;
  if ( !v152 )
  {
    if ( !v190 )
      KeLowerIrql(v191);
    return;
  }
LABEL_34:
  v41 = v190;
LABEL_35:
  v42 = v189;
  for ( i = 0; v42; ++i )
  {
    v44 = (struct _NET_BUFFER *)v42[1];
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
    v133 = v40;
    do
    {
      v133 = (_QWORD *)*v133;
      ++i;
    }
    while ( v133 );
    v134 = v189;
    v189 = v40;
    *v167 = v134;
  }
  if ( TcpipGlobalCounters && v157 == 2 )
    *((_QWORD *)TcpipGlobalCounters + 40 * (unsigned int)v2 + 3) += i;
  if ( !v41 )
    KeLowerIrql(v191);
  IppReceivePackets(v5, v189, v41, 0LL);
}
