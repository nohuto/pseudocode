/*
 * XREFs of IppFindNextHopAtDpc @ 0x140011950
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x140017710 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppProcessHeaderIncludeHeader @ 0x140050390 (IppProcessHeaderIncludeHeader.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1400509C0 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindNextHopAtDpcHelper @ 0x1400521E0 (IppFindNextHopAtDpcHelper.c)
 *     IppEvaluateSortInformationEx @ 0x140077EE8 (IppEvaluateSortInformationEx.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x14007A790 (IppFindNextHopAtDpcForForwarding.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x140191A98 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x140191E24 (Icmpv4HandleRouterSolicitation.c)
 * Callees:
 *     IppFindOrCreateNeighborAtDpc @ 0x14000DD00 (IppFindOrCreateNeighborAtDpc.c)
 *     IppInitializeNeighbor @ 0x14000E1E8 (IppInitializeNeighbor.c)
 *     IppCreateNeighbor @ 0x14000E304 (IppCreateNeighbor.c)
 *     IppGetAddressesFromRoute @ 0x140010250 (IppGetAddressesFromRoute.c)
 *     IppCompareAndUpdateNextHop @ 0x140010670 (IppCompareAndUpdateNextHop.c)
 *     McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer @ 0x1400111B8 (McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer.c)
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     IppAddressFromNextHop @ 0x140011590 (IppAddressFromNextHop.c)
 *     IppIsRouteDead @ 0x1400115D0 (IppIsRouteDead.c)
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer @ 0x1400117CC (McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     IppGetNeighborReachability @ 0x140014940 (IppGetNeighborReachability.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     Ipv4AddressType @ 0x140014B20 (Ipv4AddressType.c)
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     IppFindAddressInScopeEx @ 0x140050E60 (IppFindAddressInScopeEx.c)
 *     IppFindAddressOnInterfaceEx @ 0x1400518D0 (IppFindAddressOnInterfaceEx.c)
 *     Ipv4AddressScope @ 0x140054A90 (Ipv4AddressScope.c)
 *     Ipv6AddressScope @ 0x140054DF0 (Ipv6AddressScope.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x140076E90 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IppIsOffLinkRoute @ 0x140077370 (IppIsOffLinkRoute.c)
 *     IppLogRouteBlockedEvent @ 0x140077390 (IppLogRouteBlockedEvent.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x140078C2C (IppAddQualifiedRouteAndNextHop.c)
 *     IppCompareRoutes @ 0x140078E00 (IppCompareRoutes.c)
 *     IppGetRouteKeyUnderLock @ 0x140079220 (IppGetRouteKeyUnderLock.c)
 *     Ipv6pParseRouteKey @ 0x1400793F0 (Ipv6pParseRouteKey.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x140097828 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IppIsEphemeralAddressCandidate @ 0x140097990 (IppIsEphemeralAddressCandidate.c)
 *     IppProbeNeighborReachability @ 0x14009A08C (IppProbeNeighborReachability.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD890 (RtlAcquireWriteLockAtDpcLevel.c)
 *     Ipv6pMakeRouteKey @ 0x1400C1DD0 (Ipv6pMakeRouteKey.c)
 *     Ipv4pMakeRouteKey @ 0x1400C9230 (Ipv4pMakeRouteKey.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1400D7E84 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppFindDefaultInterfaceForZone @ 0x1400D8870 (IppFindDefaultInterfaceForZone.c)
 *     IppForwardingTagConstraintMatch @ 0x1400E9920 (IppForwardingTagConstraintMatch.c)
 *     IppLogRouteSelectionEvent @ 0x140114630 (IppLogRouteSelectionEvent.c)
 *     IppRemoveQualifiedRouteAndNextHop @ 0x140131998 (IppRemoveQualifiedRouteAndNextHop.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1401795DC (IppFindMulticastAddressOnNextInterface.c)
 *     WPP_SF_qqqq @ 0x14017A660 (WPP_SF_qqqq.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IppFindNextHopAtDpc(
        __int64 a1,
        UCHAR *a2,
        __int64 a3,
        _DWORD *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int8 a7,
        __int64 a8,
        __int64 *a9,
        char *a10,
        _QWORD *a11)
{
  _QWORD *v11; // r13
  unsigned int v13; // esi
  _DWORD *v16; // rax
  _QWORD *v17; // rcx
  __int64 v18; // rax
  __int64 (__fastcall *v19)(UCHAR *, UCHAR *, __int64 (__fastcall *)(__int16 *)); // rax
  int v20; // eax
  unsigned int v21; // r15d
  __int64 *v22; // rcx
  SCOPE_LEVEL (__stdcall *v23)(const UCHAR *); // rax
  SCOPE_LEVEL v24; // eax
  unsigned __int8 v25; // di
  int v26; // ecx
  __int64 (__fastcall *v27)(UCHAR *); // rax
  int v28; // eax
  __int64 v29; // rdx
  bool v30; // zf
  _QWORD *v31; // rax
  SCOPE_LEVEL (__stdcall *v32)(const UCHAR *); // rax
  SCOPE_LEVEL v33; // eax
  unsigned int v34; // ecx
  __int64 (__fastcall *v35)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64); // rax
  __int64 v36; // rdx
  __int64 v37; // rdi
  volatile signed __int32 *v38; // rbx
  int i; // eax
  unsigned __int16 v40; // r12
  volatile signed __int64 *v41; // r14
  char v42; // bl
  char v43; // r15
  __int64 v44; // r9
  unsigned int v45; // r8d
  char v46; // r11
  int v47; // ecx
  char v48; // al
  char v49; // dl
  __int64 v50; // r12
  int v51; // edi
  char v52; // bl
  __int64 (__fastcall *v53)(UCHAR *); // rax
  int v54; // eax
  __int64 v55; // rdi
  __int64 v56; // r8
  _LIST_ENTRY **v57; // r15
  signed __int64 v58; // rdx
  int NeighborReachability; // eax
  int v60; // r11d
  __int64 v61; // rdx
  volatile signed __int64 *v62; // r10
  _DWORD *v63; // rcx
  __int64 v64; // rax
  int v65; // eax
  PVOID v67; // rbx
  int v68; // ecx
  int v69; // eax
  char v70; // di
  int v71; // r12d
  char IsRouteDead; // bl
  unsigned int v73; // ecx
  unsigned int v74; // edx
  unsigned int v75; // ebx
  int v76; // eax
  __int64 v77; // rax
  char v78; // r13
  __int16 v79; // bx
  int v80; // r12d
  __int64 v81; // r9
  __int128 *Hop; // rax
  int v83; // edi
  __int128 *v84; // rax
  UCHAR v85; // al
  __int64 v86; // rdx
  __int64 v87; // rcx
  char v88; // r9
  char v89; // r10
  char v90; // r11
  signed __int64 v91; // rdx
  unsigned int v92; // edi
  char *v93; // rax
  int v94; // edi
  char v95; // bl
  int v96; // r8d
  unsigned int v97; // ebx
  unsigned int v98; // ecx
  unsigned int v99; // edx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v100; // edi
  __int64 v101; // rax
  __int64 *v102; // rbx
  __int64 v103; // rax
  __int64 v104; // r13
  __int64 v105; // r12
  char v106; // al
  __int64 v107; // rax
  __int64 v108; // rbx
  __int64 (__fastcall *v109)(int, int, int, int, __int64, __int64); // rax
  _DWORD *v110; // r9
  char v111; // dl
  char v112; // r8
  _DWORD *v113; // r10
  __int64 v114; // rax
  __int64 v115; // rcx
  int v116; // ecx
  _OWORD *v117; // rax
  int v118; // r13d
  __int128 *v119; // rcx
  volatile signed __int64 *v120; // rbx
  UCHAR v121; // dl
  int v122; // r13d
  UCHAR v123; // al
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // r8
  char v127; // r10
  volatile signed __int64 *v128; // r9
  signed __int64 v129; // rdx
  signed __int64 v130; // rax
  _LIST_ENTRY *v131; // rbx
  _DWORD *v132; // r12
  _QWORD *v133; // r9
  _QWORD *v134; // rdi
  volatile signed __int64 *v135; // r14
  bool v136; // bl
  bool v137; // cl
  int v138; // eax
  PVOID v139; // r15
  __int64 v140; // r14
  _QWORD *v141; // rbx
  __int64 v142; // rdi
  char v143; // al
  __int64 v144; // rax
  __int64 v145; // rbx
  __int64 (__fastcall *v146)(int, int, int, int, __int64, __int64); // rax
  _DWORD *v147; // r9
  char v148; // dl
  char v149; // r8
  _DWORD *v150; // r10
  _QWORD *v151; // r14
  _QWORD *v152; // rdi
  _QWORD *NeighborWithoutTypeAtDpc; // rbx
  unsigned int v154; // eax
  __int64 v155; // r9
  int v156; // eax
  __int128 v157; // xmm0
  __int64 v158; // rax
  __int128 v159; // xmm0
  __int64 v160; // r8
  __m128i v161; // xmm6
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v162; // ebx
  int v163; // eax
  __int128 v164; // xmm0
  __int128 v165; // xmm0
  __int64 v166; // rax
  int v167; // eax
  __int64 v168; // rdi
  _QWORD **v169; // r15
  unsigned int v170; // ebx
  _QWORD *j; // r14
  _DWORD **v172; // rdi
  __int64 v173; // rcx
  int v174; // edx
  int v175; // eax
  __int64 v176; // rax
  char v177; // cl
  __int64 result; // rax
  __int64 v179; // r8
  int v180; // r10d
  __int64 AddressOnInterface; // rax
  int v182; // r12d
  __int64 v183; // r8
  unsigned int v184; // eax
  unsigned int v185; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int16 v187; // si
  UCHAR *v188; // r14
  _LIST_ENTRY **p_Blink; // rbx
  signed __int64 v190; // rdx
  _LIST_ENTRY **v191; // rbx
  _LIST_ENTRY **Neighbor; // rax
  UCHAR *v193; // r13
  int v194; // eax
  __int128 v195; // xmm0
  __int128 v196; // xmm0
  signed __int64 v197; // rdx
  int LongestMatch; // eax
  int v199; // r12d
  __int64 v200; // r8
  __int64 v201; // rbx
  int v202; // ebx
  char v203; // al
  __int64 v204; // rax
  int v205; // ecx
  bool v206; // di
  char v207; // al
  volatile signed __int64 *v208; // r13
  __int64 v209; // rdx
  __int64 v210; // r9
  bool v211; // r10
  __int64 v212; // r11
  char v213; // al
  void *v214; // rcx
  void *v215; // rcx
  _DWORD *v216; // rax
  int v217; // eax
  __int64 v218; // rax
  int v219; // eax
  __int64 v221; // rcx
  volatile signed __int64 *v222; // rdx
  _DWORD *v223; // rcx
  __int64 v224; // rax
  int v225; // eax
  __int64 v226; // rax
  int v227; // eax
  __int64 DefaultInterfaceForZone; // rax
  void *v230; // rdi
  char v231; // al
  __int64 v232; // rdx
  unsigned __int64 v233; // rbx
  char *v234; // rdx
  bool v235; // [rsp+C0h] [rbp-80h]
  bool v236; // [rsp+C1h] [rbp-7Fh]
  int v237; // [rsp+C4h] [rbp-7Ch]
  unsigned int v238; // [rsp+C4h] [rbp-7Ch]
  _WORD v239[2]; // [rsp+C8h] [rbp-78h] BYREF
  char v240; // [rsp+CCh] [rbp-74h] BYREF
  char v241; // [rsp+CDh] [rbp-73h] BYREF
  char v242; // [rsp+CEh] [rbp-72h] BYREF
  char v243; // [rsp+CFh] [rbp-71h] BYREF
  unsigned int v244; // [rsp+D0h] [rbp-70h]
  unsigned __int16 v245; // [rsp+D4h] [rbp-6Ch] BYREF
  UCHAR *Address; // [rsp+D8h] [rbp-68h]
  bool v247; // [rsp+E0h] [rbp-60h] BYREF
  bool v248; // [rsp+E1h] [rbp-5Fh]
  volatile signed __int64 *NeighborAtDpc; // [rsp+E8h] [rbp-58h]
  PVOID v250; // [rsp+F0h] [rbp-50h]
  _DWORD *v251; // [rsp+F8h] [rbp-48h] BYREF
  int v252; // [rsp+100h] [rbp-40h]
  PVOID v253; // [rsp+108h] [rbp-38h]
  unsigned int v254; // [rsp+110h] [rbp-30h]
  unsigned __int16 v255; // [rsp+114h] [rbp-2Ch] BYREF
  int v256; // [rsp+118h] [rbp-28h]
  SCOPE_LEVEL v257; // [rsp+11Ch] [rbp-24h]
  int v258; // [rsp+120h] [rbp-20h]
  int v259; // [rsp+124h] [rbp-1Ch]
  int v260; // [rsp+128h] [rbp-18h]
  __int64 v261; // [rsp+130h] [rbp-10h]
  int v262; // [rsp+138h] [rbp-8h]
  PVOID v263; // [rsp+140h] [rbp+0h]
  unsigned __int16 v264[2]; // [rsp+148h] [rbp+8h] BYREF
  unsigned __int16 v265; // [rsp+14Ch] [rbp+Ch] BYREF
  unsigned __int16 v266[2]; // [rsp+150h] [rbp+10h] BYREF
  unsigned int v267; // [rsp+154h] [rbp+14h]
  PVOID P; // [rsp+158h] [rbp+18h]
  unsigned __int16 v269; // [rsp+160h] [rbp+20h] BYREF
  volatile signed __int64 *v270; // [rsp+168h] [rbp+28h] BYREF
  PVOID v271; // [rsp+170h] [rbp+30h] BYREF
  __int64 v272; // [rsp+178h] [rbp+38h]
  volatile signed __int64 *v273; // [rsp+180h] [rbp+40h]
  __int64 v274; // [rsp+188h] [rbp+48h]
  _DWORD *v275; // [rsp+190h] [rbp+50h] BYREF
  int v276; // [rsp+198h] [rbp+58h]
  int v277; // [rsp+19Ch] [rbp+5Ch] BYREF
  unsigned int v278; // [rsp+1A0h] [rbp+60h]
  unsigned int v279; // [rsp+1A4h] [rbp+64h] BYREF
  unsigned int LockArray_high; // [rsp+1A8h] [rbp+68h]
  _DWORD *v281; // [rsp+1B0h] [rbp+70h] BYREF
  volatile signed __int64 *v282; // [rsp+1B8h] [rbp+78h]
  int v283; // [rsp+1C0h] [rbp+80h] BYREF
  unsigned int v284; // [rsp+1C4h] [rbp+84h]
  int v285; // [rsp+1C8h] [rbp+88h] BYREF
  int v286; // [rsp+1CCh] [rbp+8Ch] BYREF
  _DWORD *v287; // [rsp+1D0h] [rbp+90h] BYREF
  _DWORD *v288; // [rsp+1D8h] [rbp+98h] BYREF
  char *v289; // [rsp+1E0h] [rbp+A0h]
  int v290; // [rsp+1E8h] [rbp+A8h] BYREF
  int v291; // [rsp+1ECh] [rbp+ACh] BYREF
  _DWORD *v292; // [rsp+1F0h] [rbp+B0h] BYREF
  volatile signed __int64 *v293; // [rsp+1F8h] [rbp+B8h] BYREF
  _QWORD *v294; // [rsp+200h] [rbp+C0h]
  unsigned int v295; // [rsp+208h] [rbp+C8h] BYREF
  volatile signed __int64 *v296; // [rsp+210h] [rbp+D0h]
  volatile signed __int64 *v297; // [rsp+218h] [rbp+D8h] BYREF
  __int64 *v298; // [rsp+220h] [rbp+E0h]
  PVOID v299; // [rsp+228h] [rbp+E8h]
  __int64 v300; // [rsp+230h] [rbp+F0h] BYREF
  _QWORD *v301; // [rsp+238h] [rbp+F8h]
  __int64 v302; // [rsp+240h] [rbp+100h] BYREF
  __int64 v303; // [rsp+248h] [rbp+108h] BYREF
  __int64 v304; // [rsp+250h] [rbp+110h] BYREF
  __int64 v305; // [rsp+258h] [rbp+118h] BYREF
  __int64 v306; // [rsp+260h] [rbp+120h] BYREF
  struct _KLOCK_QUEUE_HANDLE v307; // [rsp+268h] [rbp+128h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+280h] [rbp+140h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+298h] [rbp+158h] BYREF
  struct _KLOCK_QUEUE_HANDLE v310; // [rsp+2B0h] [rbp+170h] BYREF
  struct _KLOCK_QUEUE_HANDLE v311; // [rsp+2C8h] [rbp+188h] BYREF
  _OWORD v312[5]; // [rsp+2E0h] [rbp+1A0h] BYREF
  _OWORD v313[8]; // [rsp+330h] [rbp+1F0h] BYREF
  _OWORD v314[8]; // [rsp+3B0h] [rbp+270h] BYREF
  _OWORD v315[8]; // [rsp+430h] [rbp+2F0h] BYREF
  _OWORD v316[8]; // [rsp+4B0h] [rbp+370h] BYREF
  _OWORD v317[8]; // [rsp+530h] [rbp+3F0h] BYREF
  _OWORD v318[8]; // [rsp+5B0h] [rbp+470h] BYREF
  _OWORD v319[8]; // [rsp+630h] [rbp+4F0h] BYREF
  _OWORD v320[8]; // [rsp+6B0h] [rbp+570h] BYREF
  _BYTE v321[32]; // [rsp+730h] [rbp+5F0h] BYREF

  v11 = 0LL;
  v13 = a5;
  v289 = a10;
  v298 = a9;
  v294 = a11;
  v274 = a1 + 256;
  v16 = *(_DWORD **)(a1 + 576);
  v261 = a1;
  v17 = *(_QWORD **)(a1 + 40);
  v275 = v16;
  v300 = 0LL;
  v239[0] = 0;
  v270 = 0LL;
  v18 = v17[2];
  v263 = v17;
  v251 = a4;
  Address = a2;
  v245 = *(_WORD *)(v18 + 6);
  v19 = (__int64 (__fastcall *)(UCHAR *, UCHAR *, __int64 (__fastcall *)(__int16 *)))v17[22];
  LODWORD(v281) = a5;
  v272 = a8;
  v301 = 0LL;
  if ( (char *)v19 == (char *)Ipv4AddressType )
  {
    v20 = Ipv4AddressType(a2);
  }
  else if ( (char *)v19 == (char *)Ipv6AddressType )
  {
    v20 = Ipv6AddressType((__int16 *)a2);
  }
  else
  {
    v20 = v19(a2, a2, Ipv6AddressType);
  }
  v21 = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v22 = v298;
  v258 = v20;
  *(_DWORD *)v289 = 0;
  v248 = 0;
  *v22 = 0LL;
  v253 = 0LL;
  v250 = 0LL;
  v256 = 0;
  v278 = 0;
  v271 = 0LL;
  v297 = 0LL;
  v279 = 0;
  v295 = 0;
  P = 0LL;
  v273 = 0LL;
  v262 = 0;
  v284 = 0;
  v236 = 0;
  v247 = 0;
  v235 = 0;
  LOBYTE(v260) = 0;
  if ( v294 )
    *v294 = 0LL;
  if ( v20 == 5 )
    return 3221226021LL;
  v23 = (SCOPE_LEVEL (__stdcall *)(const UCHAR *))*((_QWORD *)v263 + 21);
  if ( v23 == Ipv4AddressScope )
  {
    v24 = Ipv4AddressScope(Address);
  }
  else if ( (char *)v23 == (char *)Ipv6AddressScope )
  {
    v24 = (unsigned int)Ipv6AddressScope(Address, Ipv6AddressScope);
  }
  else
  {
    v24 = ((unsigned int (__fastcall *)(UCHAR *, _QWORD))v23)(Address, Ipv6AddressScope);
  }
  v257 = v24;
  if ( v258 == 3 && (!a8 || (*(_BYTE *)(a8 + 20) & 8) == 0) )
  {
    if ( a4 )
    {
      AddressOnInterface = IppFindAddressOnInterfaceEx(a4, Address);
      if ( !AddressOnInterface )
        goto LABEL_9;
      if ( *(_DWORD *)(AddressOnInterface + 24) != 1 || *(int *)(AddressOnInterface + 104) >= 3 )
        goto LABEL_318;
    }
    else
    {
      if ( a8 )
      {
        AddressOnInterface = IppFindMulticastAddressOnNextInterface(a1, a8, Address, a5);
LABEL_318:
        if ( AddressOnInterface )
        {
          *v298 = AddressOnInterface;
          if ( a4 && a8 )
            *(_BYTE *)(a8 + 20) |= 8u;
          return 0LL;
        }
        goto LABEL_9;
      }
      AddressOnInterface = IppFindAddressInScopeEx(a1, a5, Address);
      if ( !AddressOnInterface )
        goto LABEL_9;
      if ( *(_DWORD *)(AddressOnInterface + 24) != 1 || *(int *)(AddressOnInterface + 104) >= 3 )
        goto LABEL_318;
    }
    IppDereferenceLocalAddress(AddressOnInterface);
    AddressOnInterface = 0LL;
    goto LABEL_318;
  }
LABEL_9:
  v25 = v245;
  v26 = *(_DWORD *)&Address[v245 - 4];
  if ( a3 )
  {
    v194 = 1103515245 * (v26 & *(_DWORD *)(v245 + a3 - 4));
    v289[1] |= 4u;
    v276 = v194 + 12345;
  }
  else
  {
    v276 = 1103515245 * v26 + 12345;
  }
  v267 = 0;
  v27 = (__int64 (__fastcall *)(UCHAR *))*((_QWORD *)v263 + 22);
  if ( (char *)v27 == (char *)Ipv4AddressType )
  {
    v28 = Ipv4AddressType(Address);
  }
  else if ( (char *)v27 == (char *)Ipv6AddressType )
  {
    v28 = Ipv6AddressType((__int16 *)Address);
  }
  else
  {
    v28 = v27(Address);
  }
  v30 = v28 == 3;
  v31 = v263;
  if ( v30 )
  {
    v34 = *((_DWORD *)v263 + 20);
  }
  else
  {
    v32 = (SCOPE_LEVEL (__stdcall *)(const UCHAR *))*((_QWORD *)v263 + 21);
    if ( v32 == Ipv4AddressScope )
    {
      v33 = Ipv4AddressScope(Address);
    }
    else if ( (char *)v32 == (char *)Ipv6AddressScope )
    {
      v33 = (unsigned int)Ipv6AddressScope(Address, v29);
    }
    else
    {
      v33 = ((unsigned int (__fastcall *)(UCHAR *))v32)(Address);
    }
    v30 = v33 == ScopeLevelLink;
    v31 = v263;
    if ( !v30 )
      goto LABEL_19;
    v34 = *((_DWORD *)v263 + 19);
  }
  v267 = v34;
LABEL_19:
  v35 = (__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64))v31[23];
  v36 = v25;
  LOBYTE(v36) = 8 * v25;
  if ( v35 == Ipv6pMakeRouteKey )
  {
    Ipv6pMakeRouteKey((_DWORD)Address, v36, 0, 0, (__int64)v321, (__int64)v239);
  }
  else if ( v35 == Ipv4pMakeRouteKey )
  {
    Ipv4pMakeRouteKey((_DWORD)Address, v36, 0, 0, (__int64)v321, (__int64)v239);
  }
  else
  {
    v35(Address, v36, 0LL, 0LL, (__int64)v321, (__int64)v239);
  }
  v37 = a1 + 256;
  v38 = (volatile signed __int32 *)(a1 + 256 + (((LockArray_high & *(_DWORD *)(a1 + 264)) + 1LL) << 6));
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v38);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 256)) )
  {
    _InterlockedDecrement(v38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 256), &LockHandle);
    _InterlockedIncrement(v38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( a8 )
  {
    v207 = *(_BYTE *)(a8 + 20);
    if ( (v207 & 1) != 0 )
    {
      v238 = -1073741275;
      goto LABEL_488;
    }
    if ( (v207 & 4) != 0 )
    {
      v30 = *(_DWORD *)(a8 + 16) == -1;
      *(_BYTE *)(a8 + 20) = v207 & 0xFB;
      if ( v30 )
        *(_DWORD *)(a8 + 16) = *(_DWORD *)(a1 + 20);
    }
  }
  for ( i = PtGetLongestMatch(v275, v321, &v270); i >= 0; i = PtGetNextShorterMatch(v275, v270, &v270) )
  {
    PtGetKey(v270, &v300, v239);
    v40 = v239[0];
    if ( v239[0] < v267 )
      break;
    v41 = v270;
    NeighborAtDpc = v270;
    do
    {
      v42 = byte_1402338A5;
      v43 = 0;
      v44 = *((_QWORD *)v41 + 7);
      v45 = a6;
      v46 = byte_1402338A5 & 0x20;
      v296 = (volatile signed __int64 *)(*((_QWORD *)v41 + 1) - 8LL);
      v47 = *(_DWORD *)(v44 + 1012);
      if ( a6 == -1 )
        goto LABEL_33;
      if ( a7 )
      {
        v48 = (v47 & a6) != 0;
LABEL_32:
        if ( !v48 )
          goto LABEL_306;
        goto LABEL_33;
      }
      if ( ((a6 | v47) & 0xFFFFFFFE) == 0 )
      {
        v48 = (v47 ^ ~(_BYTE)a6) & 1;
        goto LABEL_32;
      }
      if ( ((a6 ^ v47) & 0xFFFFFFFE) != 0 )
      {
LABEL_306:
        v180 = 1;
LABEL_307:
        if ( v46 )
        {
          IppLogRouteBlockedEvent(v261, (_DWORD)Address, (_DWORD)v41, (_DWORD)v251, v13, v180);
          v40 = v239[0];
        }
        v289[1] = v43 | v289[1] & 0xFE;
        goto LABEL_146;
      }
LABEL_33:
      if ( v272 )
      {
        v180 = 2;
        if ( v40 < *(_WORD *)v272 )
          v180 = 0;
        v206 = 0;
        if ( *((_DWORD *)v41 + 16) <= *(_DWORD *)(v272 + 16) )
          v206 = v40 < *(_WORD *)v272;
        else
          v180 = 3;
        if ( !v206 )
        {
          v43 = 1;
          goto LABEL_307;
        }
        v45 = a6;
      }
      if ( (*(_BYTE *)(v44 + 395) & 1) != 0 && !v40 )
      {
        v180 = 4;
        goto LABEL_307;
      }
      v49 = *(_BYTE *)(v44 + 414);
      if ( ((v49 & 1) != 0 || (v49 & 2) != 0 && (unsigned __int8)IppIsOffLinkRoute(v41))
        && !v251
        && v45 == -1
        && ((v13 >> 28) - 1 > 2 || (v13 & 0xFFFFFFF) == 0) )
      {
        v180 = 5;
        if ( (v49 & 1) == 0 )
          v180 = 10;
        goto LABEL_307;
      }
      v50 = v261;
      v51 = (int)Address;
      v52 = v42 & 0x20;
      v53 = *(__int64 (__fastcall **)(UCHAR *))(*(_QWORD *)(v261 + 40) + 176LL);
      if ( (char *)v53 == (char *)Ipv4AddressType )
      {
        v54 = Ipv4AddressType(Address);
      }
      else if ( (char *)v53 == (char *)Ipv6AddressType )
      {
        v54 = Ipv6AddressType((__int16 *)Address);
      }
      else
      {
        v54 = v53(Address);
      }
      if ( !*((_DWORD *)v41 + 28) )
      {
        v156 = 7;
        goto LABEL_201;
      }
      v55 = *((_QWORD *)v41 + 7);
      if ( !*(_DWORD *)(v55 + 40) && v54 == 4 )
      {
        v51 = (int)Address;
        v156 = 6;
LABEL_201:
        if ( v52 )
          IppLogRouteBlockedEvent(v50, v51, (_DWORD)v41, (_DWORD)v251, v13, v156);
        v40 = v239[0];
        goto LABEL_146;
      }
      v56 = *((_QWORD *)v41 + 20);
      v57 = 0LL;
      v293 = 0LL;
      if ( v56 )
      {
        if ( (*((_BYTE *)v41 + 28) & 1) != 0 )
        {
          v154 = HIDWORD(KeGetPcr()[1].LockArray);
          v155 = *(_QWORD *)(v56 + 32);
          v293 = (volatile signed __int64 *)v56;
          v61 = *(_DWORD *)(v155 + 16) * (v154 % *(_DWORD *)(v155 + 20));
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v155 + v61), 2uLL) & 1) != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(v155 + 24), 2uLL);
          v258 = *(_DWORD *)(v56 + 24);
LABEL_188:
          v60 = 2;
          v237 = 2;
          v244 = (12345 - 1043968403 * (*(_DWORD *)((char *)v41 + v245 + 188) ^ v276)) & 0x7FFFFFFF;
          goto LABEL_189;
        }
        v57 = (_LIST_ENTRY **)v56;
        v58 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v56 + 96), 2uLL) + 2;
        if ( v58 - 2 < 1 )
          __fastfail(0xEu);
        if ( (v58 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v58 & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v56 + 8) + 316LL));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v56 + 8) + 344LL) + 88LL));
        }
      }
      else
      {
        if ( (unsigned __int8)IppIsEphemeralAddressCandidate(v263, Address) )
        {
          v201 = *(_QWORD *)v55;
          memset(&v310, 0, sizeof(v310));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v201 + 1728), &v310);
          while ( *(_DWORD *)(v201 + 1736) )
            ;
          v202 = IppFindOrCreateLocalEphemeralAddressUnderLock(Address, v55, &v293);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v310);
          if ( v202 < 0 )
            goto LABEL_487;
          goto LABEL_188;
        }
        memset(&v307, 0, sizeof(v307));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v55 + 296), &v307);
        while ( *(_DWORD *)(v55 + 304) )
          ;
        v182 = v258;
        v11 = *(_QWORD **)(v55 + 344);
        *(_OWORD *)&Context.ChainHead = 0LL;
        if ( v258 == 2 )
          v182 = 1;
        Context.Signature = 0LL;
        v57 = 0LL;
        v183 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v55 + 40LL) + 16LL) + 6LL);
        v254 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v55 + 40LL) + 16LL) + 6LL);
        v184 = RtlCompute37Hash((unsigned int)g_37HashSeed, Address, v183);
        v185 = RtlCompute37Hash(v184, v55 + 8, 4LL) | 0x80000000;
        *(_OWORD *)&Context.ChainHead = 0LL;
        RtlAcquireReadLockAtDpcLevel(v11);
        NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v11 + 2), v185, &Context);
        if ( !NextEntryHashTable )
          goto LABEL_337;
        v187 = v254;
        v188 = Address;
        do
        {
          p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
          if ( NextEntryHashTable[-2].Signature == v55
            && !memcmp(p_Blink + 21, v188, v187)
            && (!v57 || *((_DWORD *)p_Blink + 7) > *((_DWORD *)v57 + 7)) )
          {
            v57 = p_Blink;
          }
          NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v11 + 2), &Context);
        }
        while ( NextEntryHashTable );
        v13 = (unsigned int)v281;
        v41 = NeighborAtDpc;
        if ( !v57 )
          goto LABEL_337;
        v190 = _InterlockedExchangeAdd64((volatile signed __int64 *)v57 + 12, 2uLL) + 2;
        if ( v190 - 2 < 1 )
          __fastfail(0xEu);
        if ( (v190 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v190 & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)&v57[1][19].Blink + 1);
          _InterlockedDecrement((volatile signed __int32 *)&v57[1][21].Blink[5].Blink);
          _InterlockedDecrement((volatile signed __int32 *)v11 + 2);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v307);
          v50 = v261;
          LODWORD(v11) = 0;
        }
        else
        {
LABEL_337:
          _InterlockedDecrement((volatile signed __int32 *)v11 + 2);
          v191 = v57;
          if ( !v57 )
          {
            if ( v182 == 3 && (*(_DWORD *)(*(_QWORD *)(v55 + 48) + 28LL) & 2) == 0 )
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v307);
LABEL_487:
              v37 = v274;
              v238 = -1073741670;
LABEL_488:
              _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v37 + 8)) + 1LL) << 6)
                                                              + v37));
              NeighborWithoutTypeAtDpc = v271;
              v152 = v253;
              goto LABEL_433;
            }
            Neighbor = (_LIST_ENTRY **)IppCreateNeighbor(v55);
            v191 = Neighbor;
            if ( Neighbor )
              v191 = (_LIST_ENTRY **)IppInitializeNeighbor((_QWORD **)Neighbor, 0LL, Address, v182);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v307);
          v57 = v191;
          if ( !v191 )
            goto LABEL_487;
          v50 = v261;
          LODWORD(v11) = 0;
        }
      }
      if ( (BYTE3(v57[1][24].Blink) & 8) == 0 )
      {
        NeighborReachability = IppGetNeighborReachability(v57);
LABEL_47:
        v60 = NeighborReachability;
        v237 = NeighborReachability;
        goto LABEL_48;
      }
      v232 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v233 = (v232 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v232) >> 1)) >> 8;
      if ( *((_DWORD *)v57 + 7) != 6 && (HIDWORD(v57[1][3].Flink[1].Blink) & 0x10) != 0
        || (unsigned int)(v233 - *((_DWORD *)v57 + 9)) < 0x78
        || (v234 = (char *)v57[1], (*(_DWORD *)(*((_QWORD *)v234 + 6) + 28LL) & 0x10) == 0) && v234[392] >= 0
        || (*((_BYTE *)v57 + 81) & 1) != 0 )
      {
        NeighborReachability = 1;
        goto LABEL_47;
      }
      memset(&v311, 0, sizeof(v311));
      RtlAcquireWriteLockAtDpcLevel(v234 + 296, &v311);
      *((_DWORD *)v57 + 9) = v233;
      v237 = 2;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v311);
      v60 = 2;
LABEL_48:
      v61 = 12345 - 1043968403 * (*(_DWORD *)((char *)v41 + v245 + 188) ^ (unsigned int)v276);
      LODWORD(v61) = v61 & 0x7FFFFFFF;
      v244 = v61;
      if ( v57 )
      {
        v62 = (volatile signed __int64 *)v57;
        goto LABEL_50;
      }
LABEL_189:
      v62 = v293;
LABEL_50:
      v63 = v251;
      NeighborAtDpc = v62;
      if ( v251 )
      {
        if ( v251 != *((_DWORD **)v41 + 7) )
          goto LABEL_103;
      }
      else if ( (v13 & 0xFFFFFFF) != 0 )
      {
        v56 = v257;
        v64 = *((_QWORD *)v41 + 7);
        if ( (int)v257 <= ScopeLevelInterface )
          v65 = *(_DWORD *)(v64 + 8);
        else
          v65 = (int)v257 >= ScopeLevelGlobal ? **(_DWORD **)v64 : *(_DWORD *)(v64 + 4LL * (int)v257 + 768) & 0xFFFFFFF;
        if ( (v13 & 0xFFFFFFF) != v65 )
        {
          v63 = v251;
LABEL_103:
          if ( (byte_1402338A5 & 0x20) != 0 )
          {
            v100 = scopeid_unspecified.0;
            memset(v315, 0, sizeof(v315));
            LODWORD(v299) = 9 - (v63 != 0LL);
            v101 = *(_QWORD *)(v50 + 40);
            memset(v314, 0, sizeof(v314));
            memset(v313, 0, sizeof(v313));
            LOWORD(v259) = *(_WORD *)(v101 + 28);
            if ( (_WORD)v259 == 23 )
            {
              v161 = *(__m128i *)Address;
              v162 = scopeid_unspecified.0;
              *(_QWORD *)&v313[0] = 23LL;
              DWORD2(v313[1]) = scopeid_unspecified;
              *(__m128i *)((char *)v313 + 8) = v161;
              v163 = Ipv6AddressScope((char *)v313 + 8, v61);
              if ( !(unsigned __int16)_mm_cvtsi128_si32(v161)
                && !WORD2(v313[1])
                && !*(_DWORD *)((char *)v313 + 10)
                && !LOWORD(v313[1])
                && __PAIR32__(WORD1(v313[1]), 0) == HIWORD(v313[0])
                && WORD3(v313[1]) == 256
                || v163 == 14 )
              {
                v162 = 0;
                DWORD2(v313[1]) = 0;
              }
              if ( *(unsigned int *)&v162 >> 28 == v163 )
                DWORD2(v313[1]) = *(_DWORD *)&v162 & 0xFFFFFFF;
            }
            else
            {
              DWORD1(v313[0]) = *(_DWORD *)Address;
              *((_QWORD *)&v313[0] + 1) = 0LL;
              LODWORD(v313[0]) = 2;
            }
            v102 = (__int64 *)*((_QWORD *)v41 + 7);
            v282 = 0LL;
            v252 = 0;
            v103 = *v102;
            memset(v312, 0, 72);
            v104 = *(_QWORD *)(v103 + 40);
            v105 = *(unsigned __int16 *)(v104 + 28);
            if ( (_DWORD)v105 == 2 )
            {
              v106 = *((_BYTE *)v41 + 28);
              v240 = 0;
              v241 = 0;
              v292 = 0LL;
              v287 = 0LL;
              v288 = 0LL;
              v255 = 0;
              if ( v106 >= 0 )
              {
                v116 = -1073741275;
              }
              else
              {
                v254 = 0;
                if ( (v106 & 1) == 0 )
                {
                  v107 = *((_QWORD *)v41 + 20);
                  if ( v107 )
                    v102 = *(__int64 **)(v107 + 16);
                }
                v108 = v102[2];
                PtGetKey(v41, &v292, &v255);
                v109 = *(__int64 (__fastcall **)(int, int, int, int, __int64, __int64))(v104 + 192);
                if ( v109 == Ipv4pParseRouteKey )
                {
                  v110 = v292;
                  v111 = v255;
                  v287 = v292;
                  if ( v255 > 0x20u )
                    v111 = 32;
                  v112 = v255 - 32;
                  v240 = v111;
                  if ( v255 <= 0x20u )
                    v112 = 0;
                  v113 = v292 + 1;
                  v241 = v112;
                  v288 = v292 + 1;
                }
                else
                {
                  if ( v109 == Ipv6pParseRouteKey )
                    Ipv6pParseRouteKey(
                      (_DWORD)v292,
                      v255,
                      (unsigned int)&v287,
                      (unsigned int)&v240,
                      (__int64)&v288,
                      (__int64)&v241);
                  else
                    v109((int)v292, v255, (int)&v287, (int)&v240, (__int64)&v288, (__int64)&v241);
                  v113 = v288;
                  v110 = v287;
                  v112 = v241;
                  v111 = v240;
                }
                v100 = scopeid_unspecified.0;
                if ( (int *)v104 == &Ipv4Global )
                {
                  DWORD1(v312[0]) = *v110;
                  HIDWORD(v312[0]) = *v113;
                  v114 = *((_QWORD *)v41 + 7);
                  LOBYTE(v312[1]) = v112;
                  BYTE8(v312[0]) = v111;
                  *(_QWORD *)&v312[2] = v108;
                  v115 = *(_QWORD *)(v114 + 16);
                  LODWORD(v114) = *((_DWORD *)v41 + 48);
                  *((_QWORD *)&v312[1] + 1) = v115;
                  v116 = v254;
                  DWORD2(v312[2]) = v114;
                }
                else
                {
                  v157 = *(_OWORD *)v110;
                  v158 = *((_QWORD *)v41 + 7);
                  BYTE6(v312[2]) = v112;
                  *(_OWORD *)((char *)v312 + 4) = v157;
                  BYTE4(v312[1]) = v111;
                  v159 = *(_OWORD *)v113;
                  *((_QWORD *)&v312[2] + 1) = *(_QWORD *)(v158 + 16);
                  v116 = v254;
                  *(_OWORD *)((char *)&v312[1] + 6) = v159;
                  *(_QWORD *)&v312[3] = v108;
                  *(_OWORD *)((char *)&v312[3] + 8) = *((_OWORD *)v41 + 12);
                }
              }
              v117 = v312;
              if ( v116 < 0 )
                v117 = 0LL;
              if ( v117 )
              {
                v118 = *((unsigned __int8 *)v117 + 8);
                v119 = (_OWORD *)((char *)v117 + 40);
                v252 = v118;
                v120 = (volatile signed __int64 *)((char *)v117 + 4);
                if ( v117 != (_OWORD *)-40LL )
                  goto LABEL_123;
LABEL_636:
                v254 = 0;
                memset(v314, 0, sizeof(v314));
LABEL_234:
                v121 = sockaddr_size[0];
                goto LABEL_126;
              }
LABEL_635:
              v120 = v282;
              goto LABEL_636;
            }
            v100 = scopeid_unspecified.0;
            if ( (int)IppGetRouteKeyUnderLock(v41, v312, v56) < 0 )
              goto LABEL_635;
            v118 = BYTE4(v312[1]);
            v120 = (volatile signed __int64 *)((char *)v312 + 4);
            v252 = BYTE4(v312[1]);
            v119 = (_OWORD *)((char *)&v312[3] + 8);
            if ( (unsigned int)v105 < 0x23 )
            {
LABEL_123:
              v252 = v118;
              v254 = sockaddr_size[v105];
              if ( (_DWORD)v105 == 23 )
              {
                v164 = *v119;
                *(_QWORD *)&v314[0] = 23LL;
                DWORD2(v314[1]) = v100;
                *(_OWORD *)((char *)v314 + 8) = v164;
                IN6_UNCANONICALIZE_SCOPE_ID((char *)v314 + 8, (char *)&v314[1] + 8);
                v100 = scopeid_unspecified.0;
                goto LABEL_234;
              }
              v121 = sockaddr_size[0];
            }
            else
            {
              v121 = sockaddr_size[0];
              v254 = sockaddr_size[0];
            }
            DWORD1(v314[0]) = *(_DWORD *)v119;
            *((_QWORD *)&v314[0] + 1) = 0LL;
            LODWORD(v314[0]) = 2;
LABEL_126:
            if ( v120 )
            {
              if ( (unsigned int)v105 >= 0x23 )
              {
                v122 = v121;
LABEL_129:
                DWORD1(v315[0]) = *(_DWORD *)v120;
                *((_QWORD *)&v315[0] + 1) = 0LL;
                LODWORD(v315[0]) = 2;
              }
              else
              {
                v122 = sockaddr_size[v105];
                if ( (_DWORD)v105 != 23 )
                  goto LABEL_129;
                v165 = *(_OWORD *)v120;
                *(_QWORD *)&v315[0] = 23LL;
                DWORD2(v315[1]) = v100;
                *(_OWORD *)((char *)v315 + 8) = v165;
                IN6_UNCANONICALIZE_SCOPE_ID((char *)v315 + 8, (char *)&v315[1] + 8);
              }
            }
            else
            {
              v122 = 0;
              memset(v315, 0, sizeof(v315));
            }
            if ( (byte_1402338A5 & 0x20) != 0 )
            {
              v123 = SOCKADDR_SIZE(v259);
              McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer(
                v125,
                v124,
                v126,
                *(_DWORD *)v261,
                v123,
                (__int64)v313,
                v252,
                v122,
                (__int64)v315,
                v254,
                (__int64)v314,
                *(_DWORD *)(v126 + 8),
                *((_DWORD *)v41 + 31),
                v127,
                v124,
                (char)v299);
            }
          }
          v75 = v244;
          v92 = v237;
          goto LABEL_92;
        }
      }
      v67 = v250;
      v68 = v256;
      v69 = (unsigned __int8)v260;
      if ( !*((_QWORD *)v41 + 20) )
        v69 = 1;
      v282 = (volatile signed __int64 *)v250;
      v260 = v69;
      v70 = byte_1402338A5 & 0x20;
      v299 = v253;
      v252 = v256;
      v254 = v278;
      if ( !v253 )
        goto LABEL_86;
      v302 = 0LL;
      v71 = 0;
      v303 = 0LL;
      v264[0] = 0;
      v265 = 0;
      v259 = 0;
      if ( v60 > v256 )
      {
        v71 = 1;
      }
      else
      {
        if ( v60 >= v256 )
        {
          PtGetKey(v41, &v302, v264);
          PtGetKey(v67, &v303, &v265);
          if ( v264[0] > v265 )
          {
            v71 = 1;
          }
          else
          {
            if ( v264[0] >= v265 )
            {
              IsRouteDead = IppIsRouteDead((__int64)v41);
              if ( IsRouteDead != IppIsRouteDead((__int64)v250) )
              {
                v30 = IsRouteDead == 0;
                LODWORD(v11) = 6;
                v75 = v244;
                v71 = 1;
                v259 = 6;
                if ( !v30 )
                  v71 = -1;
                goto LABEL_72;
              }
              v73 = *((_DWORD *)v41 + 31) + *(_DWORD *)(*((_QWORD *)v41 + 7) + 400LL);
              v74 = *((_DWORD *)v250 + 31) + *(_DWORD *)(*((_QWORD *)v250 + 7) + 400LL);
              if ( v73 < v74 )
              {
                v71 = 1;
                goto LABEL_70;
              }
              if ( v73 > v74 )
              {
                v71 = -1;
LABEL_70:
                v75 = v244;
                v76 = 3;
              }
              else
              {
                v75 = v244;
                if ( v244 <= v278 )
                {
                  if ( v244 < v278 )
                  {
                    v71 = -1;
                    goto LABEL_384;
                  }
LABEL_72:
                  v60 = v237;
                  v68 = v256;
                  goto LABEL_73;
                }
                v71 = 1;
LABEL_384:
                v76 = 4;
              }
              v259 = v76;
              LODWORD(v11) = v76;
              goto LABEL_72;
            }
            v71 = -1;
          }
          v75 = v244;
          LODWORD(v11) = 2;
          v259 = 2;
          goto LABEL_72;
        }
        v71 = -1;
      }
      v75 = v244;
      LODWORD(v11) = 1;
      v259 = 1;
LABEL_73:
      if ( v71 > 0 )
      {
        if ( v68 == 1 && !v236 )
          v236 = (int)IppCompareRoutes((_DWORD)v41, v60, 0, (_DWORD)v250, 2, 0, 0LL) < v71;
        if ( v70 )
        {
          v77 = *(_QWORD *)(v261 + 40);
          v78 = 0;
          memset(v319, 0, sizeof(v319));
          v283 = 0;
          v286 = 0;
          v291 = 0;
          v277 = 0;
          v285 = 0;
          v290 = 0;
          memset(v317, 0, sizeof(v317));
          memset(v318, 0, sizeof(v318));
          memset(v316, 0, sizeof(v316));
          memset(v320, 0, sizeof(v320));
          v79 = *(_WORD *)(v77 + 28);
          INETADDR_SETSOCKADDR(v79, (__int64)v320, (__int128 *)Address, scopeid_unspecified.Value, 0);
          IppGetAddressesFromRoute((__int64)v41, 0LL, &v291, v319, &v277, v317, &v283);
          if ( v250 )
          {
            IppGetAddressesFromRoute((__int64)v250, 0LL, &v285, v318, &v290, v316, &v286);
            v78 = v286;
          }
          if ( NeighborAtDpc )
          {
            v80 = SOCKADDR_SIZE(v79);
            v277 = v80;
            Hop = (__int128 *)IppAddressFromNextHop(v81);
            INETADDR_SETSOCKADDR(v79, (__int64)v317, Hop, scopeid_unspecified.Value, 0);
          }
          else
          {
            v80 = v277;
          }
          v83 = SOCKADDR_SIZE(v79);
          v290 = v83;
          v84 = (__int128 *)IppAddressFromNextHop((__int64)v253);
          INETADDR_SETSOCKADDR(v79, (__int64)v316, v84, scopeid_unspecified.Value, 0);
          if ( (byte_1402338A5 & 0x20) != 0 )
          {
            v85 = SOCKADDR_SIZE(v79);
            McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer(
              v87,
              v86,
              v85,
              *(_DWORD *)v261,
              v85,
              (__int64)v320,
              v283,
              v291,
              (__int64)v319,
              v80,
              (__int64)v317,
              *(_DWORD *)(v86 + 8),
              *(_DWORD *)(v86 + 400),
              *((_DWORD *)v41 + 31),
              v78,
              v285,
              (__int64)v318,
              v83,
              (__int64)v316,
              v90,
              v89,
              v88,
              v259);
          }
        }
        if ( *(_DWORD *)v253 == 1634496585 )
        {
          IppDereferenceLocalAddress(v253);
        }
        else if ( *(_DWORD *)v253 == 1701736521 )
        {
          IppDereferenceNeighbor(v253);
        }
        v62 = NeighborAtDpc;
LABEL_86:
        if ( *(_DWORD *)v62 == 1634496585 )
        {
          v179 = *((_QWORD *)v62 + 4);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v179
                                            + (unsigned int)(*(_DWORD *)(v179 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v179 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(v179 + 24), 2uLL);
        }
        else if ( *(_DWORD *)v62 == 1701736521 )
        {
          v91 = _InterlockedExchangeAdd64(v62 + 12, 2uLL) + 2;
          if ( v91 - 2 < 1 )
            __fastfail(0xEu);
          if ( (v91 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v91 & 1) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v62 + 1) + 316LL));
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v62 + 1) + 344LL) + 88LL));
          }
        }
        v92 = v237;
        v93 = (char *)v41;
        v75 = v244;
        v250 = (PVOID)v41;
        v253 = (PVOID)v62;
        v256 = v237;
        v278 = v244;
        goto LABEL_91;
      }
      if ( v60 == 1 && !v236 )
        v236 = (int)IppCompareRoutes((_DWORD)v41, 2, 0, (_DWORD)v250, v68, 0, 0LL) > v71;
      if ( v70 )
      {
        if ( !v71 )
          LODWORD(v11) = 5;
        IppLogRouteSelectionEvent(
          v261,
          (_DWORD)Address,
          (_DWORD)v250,
          (_DWORD)v41,
          (__int64)v253,
          (__int64)NeighborAtDpc,
          (_DWORD)v11);
        v93 = (char *)v250;
        LODWORD(v62) = (_DWORD)NeighborAtDpc;
        v92 = v237;
      }
      else
      {
        v93 = (char *)v250;
        v92 = v237;
        LODWORD(v62) = (_DWORD)NeighborAtDpc;
      }
LABEL_91:
      if ( !v272 )
        goto LABEL_92;
      if ( v93 == (char *)v41 )
      {
        if ( !v282 )
          goto LABEL_92;
        v217 = IppAddQualifiedRouteAndNextHop(v272, (_DWORD)v282, (_DWORD)v299, v252, v254);
      }
      else
      {
        v217 = IppAddQualifiedRouteAndNextHop(v272, (_DWORD)v41, (_DWORD)v62, v92, v75);
      }
      if ( v217 < 0 )
        goto LABEL_487;
LABEL_92:
      if ( v251 )
      {
        if ( (v13 & 0xFFFFFFF) != 0 )
        {
          v166 = *((_QWORD *)v41 + 7);
          if ( (int)v257 <= ScopeLevelInterface )
            v167 = *(_DWORD *)(v166 + 8);
          else
            v167 = (int)v257 >= ScopeLevelGlobal
                 ? **(_DWORD **)v166
                 : *(_DWORD *)(v166 + 4LL * (int)v257 + 768) & 0xFFFFFFF;
          if ( (v13 & 0xFFFFFFF) != v167 )
          {
LABEL_94:
            if ( P )
            {
              v94 = 0;
              v304 = 0LL;
              v305 = 0LL;
              v266[0] = 0;
              v269 = 0;
              if ( v237 > v262 )
              {
                v97 = v244;
                v94 = 1;
                goto LABEL_195;
              }
              if ( v237 < v262 )
              {
                v97 = v244;
                goto LABEL_193;
              }
              PtGetKey(v41, &v304, v266);
              PtGetKey(v273, &v305, &v269);
              if ( v266[0] > v269 )
              {
                v97 = v244;
                v94 = 1;
                goto LABEL_195;
              }
              if ( v266[0] < v269 )
              {
                v97 = v244;
                goto LABEL_193;
              }
              v95 = IppIsRouteDead((__int64)v41);
              if ( v95 == IppIsRouteDead((__int64)v273) )
              {
                v96 = (int)v273;
                v97 = v244;
                v98 = *((_DWORD *)v41 + 31) + *(_DWORD *)(*((_QWORD *)v41 + 7) + 400LL);
                v99 = *((_DWORD *)v273 + 31) + *(_DWORD *)(*((_QWORD *)v273 + 7) + 400LL);
                if ( v98 < v99 )
                {
                  v94 = 1;
                  goto LABEL_195;
                }
                if ( v98 > v99 )
                {
LABEL_193:
                  v94 = -1;
                }
                else
                {
                  if ( v244 <= v284 )
                  {
                    if ( v244 >= v284 )
                      goto LABEL_210;
                    goto LABEL_193;
                  }
                  v94 = 1;
                }
              }
              else
              {
                v30 = v95 == 0;
                v94 = 1;
                v97 = v244;
                if ( !v30 )
                  v94 = -1;
              }
              if ( v94 <= 0 )
              {
                v96 = (int)v273;
LABEL_210:
                if ( v237 == 1 && !v235 )
                  v235 = (int)IppCompareRoutes((_DWORD)v41, 2, 0, v96, v262, 0, 0LL) > v94;
                goto LABEL_139;
              }
LABEL_195:
              if ( v262 == 1 && !v235 )
                v235 = (int)IppCompareRoutes((_DWORD)v41, v237, 0, (_DWORD)v273, 2, 0, 0LL) < v94;
              if ( *(_DWORD *)P == 1634496585 )
              {
                IppDereferenceLocalAddress(P);
              }
              else if ( *(_DWORD *)P == 1701736521 )
              {
                IppDereferenceNeighbor(P);
              }
            }
            else
            {
              v97 = v244;
            }
            v128 = NeighborAtDpc;
            if ( *(_DWORD *)NeighborAtDpc == 1634496585 )
            {
              v160 = *((_QWORD *)NeighborAtDpc + 4);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v160
                                                + (unsigned int)(*(_DWORD *)(v160 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v160 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedAdd64((volatile signed __int64 *)(v160 + 24), 2uLL);
            }
            else if ( *(_DWORD *)NeighborAtDpc == 1701736521 )
            {
              v129 = _InterlockedExchangeAdd64(NeighborAtDpc + 12, 2uLL) + 2;
              if ( v129 - 2 < 1 )
                __fastfail(0xEu);
              if ( (v129 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v129 & 1) != 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v128 + 1) + 316LL));
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v128 + 1) + 344LL) + 88LL));
              }
            }
            P = (PVOID)v128;
            v273 = v41;
            v262 = v237;
            v284 = v97;
            goto LABEL_139;
          }
        }
        IppCompareAndUpdateNextHop(
          v261,
          (IN6_ADDR *)Address,
          0,
          (__int64)NeighborAtDpc,
          (__int64)v41,
          v92,
          v75,
          (__int64 *)&v271,
          &v297,
          &v279,
          &v295,
          &v247);
      }
      if ( (v13 & 0xFFFFFFF) != 0 )
        goto LABEL_94;
LABEL_139:
      if ( v57 )
      {
        v130 = _InterlockedExchangeAdd64((volatile signed __int64 *)v57 + 12, 0xFFFFFFFFFFFFFFFEuLL) - 2;
        if ( v130 < 0 )
          __fastfail(0xEu);
        if ( (v130 & 0xFFFFFFFFFFFFFFFEuLL) == 0 && (v130 & 1) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)&v57[1][19].Blink + 1);
          _InterlockedIncrement((volatile signed __int32 *)&v57[1][21].Blink[5].Blink);
        }
        if ( !v130 )
        {
          v131 = v57[2];
          ExFreePoolWithTag(v57, 0);
          if ( v131 )
            IppDereferenceSubInterface(v131);
        }
      }
      else
      {
        IppDereferenceLocalAddress(v293);
      }
      v40 = v239[0];
      v11 = 0LL;
LABEL_146:
      v41 = v296;
      NeighborAtDpc = v296;
    }
    while ( v270 != v296 );
    v21 = v256;
    if ( v256 >= 2 )
    {
      v267 = v40;
      break;
    }
  }
  v132 = v251;
  if ( !v251 && (v133 = v253) != 0LL )
  {
    if ( *(_DWORD *)v253 == 1634496585 )
    {
      v200 = *((_QWORD *)v253 + 4);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v200
                                        + (unsigned int)(*(_DWORD *)(v200 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v200 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v200 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v253 == 1701736521 )
    {
      v197 = _InterlockedExchangeAdd64((volatile signed __int64 *)v253 + 12, 2uLL) + 2;
      if ( v197 - 2 < 1 )
        __fastfail(0xEu);
      if ( (v197 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v197 & 1) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v133[1] + 316LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v133[1] + 344LL) + 88LL));
      }
    }
    v135 = (volatile signed __int64 *)v250;
    v134 = v133;
    v136 = v236;
    v297 = (volatile signed __int64 *)v250;
    v247 = v236;
    v271 = v133;
    v279 = v21;
  }
  else
  {
    v134 = v271;
    v135 = v297;
    v21 = v279;
    v136 = v247;
  }
  if ( (v13 & 0xFFFFFFF) != 0 || !v134 )
  {
    v137 = v235;
  }
  else
  {
    if ( *(_DWORD *)v134 == 1634496585 )
    {
      CarAcquireCacheAwareReference(v134[4], 1LL);
    }
    else if ( *(_DWORD *)v134 == 1701736521 )
    {
      IppReferenceNeighborEx(v134, 1LL);
    }
    P = v134;
    v137 = v136;
    v273 = v135;
    v262 = v21;
    v235 = v136;
  }
  LOBYTE(v138) = v260;
  if ( (_BYTE)v260 )
  {
    v138 = (int)v250;
    if ( !*((_QWORD *)v250 + 20) || (v138 = *((unsigned __int8 *)v250 + 28), (v138 & 1) != 0) )
    {
      LOBYTE(v138) = 0;
      v260 = v138;
    }
    else
    {
      LOBYTE(v138) = v260;
    }
  }
  if ( v236 || v136 || v137 || (_BYTE)v138 )
  {
    LongestMatch = PtGetLongestMatch(v275, v321, &v270);
    v199 = v13 & 0xFFFFFFF;
LABEL_394:
    if ( LongestMatch < 0 || (PtGetKey(v270, &v300, v239), v239[0] < v267) )
    {
      v132 = v251;
      v11 = 0LL;
      goto LABEL_159;
    }
    v208 = v270;
    while ( 1 )
    {
      v209 = *(unsigned int *)(*((_QWORD *)v208 + 7) + 1012LL);
      v282 = (volatile signed __int64 *)(*((_QWORD *)v208 + 1) - 8LL);
      if ( (unsigned __int8)IppForwardingTagConstraintMatch(a6, v209, a7) )
      {
        if ( v272 )
        {
          v212 = 0LL;
          v211 = 0;
          if ( *((_DWORD *)v208 + 16) <= *(_DWORD *)(v272 + 16) )
            v211 = v239[0] < *(_WORD *)v272;
          if ( !v211 )
            goto LABEL_523;
        }
        else
        {
          v212 = 0LL;
        }
        if ( (*(_BYTE *)(v210 + 395) & 1) == 0 || v239[0] )
        {
          if ( (v213 = *(_BYTE *)(v210 + 414), (v213 & 1) == 0)
            && ((v213 & 2) == 0 || !(unsigned __int8)IppIsOffLinkRoute(v208))
            || v251
            || a6 != -1
            || (v13 >> 28) - 1 <= 2 && v199 )
          {
            if ( v211 && *((_DWORD *)v208 + 28) )
              break;
          }
        }
      }
LABEL_523:
      v208 = v282;
      if ( v270 == v282 )
      {
        LongestMatch = PtGetNextShorterMatch(v274, v270, &v270);
        goto LABEL_394;
      }
    }
    if ( v235 && (int)IppCompareRoutes((_DWORD)v208, 2, 0, (_DWORD)v273, v262, v212, v212) > 0 )
      goto LABEL_471;
    if ( !v199
      || ((v224 = *((_QWORD *)v208 + 7), (int)v257 <= ScopeLevelInterface)
        ? (v225 = *(_DWORD *)(v224 + 8))
        : (int)v257 >= ScopeLevelGlobal
        ? (v225 = **(_DWORD **)v224)
        : (v225 = *(_DWORD *)(v224 + 4LL * (int)v257 + 768) & 0xFFFFFFF),
          v199 == v225) )
    {
      if ( v136 && (int)IppCompareRoutes((_DWORD)v208, 2, 0, (_DWORD)v135, v21, 0, 0LL) > 0 )
        goto LABEL_471;
    }
    v216 = v251;
    if ( v251 )
    {
      if ( v251 != *((_DWORD **)v208 + 7) )
        goto LABEL_523;
    }
    else
    {
      if ( v199 )
      {
        v226 = *((_QWORD *)v208 + 7);
        if ( (int)v257 <= ScopeLevelInterface )
          v227 = *(_DWORD *)(v226 + 8);
        else
          v227 = (int)v257 >= ScopeLevelGlobal
               ? **(_DWORD **)v226
               : *(_DWORD *)(v226 + 4LL * (int)v257 + 768) & 0xFFFFFFF;
        if ( v199 != v227 )
          goto LABEL_490;
      }
      v216 = v251;
    }
    if ( !v236 )
    {
LABEL_478:
      if ( v216 )
      {
        if ( v216 != *((_DWORD **)v208 + 7) )
          goto LABEL_523;
        goto LABEL_497;
      }
LABEL_490:
      if ( v199 )
      {
        v218 = *((_QWORD *)v208 + 7);
        if ( (int)v257 <= ScopeLevelInterface )
          v219 = *(_DWORD *)(v218 + 8);
        else
          v219 = (int)v257 >= ScopeLevelGlobal
               ? **(_DWORD **)v218
               : *(_DWORD *)(v218 + 4LL * (int)v257 + 768) & 0xFFFFFFF;
        if ( v199 != v219 )
          goto LABEL_523;
      }
LABEL_497:
      if ( (_BYTE)v260 )
      {
        if ( !*((_QWORD *)v208 + 20) )
        {
          v221 = *((_QWORD *)v208 + 7);
          if ( v221 == *((_QWORD *)v250 + 7) && (!v272 || v239[0] < *(_WORD *)v272) )
          {
            NeighborAtDpc = (volatile signed __int64 *)IppFindOrCreateNeighborAtDpc(v221, 0LL, (__int64)Address, v258);
            v222 = NeighborAtDpc;
            if ( !NeighborAtDpc )
              goto LABEL_487;
            if ( (byte_1402338A5 & 0x20) != 0 )
            {
              IppLogRouteSelectionEvent(
                v261,
                (_DWORD)Address,
                (_DWORD)v208,
                (_DWORD)v250,
                (__int64)NeighborAtDpc,
                (__int64)v253,
                7);
              v222 = NeighborAtDpc;
            }
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              WPP_SF_qqqq(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11LL,
                WPP_GLOBAL_Control,
                v250,
                v253,
                v208,
                NeighborAtDpc);
              v222 = NeighborAtDpc;
            }
            if ( P == v253 )
            {
              if ( P )
              {
                if ( *(_DWORD *)P == 1634496585 )
                {
                  IppDereferenceLocalAddress(P);
                }
                else if ( *(_DWORD *)P == 1701736521 )
                {
                  IppDereferenceNeighbor(P);
                }
              }
              IppReferenceNeighborEx(NeighborAtDpc, 1LL);
              v222 = NeighborAtDpc;
              P = (PVOID)NeighborAtDpc;
            }
            v223 = v253;
            if ( v134 == v253 )
            {
              if ( v134 )
              {
                if ( *(_DWORD *)v134 == 1634496585 )
                {
                  IppDereferenceLocalAddress(v134);
                }
                else if ( *(_DWORD *)v134 == 1701736521 )
                {
                  IppDereferenceNeighbor(v134);
                }
              }
              IppReferenceNeighborEx(NeighborAtDpc, 1LL);
              v222 = NeighborAtDpc;
              v223 = v253;
              v134 = NeighborAtDpc;
              v271 = (PVOID)NeighborAtDpc;
            }
            if ( !v223 )
              goto LABEL_521;
            if ( *v223 == 1634496585 )
            {
              IppDereferenceLocalAddress(v223);
            }
            else
            {
              if ( *v223 != 1701736521 )
              {
LABEL_521:
                if ( v272 )
                {
                  IppRemoveQualifiedRouteAndNextHop(v272, v208);
                  if ( (int)IppAddQualifiedRouteAndNextHop(v272, (_DWORD)v250, (_DWORD)v253, 2, 0) < 0 )
                    goto LABEL_487;
                  v222 = NeighborAtDpc;
                }
                v253 = (PVOID)v222;
                v250 = (PVOID)v208;
                LOBYTE(v260) = 0;
                goto LABEL_523;
              }
              IppDereferenceNeighbor(v223);
            }
            v222 = NeighborAtDpc;
            goto LABEL_521;
          }
        }
      }
      goto LABEL_523;
    }
    if ( (int)IppCompareRoutes((_DWORD)v208, 2, 0, (_DWORD)v250, v256, 0, 0LL) > 0 )
    {
LABEL_471:
      v214 = (void *)*((_QWORD *)v208 + 20);
      v263 = v214;
      if ( v214 )
      {
        if ( (*((_BYTE *)v208 + 28) & 1) != 0 )
        {
          v215 = 0LL;
          v263 = 0LL;
        }
        else
        {
          IppReferenceNeighborEx(v214, 1LL);
          v215 = v263;
        }
      }
      else
      {
        v215 = (void *)IppFindOrCreateNeighborAtDpc(*((_QWORD *)v208 + 7), 0LL, (__int64)Address, v258);
        v263 = v215;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, WPP_GLOBAL_Control, v250, v253, v208, v215);
        v215 = v263;
      }
      if ( v215 )
      {
        IppProbeNeighborReachability();
        IppDereferenceNeighbor(v263);
      }
    }
    v216 = v251;
    goto LABEL_478;
  }
LABEL_159:
  v139 = v250;
  if ( v250 )
  {
    v140 = v272;
    if ( v272 )
    {
      v141 = (_QWORD *)*((_QWORD *)v250 + 7);
      v306 = 0LL;
      v242 = 0;
      v243 = 0;
      v275 = 0LL;
      v251 = 0LL;
      v281 = 0LL;
      v245 = 0;
      v142 = *(_QWORD *)(*v141 + 40LL);
      v143 = *((_BYTE *)v250 + 28);
      if ( v143 < 0 )
      {
        if ( (v143 & 1) == 0 )
        {
          v144 = *((_QWORD *)v250 + 20);
          if ( v144 )
            v141 = *(_QWORD **)(v144 + 16);
        }
        v145 = v141[2];
        PtGetKey(v250, &v275, &v245);
        v146 = *(__int64 (__fastcall **)(int, int, int, int, __int64, __int64))(v142 + 192);
        if ( v146 == Ipv4pParseRouteKey )
        {
          v147 = v275;
          v148 = v245;
          v251 = v275;
          if ( v245 > 0x20u )
            v148 = 32;
          v149 = v245 - 32;
          v150 = v275 + 1;
          v242 = v148;
          if ( v245 <= 0x20u )
            v149 = 0;
          v281 = v275 + 1;
          v243 = v149;
        }
        else
        {
          if ( v146 == Ipv6pParseRouteKey )
            Ipv6pParseRouteKey(
              (_DWORD)v275,
              v245,
              (unsigned int)&v251,
              (unsigned int)&v242,
              (__int64)&v281,
              (__int64)&v243);
          else
            v146((int)v275, v245, (int)&v251, (int)&v242, (__int64)&v281, (__int64)&v243);
          v150 = v281;
          v147 = v251;
          v149 = v243;
          v148 = v242;
        }
        if ( (int *)v142 == &Ipv4Global )
        {
          *(_DWORD *)(v140 + 52) = *v147;
          *(_BYTE *)(v140 + 56) = v148;
          *(_DWORD *)(v140 + 60) = *v150;
          *(_BYTE *)(v140 + 64) = v149;
          *(_QWORD *)(v140 + 72) = *(_QWORD *)(*((_QWORD *)v139 + 7) + 16LL);
          *(_QWORD *)(v140 + 80) = v145;
          *(_DWORD *)(v140 + 88) = *((_DWORD *)v139 + 48);
        }
        else
        {
          v195 = *(_OWORD *)v147;
          *(_BYTE *)(v140 + 68) = v148;
          *(_OWORD *)(v140 + 52) = v195;
          v196 = *(_OWORD *)v150;
          *(_BYTE *)(v140 + 86) = v149;
          *(_OWORD *)(v140 + 70) = v196;
          *(_QWORD *)(v140 + 88) = *(_QWORD *)(*((_QWORD *)v139 + 7) + 16LL);
          *(_QWORD *)(v140 + 96) = v145;
          *(_OWORD *)(v140 + 104) = *((_OWORD *)v139 + 12);
        }
      }
      PtGetKey(v139, &v306, v140);
    }
    if ( v294 && _InterlockedIncrement64((volatile signed __int64 *)v139 + 4) <= 1 )
      __fastfail(0xEu);
    v248 = *((_QWORD *)v139 + 20) && (*((_BYTE *)v139 + 28) & 1) == 0;
  }
  v151 = P;
  v152 = v253;
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v274 + 8)) + 1LL) << 6) + v274));
  NeighborWithoutTypeAtDpc = v271;
  if ( v151 && v271 && v152 )
  {
LABEL_182:
    if ( *(_DWORD *)v151 == 1634496585 )
    {
      IppDereferenceLocalAddress(v151);
    }
    else if ( *(_DWORD *)v151 == 1701736521 )
    {
      IppDereferenceNeighbor(v151);
    }
    goto LABEL_272;
  }
  if ( v258 != 3 && v257 != ScopeLevelLink )
    goto LABEL_271;
  v168 = v261;
  if ( v151 )
  {
LABEL_353:
    if ( !NeighborWithoutTypeAtDpc )
    {
      if ( (v13 & 0xFFFFFFF) != 0 )
      {
        DefaultInterfaceForZone = IppFindDefaultInterfaceForZone(v168, v13);
        v193 = Address;
        v230 = (void *)DefaultInterfaceForZone;
        if ( DefaultInterfaceForZone )
        {
          NeighborWithoutTypeAtDpc = (_QWORD *)IppFindOrCreateNeighborWithoutTypeAtDpc(
                                                 DefaultInterfaceForZone,
                                                 0LL,
                                                 Address);
          IppDereferenceInterface(v230);
          if ( !NeighborWithoutTypeAtDpc )
          {
            v152 = v253;
            goto LABEL_432;
          }
        }
LABEL_357:
        v152 = v253;
        if ( !v253 )
        {
          if ( v132 )
          {
            v152 = (_QWORD *)IppFindOrCreateNeighborWithoutTypeAtDpc(v132, 0LL, v193);
            if ( !v152 )
              goto LABEL_432;
          }
          else if ( NeighborWithoutTypeAtDpc )
          {
            if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1634496585 )
            {
              CarAcquireCacheAwareReference(NeighborWithoutTypeAtDpc[4], 1LL);
            }
            else if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1701736521 )
            {
              IppReferenceNeighborEx(NeighborWithoutTypeAtDpc, 1LL);
            }
            v152 = NeighborWithoutTypeAtDpc;
          }
        }
LABEL_271:
        if ( v151 )
          goto LABEL_182;
LABEL_272:
        if ( NeighborWithoutTypeAtDpc )
        {
          if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1634496585 )
          {
            IppDereferenceLocalAddress(NeighborWithoutTypeAtDpc);
          }
          else if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1701736521 )
          {
            IppDereferenceNeighbor(NeighborWithoutTypeAtDpc);
          }
        }
        if ( a6 == -1 )
        {
          if ( v152 )
          {
            v176 = v152[1];
            if ( v176 )
            {
              v177 = *(_BYTE *)(v176 + 414);
              if ( (v177 & 1) != 0 || (v177 & 2) != 0 && v248 )
              {
                v231 = 2;
                if ( !v132 )
                  v231 = 4;
                *v289 |= v231;
LABEL_280:
                *v298 = (__int64)v152;
                if ( v272 && !v139 )
                  *(_BYTE *)(v272 + 20) |= 1u;
                if ( v294 )
                  *v294 = v139;
                return 0LL;
              }
            }
          }
        }
        if ( v152 != v151 )
        {
          v203 = *v289;
          if ( v152 == NeighborWithoutTypeAtDpc )
            *v289 = v203 | 4;
          else
            *v289 = v203 | 2;
        }
        if ( v152 )
          goto LABEL_280;
        if ( v272 )
          *(_BYTE *)(v272 + 20) |= 1u;
        if ( (v13 & 0xFFFFFFF) != 0 )
        {
          result = 3221226021LL;
          if ( !NeighborWithoutTypeAtDpc && v132 )
            return 3221225991LL;
          return result;
        }
        return 3221226021LL;
      }
      if ( v151 )
      {
        if ( *(_DWORD *)v151 == 1634496585 )
        {
          CarAcquireCacheAwareReference(v151[4], 1LL);
        }
        else if ( *(_DWORD *)v151 == 1701736521 )
        {
          IppReferenceNeighborEx(v151, 1LL);
        }
        NeighborWithoutTypeAtDpc = v151;
      }
    }
    v193 = Address;
    goto LABEL_357;
  }
  v169 = (_QWORD **)(v261 + 168);
  v170 = v13 & 0xF0000000 | scopeid_unspecified.Value & 0xFFFFFFF;
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v261 + 152));
  for ( j = *v169; j != v169; j = (_QWORD *)*j )
  {
    v172 = (_DWORD **)(j - 22);
    if ( !*((_DWORD *)j - 34) || v172[6][3] == 24 )
      continue;
    if ( (scopeid_unspecified.Value & 0xFFFFFFF) != 0 )
    {
LABEL_425:
      v204 = v170 >> 28;
      if ( (unsigned int)v204 <= 1 )
      {
        v205 = *((_DWORD *)v172 + 2);
      }
      else if ( (unsigned int)v204 >= 0xE )
      {
        v205 = **v172;
      }
      else
      {
        v205 = *((_DWORD *)v172 + v204 + 192) & 0xFFFFFFF;
      }
      if ( (scopeid_unspecified.Value & 0xFFFFFFF) != v205 )
        continue;
      goto LABEL_346;
    }
    if ( v301 )
    {
      v173 = v170 >> 28;
      if ( (unsigned int)v173 <= 1 )
      {
        v174 = *((_DWORD *)v172 + 2);
        v175 = *((_DWORD *)v301 + 2);
      }
      else if ( (unsigned int)v173 >= 0xE )
      {
        v174 = **v172;
        v175 = *(_DWORD *)*v301;
      }
      else
      {
        v174 = *((_DWORD *)v172 + v173 + 192) & 0xFFFFFFF;
        v175 = *((_DWORD *)v301 + v173 + 192) & 0xFFFFFFF;
      }
      if ( v174 != v175 )
      {
        IppDereferenceInterface(v11);
        v168 = v261;
        _InterlockedDecrement((volatile signed __int32 *)(v261 + 160));
        goto LABEL_351;
      }
      if ( (scopeid_unspecified.Value & 0xFFFFFFF) != 0 )
        goto LABEL_425;
    }
    else
    {
      v301 = j - 22;
    }
LABEL_346:
    if ( v11 )
    {
      if ( *((_DWORD *)v172 + 100) >= *((_DWORD *)v11 + 100) )
        continue;
      IppDereferenceInterface(v11);
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)v172 + 19) <= 1 )
      __fastfail(0xEu);
    v11 = j - 22;
  }
  v168 = v261;
  _InterlockedDecrement((volatile signed __int32 *)(v261 + 160));
  if ( !v11 )
  {
LABEL_351:
    v151 = P;
LABEL_352:
    v139 = v250;
    NeighborWithoutTypeAtDpc = v271;
    goto LABEL_353;
  }
  P = (PVOID)IppFindOrCreateNeighborWithoutTypeAtDpc(v11, 0LL, Address);
  v151 = P;
  IppDereferenceInterface(v11);
  if ( v151 )
    goto LABEL_352;
  NeighborWithoutTypeAtDpc = v271;
  v152 = v253;
LABEL_432:
  v238 = -1073741670;
  if ( v294 && v250 )
    IppDereferenceRoute(v250);
LABEL_433:
  if ( v152 )
  {
    if ( *(_DWORD *)v152 == 1634496585 )
    {
      IppDereferenceLocalAddress(v152);
    }
    else if ( *(_DWORD *)v152 == 1701736521 )
    {
      IppDereferenceNeighbor(v152);
    }
  }
  if ( NeighborWithoutTypeAtDpc )
  {
    if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1634496585 )
    {
      IppDereferenceLocalAddress(NeighborWithoutTypeAtDpc);
    }
    else if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1701736521 )
    {
      IppDereferenceNeighbor(NeighborWithoutTypeAtDpc);
    }
  }
  if ( P )
  {
    if ( *(_DWORD *)P == 1634496585 )
    {
      IppDereferenceLocalAddress(P);
    }
    else if ( *(_DWORD *)P == 1701736521 )
    {
      IppDereferenceNeighbor(P);
    }
  }
  if ( v272 )
    *(_BYTE *)(v272 + 20) |= 1u;
  return v238;
}
