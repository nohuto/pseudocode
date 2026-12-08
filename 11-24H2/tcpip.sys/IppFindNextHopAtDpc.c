/*
 * XREFs of IppFindNextHopAtDpc
 * Callers:
 *     Icmpv4HandleRouterAdvertisement
 *     Icmpv4HandleRouterSolicitation
 *     IpFlcReceivePreValidatedPackets
 *     IppEvaluateSortInformationEx
 *     IppFindNextHopAtDpcForForwarding
 *     IppFindNextHopAtDpcHelper
 *     IppFindNextHopInFwdCacheOrRouteTable
 *     IppFindOrSpoofLocalAddressForRawSend
 *     IppProcessHeaderIncludeHeader
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CarAcquireCacheAwareReference
 *     IN6_UNCANONICALIZE_SCOPE_ID
 *     INETADDR_SETSOCKADDR
 *     IppAddQualifiedRouteAndNextHop
 *     IppAddressFromNextHop
 *     IppCompareAndUpdateNextHop
 *     IppCompareRoutes
 *     IppCreateNeighbor
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     IppDereferenceSubInterface
 *     IppFindAddressInScopeEx
 *     IppFindAddressOnInterfaceEx
 *     IppFindDefaultInterfaceForZone
 *     IppFindMulticastAddressOnNextInterface
 *     IppFindOrCreateLocalEphemeralAddressUnderLock
 *     IppFindOrCreateNeighborAtDpc
 *     IppFindOrCreateNeighborWithoutTypeAtDpc
 *     IppForwardingTagConstraintMatch
 *     IppGetAddressesFromRoute
 *     IppGetNeighborReachability
 *     IppGetRouteKeyUnderLock
 *     IppInitializeNeighbor
 *     IppIsEphemeralAddressCandidate
 *     IppIsOffLinkRoute
 *     IppIsRouteDead
 *     IppLogRouteBlockedEvent
 *     IppLogRouteSelectionEvent
 *     IppProbeNeighborReachability
 *     IppReferenceNeighborEx
 *     IppRemoveQualifiedRouteAndNextHop
 *     Ipv4AddressScope
 *     Ipv4AddressType
 *     Ipv4pMakeRouteKey
 *     Ipv6AddressScope
 *     Ipv6AddressType
 *     Ipv6pMakeRouteKey
 *     Ipv6pParseRouteKey
 *     McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer
 *     McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer
 *     memcmp
 *     memset
 *     RtlAcquireReadLockAtDpcLevel
 *     RtlAcquireWriteLockAtDpcLevel
 *     SOCKADDR_SIZE
 *     WPP_SF_qqqq
 */

__int64 __fastcall IppFindNextHopAtDpc(
        __int64 a1,
        UCHAR *a2,
        __int64 a3,
        volatile signed __int32 *a4,
        unsigned int a5,
        int a6,
        char a7,
        __int64 a8,
        _QWORD *a9,
        char *a10,
        _QWORD *a11)
{
  _QWORD *v11; // r13
  unsigned int v13; // esi
  __int64 v16; // rax
  _QWORD *v17; // rcx
  __int64 v18; // rax
  NL_ADDRESS_TYPE (*v19)(const UCHAR *); // rax
  NL_ADDRESS_TYPE v20; // eax
  int v21; // r15d
  _QWORD *v22; // rcx
  SCOPE_LEVEL (*v23)(const UCHAR *); // rax
  SCOPE_LEVEL v24; // eax
  unsigned __int8 v25; // di
  int v26; // ecx
  NL_ADDRESS_TYPE (*v27)(const UCHAR *); // rax
  NL_ADDRESS_TYPE v28; // eax
  bool v29; // zf
  _QWORD *v30; // rax
  SCOPE_LEVEL (*v31)(const UCHAR *); // rax
  SCOPE_LEVEL v32; // eax
  unsigned int v33; // ecx
  _WORD *(__fastcall *v34)(UCHAR *, unsigned __int8, _BYTE *, unsigned __int8, _BYTE *, _WORD *); // rax
  __int64 v35; // rdx
  __int64 v36; // rdi
  volatile signed __int32 *v37; // rbx
  int i; // eax
  unsigned __int16 v39; // r12
  volatile signed __int64 *v40; // r14
  char v41; // bl
  char v42; // r15
  __int64 v43; // r9
  int v44; // r8d
  char v45; // r11
  int v46; // ecx
  char v47; // al
  char v48; // dl
  __int64 v49; // r12
  UCHAR *v50; // rdi
  char v51; // bl
  NL_ADDRESS_TYPE (*v52)(const UCHAR *); // rax
  NL_ADDRESS_TYPE v53; // eax
  __int64 v54; // rdi
  __int64 v55; // r8
  __int64 v56; // r15
  signed __int64 v57; // rdx
  int NeighborReachability; // eax
  int v59; // r11d
  PVOID *v60; // r10
  volatile signed __int32 *v61; // rcx
  __int64 v62; // rax
  int v63; // eax
  PVOID v65; // rbx
  int v66; // ecx
  int v67; // eax
  char v68; // di
  int v69; // r12d
  char IsRouteDead; // bl
  unsigned int v71; // ecx
  unsigned int v72; // edx
  unsigned int v73; // ebx
  int v74; // eax
  __int64 v75; // rax
  char v76; // r13
  ADDRESS_FAMILY v77; // bx
  int v78; // r12d
  __int64 v79; // r9
  void *Hop; // rax
  int v81; // edi
  void *v82; // rax
  UCHAR v83; // al
  __int64 v84; // rdx
  __int64 v85; // rcx
  char v86; // r9
  char v87; // r10
  char v88; // r11
  signed __int64 v89; // rdx
  int v90; // edi
  char *v91; // rax
  int v92; // edi
  char v93; // bl
  __int64 v94; // r8
  unsigned int v95; // ebx
  unsigned int v96; // ecx
  unsigned int v97; // edx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v98; // edi
  __int64 v99; // rax
  __int64 *v100; // rbx
  __int64 v101; // rax
  __int64 v102; // r13
  __int64 v103; // r12
  char v104; // al
  __int64 v105; // rax
  __int64 v106; // rbx
  __int64 (__fastcall *v107)(__int64, unsigned __int16, __int64 *, char *, _DWORD **, char *); // rax
  _DWORD *v108; // r9
  char v109; // dl
  char v110; // r8
  _DWORD *v111; // r10
  __int64 v112; // rax
  __int64 v113; // rcx
  int v114; // ecx
  _OWORD *v115; // rax
  int v116; // r13d
  IN6_ADDR *v117; // rcx
  volatile signed __int64 *v118; // rbx
  UCHAR v119; // dl
  int v120; // r13d
  UCHAR v121; // al
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // r8
  char v125; // r10
  volatile signed __int64 *v126; // r9
  signed __int64 v127; // rdx
  signed __int64 v128; // rax
  void *v129; // rbx
  volatile signed __int32 *v130; // r12
  _QWORD *v131; // r9
  _QWORD *v132; // rdi
  volatile signed __int64 *v133; // r14
  bool v134; // bl
  bool v135; // cl
  int v136; // eax
  PVOID v137; // r15
  __int64 v138; // r14
  _QWORD *v139; // rbx
  __int64 v140; // rdi
  char v141; // al
  __int64 v142; // rax
  __int64 v143; // rbx
  __int64 (__fastcall *v144)(__int64, unsigned __int16, volatile signed __int32 **, char *, _DWORD **, char *); // rax
  volatile signed __int32 *v145; // r9
  char v146; // dl
  char v147; // r8
  _DWORD *v148; // r10
  PVOID v149; // r14
  __int64 v150; // rdi
  __int64 NeighborWithoutTypeAtDpc; // rbx
  unsigned int v152; // eax
  __int64 v153; // r9
  char v154; // al
  __int128 v155; // xmm0
  __int64 v156; // rax
  __int128 v157; // xmm0
  __int64 v158; // r8
  __m128i v159; // xmm6
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v160; // ebx
  SCOPE_LEVEL v161; // eax
  IN6_ADDR v162; // xmm0
  IN6_ADDR v163; // xmm0
  __int64 v164; // rax
  int v165; // eax
  __int64 v166; // rdi
  _QWORD **v167; // r15
  unsigned int v168; // ebx
  _QWORD *j; // r14
  _DWORD **v170; // rdi
  __int64 v171; // rcx
  int v172; // edx
  int v173; // eax
  __int64 v174; // rax
  char v175; // cl
  __int64 result; // rax
  volatile signed __int64 *v177; // r8
  char v178; // r10
  PVOID *AddressOnInterface; // rax
  int v180; // r12d
  __int64 v181; // r8
  unsigned int v182; // eax
  unsigned int v183; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int16 v185; // si
  UCHAR *v186; // r14
  _LIST_ENTRY **p_Blink; // rbx
  signed __int64 v188; // rdx
  _QWORD **v189; // rbx
  _QWORD *Neighbor; // rax
  UCHAR *v191; // r13
  int v192; // eax
  __int128 v193; // xmm0
  __int128 v194; // xmm0
  signed __int64 v195; // rdx
  int LongestMatch; // eax
  int v197; // r12d
  __int64 v198; // r8
  volatile signed __int64 v199; // rbx
  int v200; // ebx
  char v201; // al
  __int64 v202; // rax
  int v203; // ecx
  bool v204; // di
  char v205; // al
  volatile signed __int64 *v206; // r13
  int v207; // edx
  __int64 v208; // r9
  bool v209; // r10
  int *v210; // r11
  char v211; // al
  void *v212; // rcx
  PVOID v213; // rcx
  volatile signed __int32 *v214; // rax
  int v215; // eax
  __int64 v216; // rax
  int v217; // eax
  __int64 v219; // rcx
  volatile signed __int64 *v220; // rdx
  volatile signed __int64 *v221; // rcx
  __int64 v222; // rax
  int v223; // eax
  __int64 v224; // rax
  int v225; // eax
  volatile signed __int32 *DefaultInterfaceForZone; // rax
  volatile signed __int32 *v228; // rdi
  char v229; // al
  __int64 v230; // rdx
  unsigned __int64 v231; // rbx
  __int64 v232; // rdx
  __int64 port; // [rsp+20h] [rbp-120h]
  bool v234; // [rsp+C0h] [rbp-80h]
  bool v235; // [rsp+C1h] [rbp-7Fh]
  int v236; // [rsp+C4h] [rbp-7Ch]
  unsigned int v237; // [rsp+C4h] [rbp-7Ch]
  _WORD v238[2]; // [rsp+C8h] [rbp-78h] BYREF
  char v239; // [rsp+CCh] [rbp-74h] BYREF
  char v240; // [rsp+CDh] [rbp-73h] BYREF
  char v241; // [rsp+CEh] [rbp-72h] BYREF
  char v242; // [rsp+CFh] [rbp-71h] BYREF
  unsigned int v243; // [rsp+D0h] [rbp-70h]
  unsigned __int16 v244; // [rsp+D4h] [rbp-6Ch] BYREF
  UCHAR *Address; // [rsp+D8h] [rbp-68h]
  bool v246; // [rsp+E0h] [rbp-60h] BYREF
  bool v247; // [rsp+E1h] [rbp-5Fh]
  volatile signed __int64 *NeighborAtDpc; // [rsp+E8h] [rbp-58h]
  PVOID v249; // [rsp+F0h] [rbp-50h]
  volatile signed __int32 *v250; // [rsp+F8h] [rbp-48h] BYREF
  int v251; // [rsp+100h] [rbp-40h]
  PVOID v252; // [rsp+108h] [rbp-38h]
  unsigned int v253; // [rsp+110h] [rbp-30h]
  unsigned __int16 v254; // [rsp+114h] [rbp-2Ch] BYREF
  int v255; // [rsp+118h] [rbp-28h]
  SCOPE_LEVEL v256; // [rsp+11Ch] [rbp-24h]
  NL_ADDRESS_TYPE v257; // [rsp+120h] [rbp-20h]
  int v258; // [rsp+124h] [rbp-1Ch]
  int v259; // [rsp+128h] [rbp-18h]
  __int64 v260; // [rsp+130h] [rbp-10h]
  int v261; // [rsp+138h] [rbp-8h]
  PVOID v262; // [rsp+140h] [rbp+0h]
  unsigned __int16 v263[2]; // [rsp+148h] [rbp+8h] BYREF
  unsigned __int16 v264; // [rsp+14Ch] [rbp+Ch] BYREF
  unsigned __int16 v265[2]; // [rsp+150h] [rbp+10h] BYREF
  unsigned int v266; // [rsp+154h] [rbp+14h]
  PVOID P; // [rsp+158h] [rbp+18h]
  unsigned __int16 v268; // [rsp+160h] [rbp+20h] BYREF
  volatile signed __int64 *v269; // [rsp+168h] [rbp+28h] BYREF
  PVOID v270; // [rsp+170h] [rbp+30h] BYREF
  __int64 v271; // [rsp+178h] [rbp+38h]
  volatile signed __int64 *v272; // [rsp+180h] [rbp+40h]
  __int64 v273; // [rsp+188h] [rbp+48h]
  __int64 v274; // [rsp+190h] [rbp+50h] BYREF
  int v275; // [rsp+198h] [rbp+58h]
  int v276; // [rsp+19Ch] [rbp+5Ch] BYREF
  unsigned int v277; // [rsp+1A0h] [rbp+60h]
  int v278; // [rsp+1A4h] [rbp+64h] BYREF
  unsigned int LockArray_high; // [rsp+1A8h] [rbp+68h]
  _DWORD *v280; // [rsp+1B0h] [rbp+70h] BYREF
  volatile signed __int64 *v281; // [rsp+1B8h] [rbp+78h]
  int v282; // [rsp+1C0h] [rbp+80h] BYREF
  unsigned int v283; // [rsp+1C4h] [rbp+84h]
  int v284; // [rsp+1C8h] [rbp+88h] BYREF
  int v285; // [rsp+1CCh] [rbp+8Ch] BYREF
  __int64 v286; // [rsp+1D0h] [rbp+90h] BYREF
  _DWORD *v287; // [rsp+1D8h] [rbp+98h] BYREF
  char *v288; // [rsp+1E0h] [rbp+A0h]
  int v289; // [rsp+1E8h] [rbp+A8h] BYREF
  int v290; // [rsp+1ECh] [rbp+ACh] BYREF
  _DWORD *v291; // [rsp+1F0h] [rbp+B0h] BYREF
  PVOID *v292; // [rsp+1F8h] [rbp+B8h] BYREF
  _QWORD *v293; // [rsp+200h] [rbp+C0h]
  unsigned int v294; // [rsp+208h] [rbp+C8h] BYREF
  volatile signed __int64 *v295; // [rsp+210h] [rbp+D0h]
  volatile signed __int64 *v296; // [rsp+218h] [rbp+D8h] BYREF
  _QWORD *v297; // [rsp+220h] [rbp+E0h]
  PVOID v298; // [rsp+228h] [rbp+E8h]
  __int64 v299; // [rsp+230h] [rbp+F0h] BYREF
  _QWORD *v300; // [rsp+238h] [rbp+F8h]
  __int64 v301; // [rsp+240h] [rbp+100h] BYREF
  __int64 v302; // [rsp+248h] [rbp+108h] BYREF
  __int64 v303; // [rsp+250h] [rbp+110h] BYREF
  __int64 v304; // [rsp+258h] [rbp+118h] BYREF
  __int64 v305; // [rsp+260h] [rbp+120h] BYREF
  _KLOCK_QUEUE_HANDLE v306; // [rsp+268h] [rbp+128h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+280h] [rbp+140h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+298h] [rbp+158h] BYREF
  _KLOCK_QUEUE_HANDLE v309; // [rsp+2B0h] [rbp+170h] BYREF
  _KLOCK_QUEUE_HANDLE v310; // [rsp+2C8h] [rbp+188h] BYREF
  _OWORD v311[5]; // [rsp+2E0h] [rbp+1A0h] BYREF
  UCHAR v312[32]; // [rsp+330h] [rbp+1F0h] BYREF
  __int128 v313; // [rsp+350h] [rbp+210h]
  __int128 v314; // [rsp+360h] [rbp+220h]
  __int128 v315; // [rsp+370h] [rbp+230h]
  __int128 v316; // [rsp+380h] [rbp+240h]
  __int128 v317; // [rsp+390h] [rbp+250h]
  __int128 v318; // [rsp+3A0h] [rbp+260h]
  IN6_ADDR v319[8]; // [rsp+3B0h] [rbp+270h] BYREF
  IN6_ADDR v320[8]; // [rsp+430h] [rbp+2F0h] BYREF
  sockaddr v321; // [rsp+4B0h] [rbp+370h] BYREF
  __int128 v322; // [rsp+4C0h] [rbp+380h]
  __int128 v323; // [rsp+4D0h] [rbp+390h]
  __int128 v324; // [rsp+4E0h] [rbp+3A0h]
  __int128 v325; // [rsp+4F0h] [rbp+3B0h]
  __int128 v326; // [rsp+500h] [rbp+3C0h]
  __int128 v327; // [rsp+510h] [rbp+3D0h]
  __int128 v328; // [rsp+520h] [rbp+3E0h]
  sockaddr v329; // [rsp+530h] [rbp+3F0h] BYREF
  __int128 v330; // [rsp+540h] [rbp+400h]
  __int128 v331; // [rsp+550h] [rbp+410h]
  __int128 v332; // [rsp+560h] [rbp+420h]
  __int128 v333; // [rsp+570h] [rbp+430h]
  __int128 v334; // [rsp+580h] [rbp+440h]
  __int128 v335; // [rsp+590h] [rbp+450h]
  __int128 v336; // [rsp+5A0h] [rbp+460h]
  _OWORD v337[8]; // [rsp+5B0h] [rbp+470h] BYREF
  sockaddr v338[8]; // [rsp+630h] [rbp+4F0h] BYREF
  sockaddr a; // [rsp+6B0h] [rbp+570h] BYREF
  __int128 v340; // [rsp+6C0h] [rbp+580h]
  __int128 v341; // [rsp+6D0h] [rbp+590h]
  __int128 v342; // [rsp+6E0h] [rbp+5A0h]
  __int128 v343; // [rsp+6F0h] [rbp+5B0h]
  __int128 v344; // [rsp+700h] [rbp+5C0h]
  __int128 v345; // [rsp+710h] [rbp+5D0h]
  __int128 v346; // [rsp+720h] [rbp+5E0h]
  _BYTE v347[32]; // [rsp+730h] [rbp+5F0h] BYREF

  v11 = 0LL;
  v13 = a5;
  v288 = a10;
  v297 = a9;
  v293 = a11;
  v273 = a1 + 256;
  v16 = *(_QWORD *)(a1 + 576);
  v260 = a1;
  v17 = *(_QWORD **)(a1 + 40);
  v274 = v16;
  v299 = 0LL;
  v238[0] = 0;
  v269 = 0LL;
  v18 = v17[2];
  v262 = v17;
  v250 = a4;
  Address = a2;
  v244 = *(_WORD *)(v18 + 6);
  v19 = (NL_ADDRESS_TYPE (*)(const UCHAR *))v17[22];
  LODWORD(v280) = a5;
  v271 = a8;
  v300 = 0LL;
  if ( v19 == Ipv4AddressType )
  {
    v20 = Ipv4AddressType(a2);
  }
  else if ( v19 == Ipv6AddressType )
  {
    v20 = Ipv6AddressType(a2);
  }
  else
  {
    v20 = ((unsigned int (__fastcall *)(UCHAR *, UCHAR *, NL_ADDRESS_TYPE (*)(const UCHAR *)))v19)(
            a2,
            a2,
            Ipv6AddressType);
  }
  v21 = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v22 = v297;
  v257 = v20;
  *(_DWORD *)v288 = 0;
  v247 = 0;
  *v22 = 0LL;
  v252 = 0LL;
  v249 = 0LL;
  v255 = 0;
  v277 = 0;
  v270 = 0LL;
  v296 = 0LL;
  v278 = 0;
  v294 = 0;
  P = 0LL;
  v272 = 0LL;
  v261 = 0;
  v283 = 0;
  v235 = 0;
  v246 = 0;
  v234 = 0;
  LOBYTE(v259) = 0;
  if ( v293 )
  {
    *v293 = 0LL;
  }
  if ( v20 == NlatInvalid )
  {
    return 3221226021LL;
  }
  v23 = (SCOPE_LEVEL (*)(const UCHAR *))*((_QWORD *)v262 + 21);
  if ( v23 == Ipv4AddressScope )
  {
    v24 = Ipv4AddressScope(Address);
  }
  else if ( v23 == Ipv6AddressScope )
  {
    v24 = Ipv6AddressScope(Address);
  }
  else
  {
    v24 = ((unsigned int (__fastcall *)(UCHAR *, SCOPE_LEVEL (*)(const UCHAR *)))v23)(Address, Ipv6AddressScope);
  }
  v256 = v24;
  if ( v257 == NlatMulticast && (!a8 || (*(_BYTE *)(a8 + 20) & 8) == 0) )
  {
    if ( a4 )
    {
      AddressOnInterface = IppFindAddressOnInterfaceEx(a4, Address);
      if ( !AddressOnInterface )
      {
        goto LABEL_9;
      }
      if ( *((_DWORD *)AddressOnInterface + 6) != 1 || *((int *)AddressOnInterface + 26) >= 3 )
      {
        goto LABEL_318;
      }
    }
    else
    {
      if ( a8 )
      {
        AddressOnInterface = IppFindMulticastAddressOnNextInterface(a1, a8, Address, a5);
LABEL_318:
        if ( AddressOnInterface )
        {
          *v297 = AddressOnInterface;
          if ( a4 && a8 )
          {
            *(_BYTE *)(a8 + 20) |= 8u;
          }
          return 0LL;
        }
        goto LABEL_9;
      }
      AddressOnInterface = IppFindAddressInScopeEx(a1, a5, Address);
      if ( !AddressOnInterface )
      {
        goto LABEL_9;
      }
      if ( *((_DWORD *)AddressOnInterface + 6) != 1 || *((int *)AddressOnInterface + 26) >= 3 )
      {
        goto LABEL_318;
      }
    }
    IppDereferenceLocalAddress((__int64)AddressOnInterface);
    AddressOnInterface = 0LL;
    goto LABEL_318;
  }
LABEL_9:
  v25 = v244;
  v26 = *(_DWORD *)&Address[v244 - 4];
  if ( a3 )
  {
    v192 = 1103515245 * (v26 & *(_DWORD *)(v244 + a3 - 4));
    v288[1] |= 4u;
    v275 = v192 + 12345;
  }
  else
  {
    v275 = 1103515245 * v26 + 12345;
  }
  v266 = 0;
  v27 = (NL_ADDRESS_TYPE (*)(const UCHAR *))*((_QWORD *)v262 + 22);
  if ( v27 == Ipv4AddressType )
  {
    v28 = Ipv4AddressType(Address);
  }
  else if ( v27 == Ipv6AddressType )
  {
    v28 = Ipv6AddressType(Address);
  }
  else
  {
    v28 = ((unsigned int (__fastcall *)(UCHAR *))v27)(Address);
  }
  v29 = v28 == NlatMulticast;
  v30 = v262;
  if ( v29 )
  {
    v33 = *((_DWORD *)v262 + 20);
  }
  else
  {
    v31 = (SCOPE_LEVEL (*)(const UCHAR *))*((_QWORD *)v262 + 21);
    if ( v31 == Ipv4AddressScope )
    {
      v32 = Ipv4AddressScope(Address);
    }
    else if ( v31 == Ipv6AddressScope )
    {
      v32 = Ipv6AddressScope(Address);
    }
    else
    {
      v32 = ((unsigned int (__fastcall *)(UCHAR *))v31)(Address);
    }
    v29 = v32 == ScopeLevelLink;
    v30 = v262;
    if ( !v29 )
    {
      goto LABEL_19;
    }
    v33 = *((_DWORD *)v262 + 19);
  }
  v266 = v33;
LABEL_19:
  v34 = (_WORD *(__fastcall *)(UCHAR *, unsigned __int8, _BYTE *, unsigned __int8, _BYTE *, _WORD *))v30[23];
  v35 = v25;
  LOBYTE(v35) = 8 * v25;
  if ( v34 == Ipv6pMakeRouteKey )
  {
    Ipv6pMakeRouteKey(Address, v35, 0LL, 0, v347, v238);
  }
  else if ( v34 == Ipv4pMakeRouteKey )
  {
    Ipv4pMakeRouteKey(Address, v35, 0LL, 0, v347, v238);
  }
  else
  {
    v34(Address, v35, 0LL, 0, v347, v238);
  }
  v36 = a1 + 256;
  v37 = (volatile signed __int32 *)(a1 + 256 + (((LockArray_high & *(_DWORD *)(a1 + 264)) + 1LL) << 6));
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v37);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 256)) )
  {
    _InterlockedDecrement(v37);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 256), &LockHandle);
    _InterlockedIncrement(v37);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( a8 )
  {
    v205 = *(_BYTE *)(a8 + 20);
    if ( (v205 & 1) != 0 )
    {
      v237 = -1073741275;
      goto LABEL_488;
    }
    if ( (v205 & 4) != 0 )
    {
      v29 = *(_DWORD *)(a8 + 16) == -1;
      *(_BYTE *)(a8 + 20) = v205 & 0xFB;
      if ( v29 )
      {
        *(_DWORD *)(a8 + 16) = *(_DWORD *)(a1 + 20);
      }
    }
  }
  for ( i = PtGetLongestMatch(v274, (__int64)v347, (__int64)&v269);
        i >= 0;
        i = PtGetNextShorterMatch(v274, (__int64)v269, (__int64)&v269) )
  {
    PtGetKey((__int64)v269, (__int64)&v299, (__int64)v238);
    v39 = v238[0];
    if ( v238[0] < v266 )
    {
      break;
    }
    v40 = v269;
    NeighborAtDpc = v269;
    do
    {
      v41 = unk_1402339C5;
      v42 = 0;
      v43 = *((_QWORD *)v40 + 7);
      v44 = a6;
      v45 = unk_1402339C5 & 0x20;
      v295 = (volatile signed __int64 *)(*((_QWORD *)v40 + 1) - 8LL);
      v46 = *(_DWORD *)(v43 + 1012);
      if ( a6 == -1 )
      {
        goto LABEL_33;
      }
      if ( a7 )
      {
        v47 = (v46 & a6) != 0;
LABEL_32:
        if ( !v47 )
        {
          goto LABEL_306;
        }
        goto LABEL_33;
      }
      if ( ((a6 | v46) & 0xFFFFFFFE) == 0 )
      {
        v47 = (v46 ^ ~(_BYTE)a6) & 1;
        goto LABEL_32;
      }
      if ( ((a6 ^ v46) & 0xFFFFFFFE) != 0 )
      {
LABEL_306:
        v178 = 1;
LABEL_307:
        if ( v45 )
        {
          LODWORD(port) = v13;
          IppLogRouteBlockedEvent(v260, Address, (__int64)v40, (__int64)v250, port, v178);
          v39 = v238[0];
        }
        v288[1] = v42 | v288[1] & 0xFE;
        goto LABEL_146;
      }
LABEL_33:
      if ( v271 )
      {
        v178 = 2;
        if ( v39 < *(_WORD *)v271 )
        {
          v178 = 0;
        }
        v204 = 0;
        if ( *((_DWORD *)v40 + 16) <= *(_DWORD *)(v271 + 16) )
        {
          v204 = v39 < *(_WORD *)v271;
        }
        else
        {
          v178 = 3;
        }
        if ( !v204 )
        {
          v42 = 1;
          goto LABEL_307;
        }
        v44 = a6;
      }
      if ( (*(_BYTE *)(v43 + 395) & 1) != 0 && !v39 )
      {
        v178 = 4;
        goto LABEL_307;
      }
      v48 = *(_BYTE *)(v43 + 414);
      if ( ((v48 & 1) != 0 || (v48 & 2) != 0 && IppIsOffLinkRoute((__int64)v40))
        && !v250
        && v44 == -1
        && ((v13 >> 28) - 1 > 2 || (v13 & 0xFFFFFFF) == 0) )
      {
        v178 = 5;
        if ( (v48 & 1) == 0 )
        {
          v178 = 10;
        }
        goto LABEL_307;
      }
      v49 = v260;
      v50 = Address;
      v51 = v41 & 0x20;
      v52 = *(NL_ADDRESS_TYPE (**)(const UCHAR *))(*(_QWORD *)(v260 + 40) + 176LL);
      if ( v52 == Ipv4AddressType )
      {
        v53 = Ipv4AddressType(Address);
      }
      else if ( v52 == Ipv6AddressType )
      {
        v53 = Ipv6AddressType(Address);
      }
      else
      {
        v53 = ((unsigned int (__fastcall *)(UCHAR *))v52)(Address);
      }
      if ( !*((_DWORD *)v40 + 28) )
      {
        v154 = 7;
        goto LABEL_201;
      }
      v54 = *((_QWORD *)v40 + 7);
      if ( !*(_DWORD *)(v54 + 40) && v53 == NlatBroadcast )
      {
        v50 = Address;
        v154 = 6;
LABEL_201:
        if ( v51 )
        {
          LODWORD(port) = v13;
          IppLogRouteBlockedEvent(v49, v50, (__int64)v40, (__int64)v250, port, v154);
        }
        v39 = v238[0];
        goto LABEL_146;
      }
      v55 = *((_QWORD *)v40 + 20);
      v56 = 0LL;
      v292 = 0LL;
      if ( v55 )
      {
        if ( (*((_BYTE *)v40 + 28) & 1) != 0 )
        {
          v152 = HIDWORD(KeGetPcr()[1].LockArray);
          v153 = *(_QWORD *)(v55 + 32);
          v292 = (PVOID *)v55;
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v153 + *(_DWORD *)(v153 + 16) * (v152 % *(_DWORD *)(v153 + 20))),
                  2uLL) & 1) != 0 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v153 + 24), 2uLL);
          }
          v257 = *(_DWORD *)(v55 + 24);
LABEL_188:
          v59 = 2;
          v236 = 2;
          v243 = (12345 - 1043968403 * (*(_DWORD *)((char *)v40 + v244 + 188) ^ v275)) & 0x7FFFFFFF;
          goto LABEL_189;
        }
        v56 = v55;
        v57 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v55 + 96), 2uLL) + 2;
        if ( v57 - 2 < 1 )
        {
          __fastfail(0xEu);
        }
        if ( (v57 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v57 & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v55 + 8) + 316LL));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v55 + 8) + 344LL) + 88LL));
        }
      }
      else
      {
        if ( IppIsEphemeralAddressCandidate((int *)v262, (IN_ADDR *)Address) )
        {
          v199 = *(_QWORD *)v54;
          memset(&v309, 0, sizeof(v309));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v199 + 1728), &v309);
          while ( *(_DWORD *)(v199 + 1736) )
          {
            ;
          }
          v200 = IppFindOrCreateLocalEphemeralAddressUnderLock(
                   (IN_ADDR *)Address,
                   (volatile signed __int64 *)v54,
                   &v292);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v309);
          if ( v200 < 0 )
          {
            goto LABEL_487;
          }
          goto LABEL_188;
        }
        memset(&v306, 0, sizeof(v306));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v54 + 296), &v306);
        while ( *(_DWORD *)(v54 + 304) )
        {
          ;
        }
        v180 = v257;
        v11 = *(_QWORD **)(v54 + 344);
        *(_OWORD *)&Context.ChainHead = 0LL;
        if ( v257 == NlatAnycast )
        {
          v180 = 1;
        }
        Context.Signature = 0LL;
        v56 = 0LL;
        v181 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v54 + 40LL) + 16LL) + 6LL);
        v253 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v54 + 40LL) + 16LL) + 6LL);
        v182 = RtlCompute37Hash((unsigned int)g_37HashSeed, (__int64)Address, v181);
        v183 = RtlCompute37Hash(v182, v54 + 8, 4LL) | 0x80000000;
        *(_OWORD *)&Context.ChainHead = 0LL;
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v11);
        NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v11 + 2), v183, &Context);
        if ( !NextEntryHashTable )
        {
          goto LABEL_337;
        }
        v185 = v253;
        v186 = Address;
        do
        {
          p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
          if ( NextEntryHashTable[-2].Signature == v54
            && !memcmp(p_Blink + 21, v186, v185)
            && (!v56 || *((_DWORD *)p_Blink + 7) > *(_DWORD *)(v56 + 28)) )
          {
            v56 = (__int64)p_Blink;
          }
          NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v11 + 2), &Context);
        }
        while ( NextEntryHashTable );
        v13 = (unsigned int)v280;
        v40 = NeighborAtDpc;
        if ( !v56 )
        {
          goto LABEL_337;
        }
        v188 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v56 + 96), 2uLL) + 2;
        if ( v188 - 2 < 1 )
        {
          __fastfail(0xEu);
        }
        if ( (v188 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v188 & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v56 + 8) + 316LL));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v56 + 8) + 344LL) + 88LL));
          _InterlockedDecrement((volatile signed __int32 *)v11 + 2);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v306);
          v49 = v260;
          LOBYTE(v11) = 0;
        }
        else
        {
LABEL_337:
          _InterlockedDecrement((volatile signed __int32 *)v11 + 2);
          v189 = (_QWORD **)v56;
          if ( !v56 )
          {
            if ( v180 == 3 && (*(_DWORD *)(*(_QWORD *)(v54 + 48) + 28LL) & 2) == 0 )
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v306);
LABEL_487:
              v36 = v273;
              v237 = -1073741670;
LABEL_488:
              _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v36 + 8)) + 1LL) << 6)
                                                              + v36));
              NeighborWithoutTypeAtDpc = (__int64)v270;
              v150 = (__int64)v252;
              goto LABEL_433;
            }
            Neighbor = IppCreateNeighbor(v54);
            v189 = (_QWORD **)Neighbor;
            if ( Neighbor )
            {
              v189 = IppInitializeNeighbor((_QWORD **)Neighbor, 0LL, Address, v180);
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v306);
          v56 = (__int64)v189;
          if ( !v189 )
          {
            goto LABEL_487;
          }
          v49 = v260;
          LOBYTE(v11) = 0;
        }
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v56 + 8) + 395LL) & 8) == 0 )
      {
        NeighborReachability = IppGetNeighborReachability(v56);
LABEL_47:
        v59 = NeighborReachability;
        v236 = NeighborReachability;
        goto LABEL_48;
      }
      v230 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v231 = (v230 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v230) >> 1)) >> 8;
      if ( *(_DWORD *)(v56 + 28) != 6 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v56 + 8) + 48LL) + 28LL) & 0x10) != 0
        || (unsigned int)(v231 - *(_DWORD *)(v56 + 36)) < 0x78
        || (v232 = *(_QWORD *)(v56 + 8), (*(_DWORD *)(*(_QWORD *)(v232 + 48) + 28LL) & 0x10) == 0)
        && *(char *)(v232 + 392) >= 0
        || (*(_BYTE *)(v56 + 81) & 1) != 0 )
      {
        NeighborReachability = 1;
        goto LABEL_47;
      }
      memset(&v310, 0, sizeof(v310));
      RtlAcquireWriteLockAtDpcLevel(v232 + 296, &v310);
      *(_DWORD *)(v56 + 36) = v231;
      v236 = 2;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v310);
      v59 = 2;
LABEL_48:
      v243 = (12345 - 1043968403 * (*(_DWORD *)((char *)v40 + v244 + 188) ^ v275)) & 0x7FFFFFFF;
      if ( v56 )
      {
        v60 = (PVOID *)v56;
        goto LABEL_50;
      }
LABEL_189:
      v60 = v292;
LABEL_50:
      v61 = v250;
      NeighborAtDpc = (volatile signed __int64 *)v60;
      if ( v250 )
      {
        if ( v250 != *((volatile signed __int32 **)v40 + 7) )
        {
          goto LABEL_103;
        }
      }
      else if ( (v13 & 0xFFFFFFF) != 0 )
      {
        v62 = *((_QWORD *)v40 + 7);
        if ( (int)v256 <= ScopeLevelInterface )
        {
          v63 = *(_DWORD *)(v62 + 8);
        }
        else
        {
          v63 = (int)v256 >= ScopeLevelGlobal ? **(_DWORD **)v62 : *(_DWORD *)(v62 + 4LL * (int)v256 + 768) & 0xFFFFFFF;
        }
        if ( (v13 & 0xFFFFFFF) != v63 )
        {
          v61 = v250;
LABEL_103:
          if ( (unk_1402339C5 & 0x20) != 0 )
          {
            v98 = scopeid_unspecified.0;
            memset(v320, 0, sizeof(v320));
            LODWORD(v298) = 9 - (v61 != 0LL);
            v99 = *(_QWORD *)(v49 + 40);
            memset(v319, 0, sizeof(v319));
            memset(v312, 0, sizeof(v312));
            v313 = 0LL;
            v314 = 0LL;
            v315 = 0LL;
            v316 = 0LL;
            v317 = 0LL;
            v318 = 0LL;
            LOWORD(v258) = *(_WORD *)(v99 + 28);
            if ( (_WORD)v258 == 23 )
            {
              v159 = *(__m128i *)Address;
              v160 = scopeid_unspecified.0;
              *(_QWORD *)v312 = 23LL;
              *(SCOPE_ID *)&v312[24] = scopeid_unspecified;
              *(__m128i *)&v312[8] = v159;
              v161 = Ipv6AddressScope(&v312[8]);
              if ( !(unsigned __int16)_mm_cvtsi128_si32(v159)
                && !*(_WORD *)&v312[20]
                && !*(_DWORD *)&v312[10]
                && !*(_WORD *)&v312[16]
                && __PAIR32__(*(unsigned __int16 *)&v312[18], 0) == *(unsigned __int16 *)&v312[14]
                && *(_WORD *)&v312[22] == 256
                || v161 == ScopeLevelGlobal )
              {
                v160 = 0;
                *(_DWORD *)&v312[24] = 0;
              }
              if ( *(unsigned int *)&v160 >> 28 == v161 )
              {
                *(_DWORD *)&v312[24] = *(_DWORD *)&v160 & 0xFFFFFFF;
              }
            }
            else
            {
              *(_DWORD *)&v312[4] = *(_DWORD *)Address;
              *(_QWORD *)&v312[8] = 0LL;
              *(_DWORD *)v312 = 2;
            }
            v100 = (__int64 *)*((_QWORD *)v40 + 7);
            v281 = 0LL;
            v251 = 0;
            v101 = *v100;
            memset(v311, 0, 72);
            v102 = *(_QWORD *)(v101 + 40);
            v103 = *(unsigned __int16 *)(v102 + 28);
            if ( (_DWORD)v103 == 2 )
            {
              v104 = *((_BYTE *)v40 + 28);
              v239 = 0;
              v240 = 0;
              v291 = 0LL;
              v286 = 0LL;
              v287 = 0LL;
              v254 = 0;
              if ( v104 >= 0 )
              {
                v114 = -1073741275;
              }
              else
              {
                v253 = 0;
                if ( (v104 & 1) == 0 )
                {
                  v105 = *((_QWORD *)v40 + 20);
                  if ( v105 )
                  {
                    v100 = *(__int64 **)(v105 + 16);
                  }
                }
                v106 = v100[2];
                PtGetKey((__int64)v40, (__int64)&v291, (__int64)&v254);
                v107 = *(__int64 (__fastcall **)(__int64, unsigned __int16, __int64 *, char *, _DWORD **, char *))(v102 + 192);
                if ( (char *)v107 == (char *)Ipv4pParseRouteKey )
                {
                  v108 = v291;
                  v109 = v254;
                  v286 = (__int64)v291;
                  if ( v254 > 0x20u )
                  {
                    v109 = 32;
                  }
                  v110 = v254 - 32;
                  v239 = v109;
                  if ( v254 <= 0x20u )
                  {
                    v110 = 0;
                  }
                  v111 = v291 + 1;
                  v240 = v110;
                  v287 = v291 + 1;
                }
                else
                {
                  if ( (char *)v107 == (char *)Ipv6pParseRouteKey )
                  {
                    Ipv6pParseRouteKey((__int64)v291, v254, &v286, &v239, &v287, &v240);
                  }
                  else
                  {
                    v107((__int64)v291, v254, &v286, &v239, &v287, &v240);
                  }
                  v111 = v287;
                  v108 = (_DWORD *)v286;
                  v110 = v240;
                  v109 = v239;
                }
                v98 = scopeid_unspecified.0;
                if ( (int *)v102 == &Ipv4Global )
                {
                  DWORD1(v311[0]) = *v108;
                  HIDWORD(v311[0]) = *v111;
                  v112 = *((_QWORD *)v40 + 7);
                  LOBYTE(v311[1]) = v110;
                  BYTE8(v311[0]) = v109;
                  *(_QWORD *)&v311[2] = v106;
                  v113 = *(_QWORD *)(v112 + 16);
                  LODWORD(v112) = *((_DWORD *)v40 + 48);
                  *((_QWORD *)&v311[1] + 1) = v113;
                  v114 = v253;
                  DWORD2(v311[2]) = v112;
                }
                else
                {
                  v155 = *(_OWORD *)v108;
                  v156 = *((_QWORD *)v40 + 7);
                  BYTE6(v311[2]) = v110;
                  *(_OWORD *)((char *)v311 + 4) = v155;
                  BYTE4(v311[1]) = v109;
                  v157 = *(_OWORD *)v111;
                  *((_QWORD *)&v311[2] + 1) = *(_QWORD *)(v156 + 16);
                  v114 = v253;
                  *(_OWORD *)((char *)&v311[1] + 6) = v157;
                  *(_QWORD *)&v311[3] = v106;
                  *(_OWORD *)((char *)&v311[3] + 8) = *((_OWORD *)v40 + 12);
                }
              }
              v115 = v311;
              if ( v114 < 0 )
              {
                v115 = 0LL;
              }
              if ( v115 )
              {
                v116 = *((unsigned __int8 *)v115 + 8);
                v117 = (IN6_ADDR *)((char *)v115 + 40);
                v251 = v116;
                v118 = (volatile signed __int64 *)((char *)v115 + 4);
                if ( v115 != (_OWORD *)-40LL )
                {
                  goto LABEL_123;
                }
LABEL_636:
                v253 = 0;
                memset(v319, 0, sizeof(v319));
LABEL_234:
                v119 = sockaddr_size[0];
                goto LABEL_126;
              }
LABEL_635:
              v118 = v281;
              goto LABEL_636;
            }
            v98 = scopeid_unspecified.0;
            if ( (int)IppGetRouteKeyUnderLock((__int64)v40, (__int64)v311) < 0 )
            {
              goto LABEL_635;
            }
            v116 = BYTE4(v311[1]);
            v118 = (volatile signed __int64 *)((char *)v311 + 4);
            v251 = BYTE4(v311[1]);
            v117 = (IN6_ADDR *)((char *)&v311[3] + 8);
            if ( (unsigned int)v103 < 0x23 )
            {
LABEL_123:
              v251 = v116;
              v253 = sockaddr_size[v103];
              if ( (_DWORD)v103 == 23 )
              {
                v162 = *v117;
                *(_QWORD *)v319[0].u.Byte = 23LL;
                *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)&v319[1].u.Word[4] = v98;
                *(IN6_ADDR *)((char *)v319 + 8) = v162;
                IN6_UNCANONICALIZE_SCOPE_ID((const IN6_ADDR *)&v319[0].u.Word[4], (SCOPE_ID *)&v319[1].u.Word[4]);
                v98 = scopeid_unspecified.0;
                goto LABEL_234;
              }
              v119 = sockaddr_size[0];
            }
            else
            {
              v119 = sockaddr_size[0];
              v253 = sockaddr_size[0];
            }
            *(_DWORD *)&v319[0].u.Word[2] = *(_DWORD *)v117->u.Byte;
            *(_QWORD *)&v319[0].u.Word[4] = 0LL;
            *(_DWORD *)v319[0].u.Byte = 2;
LABEL_126:
            if ( v118 )
            {
              if ( (unsigned int)v103 >= 0x23 )
              {
                v120 = v119;
LABEL_129:
                *(_DWORD *)&v320[0].u.Word[2] = *(_DWORD *)v118;
                *(_QWORD *)&v320[0].u.Word[4] = 0LL;
                *(_DWORD *)v320[0].u.Byte = 2;
              }
              else
              {
                v120 = sockaddr_size[v103];
                if ( (_DWORD)v103 != 23 )
                {
                  goto LABEL_129;
                }
                v163 = *(IN6_ADDR *)v118;
                *(_QWORD *)v320[0].u.Byte = 23LL;
                *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)&v320[1].u.Word[4] = v98;
                *(IN6_ADDR *)((char *)v320 + 8) = v163;
                IN6_UNCANONICALIZE_SCOPE_ID((const IN6_ADDR *)&v320[0].u.Word[4], (SCOPE_ID *)&v320[1].u.Word[4]);
              }
            }
            else
            {
              v120 = 0;
              memset(v320, 0, sizeof(v320));
            }
            if ( (unk_1402339C5 & 0x20) != 0 )
            {
              v121 = SOCKADDR_SIZE(v258);
              McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer(
                v123,
                v122,
                v124,
                *(_DWORD *)v260,
                v121,
                (__int64)v312,
                v251,
                v120,
                (__int64)v320,
                v253,
                (__int64)v319,
                *(_DWORD *)(v124 + 8),
                *((_DWORD *)v40 + 31),
                v125,
                v122,
                (char)v298);
            }
          }
          v73 = v243;
          v90 = v236;
          goto LABEL_92;
        }
      }
      v65 = v249;
      v66 = v255;
      v67 = (unsigned __int8)v259;
      if ( !*((_QWORD *)v40 + 20) )
      {
        v67 = 1;
      }
      v281 = (volatile signed __int64 *)v249;
      v259 = v67;
      v68 = unk_1402339C5 & 0x20;
      v298 = v252;
      v251 = v255;
      v253 = v277;
      if ( !v252 )
      {
        goto LABEL_86;
      }
      v301 = 0LL;
      v69 = 0;
      v302 = 0LL;
      v263[0] = 0;
      v264 = 0;
      v258 = 0;
      if ( v59 > v255 )
      {
        v69 = 1;
      }
      else
      {
        if ( v59 >= v255 )
        {
          PtGetKey((__int64)v40, (__int64)&v301, (__int64)v263);
          PtGetKey((__int64)v65, (__int64)&v302, (__int64)&v264);
          if ( v263[0] > v264 )
          {
            v69 = 1;
          }
          else
          {
            if ( v263[0] >= v264 )
            {
              IsRouteDead = IppIsRouteDead((__int64)v40);
              if ( IsRouteDead != IppIsRouteDead((__int64)v249) )
              {
                v29 = IsRouteDead == 0;
                LOBYTE(v11) = 6;
                v73 = v243;
                v69 = 1;
                v258 = 6;
                if ( !v29 )
                {
                  v69 = -1;
                }
                goto LABEL_72;
              }
              v71 = *((_DWORD *)v40 + 31) + *(_DWORD *)(*((_QWORD *)v40 + 7) + 400LL);
              v72 = *((_DWORD *)v249 + 31) + *(_DWORD *)(*((_QWORD *)v249 + 7) + 400LL);
              if ( v71 < v72 )
              {
                v69 = 1;
                goto LABEL_70;
              }
              if ( v71 > v72 )
              {
                v69 = -1;
LABEL_70:
                v73 = v243;
                v74 = 3;
              }
              else
              {
                v73 = v243;
                if ( v243 <= v277 )
                {
                  if ( v243 < v277 )
                  {
                    v69 = -1;
                    goto LABEL_384;
                  }
LABEL_72:
                  v59 = v236;
                  v66 = v255;
                  goto LABEL_73;
                }
                v69 = 1;
LABEL_384:
                v74 = 4;
              }
              v258 = v74;
              LOBYTE(v11) = v74;
              goto LABEL_72;
            }
            v69 = -1;
          }
          v73 = v243;
          LOBYTE(v11) = 2;
          v258 = 2;
          goto LABEL_72;
        }
        v69 = -1;
      }
      v73 = v243;
      LOBYTE(v11) = 1;
      v258 = 1;
LABEL_73:
      if ( v69 > 0 )
      {
        if ( v66 == 1 && !v235 )
        {
          v235 = (int)IppCompareRoutes((__int64)v40, v59, 0, (__int64)v249, 2, 0, 0LL) < v69;
        }
        if ( v68 )
        {
          v75 = *(_QWORD *)(v260 + 40);
          v76 = 0;
          memset(v338, 0, sizeof(v338));
          v282 = 0;
          v285 = 0;
          v290 = 0;
          v276 = 0;
          v284 = 0;
          v289 = 0;
          v329 = 0LL;
          v330 = 0LL;
          v331 = 0LL;
          v332 = 0LL;
          v333 = 0LL;
          v334 = 0LL;
          v335 = 0LL;
          v336 = 0LL;
          memset(v337, 0, sizeof(v337));
          v321 = 0LL;
          v322 = 0LL;
          v323 = 0LL;
          v324 = 0LL;
          v325 = 0LL;
          v326 = 0LL;
          v327 = 0LL;
          v328 = 0LL;
          a = 0LL;
          v340 = 0LL;
          v341 = 0LL;
          v342 = 0LL;
          v343 = 0LL;
          v344 = 0LL;
          v345 = 0LL;
          v346 = 0LL;
          v77 = *(_WORD *)(v75 + 28);
          INETADDR_SETSOCKADDR(v77, &a, Address, scopeid_unspecified, 0);
          IppGetAddressesFromRoute((__int64)v40, 0LL, &v290, (__int64)v338, &v276, (PSOCKADDR_IN6)&v329, &v282);
          if ( v249 )
          {
            IppGetAddressesFromRoute((__int64)v249, 0LL, &v284, (__int64)v337, &v289, (PSOCKADDR_IN6)&v321, &v285);
            v76 = v285;
          }
          if ( NeighborAtDpc )
          {
            v78 = SOCKADDR_SIZE(v77);
            v276 = v78;
            Hop = IppAddressFromNextHop(v79);
            INETADDR_SETSOCKADDR(v77, &v329, Hop, scopeid_unspecified, 0);
          }
          else
          {
            v78 = v276;
          }
          v81 = SOCKADDR_SIZE(v77);
          v289 = v81;
          v82 = IppAddressFromNextHop((__int64)v252);
          INETADDR_SETSOCKADDR(v77, &v321, v82, scopeid_unspecified, 0);
          if ( (unk_1402339C5 & 0x20) != 0 )
          {
            v83 = SOCKADDR_SIZE(v77);
            McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer(
              v85,
              v84,
              v83,
              *(_DWORD *)v260,
              v83,
              (__int64)&a,
              v282,
              v290,
              (__int64)v338,
              v78,
              (__int64)&v329,
              *(_DWORD *)(v84 + 8),
              *(_DWORD *)(v84 + 400),
              *((_DWORD *)v40 + 31),
              v76,
              v284,
              (__int64)v337,
              v81,
              (__int64)&v321,
              v88,
              v87,
              v86,
              v258);
          }
        }
        if ( *(_DWORD *)v252 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v252);
        }
        else if ( *(_DWORD *)v252 == 1701736521 )
        {
          IppDereferenceNeighbor((volatile signed __int64 *)v252);
        }
        v60 = (PVOID *)NeighborAtDpc;
LABEL_86:
        if ( *(_DWORD *)v60 == 1634496585 )
        {
          v177 = (volatile signed __int64 *)v60[4];
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*v177
                                            + (unsigned int)(*((_DWORD *)v177 + 4)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *((_DWORD *)v177 + 5)))),
                  2uLL) & 1) != 0 )
          {
            _InterlockedAdd64(v177 + 3, 2uLL);
          }
        }
        else if ( *(_DWORD *)v60 == 1701736521 )
        {
          v89 = _InterlockedExchangeAdd64((volatile signed __int64 *)v60 + 12, 2uLL) + 2;
          if ( v89 - 2 < 1 )
          {
            __fastfail(0xEu);
          }
          if ( (v89 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v89 & 1) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)v60[1] + 79);
            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v60[1] + 43) + 88LL));
          }
        }
        v90 = v236;
        v91 = (char *)v40;
        v73 = v243;
        v249 = (PVOID)v40;
        v252 = v60;
        v255 = v236;
        v277 = v243;
        goto LABEL_91;
      }
      if ( v59 == 1 && !v235 )
      {
        v235 = (int)IppCompareRoutes((__int64)v40, 2, 0, (__int64)v249, v66, 0, 0LL) > v69;
      }
      if ( v68 )
      {
        if ( !v69 )
        {
          LOBYTE(v11) = 5;
        }
        IppLogRouteSelectionEvent(
          v260,
          Address,
          (__int64)v249,
          (__int64)v40,
          (__int64)v252,
          (__int64)NeighborAtDpc,
          (char)v11);
        v91 = (char *)v249;
        v60 = (PVOID *)NeighborAtDpc;
        v90 = v236;
      }
      else
      {
        v91 = (char *)v249;
        v90 = v236;
        v60 = (PVOID *)NeighborAtDpc;
      }
LABEL_91:
      if ( !v271 )
      {
        goto LABEL_92;
      }
      if ( v91 == (char *)v40 )
      {
        if ( !v281 )
        {
          goto LABEL_92;
        }
        v215 = IppAddQualifiedRouteAndNextHop(v271, (__int64)v281, (__int64)v298, v251, v253);
      }
      else
      {
        v215 = IppAddQualifiedRouteAndNextHop(v271, (__int64)v40, (__int64)v60, v90, v73);
      }
      if ( v215 < 0 )
      {
        goto LABEL_487;
      }
LABEL_92:
      if ( v250 )
      {
        if ( (v13 & 0xFFFFFFF) != 0 )
        {
          v164 = *((_QWORD *)v40 + 7);
          if ( (int)v256 <= ScopeLevelInterface )
          {
            v165 = *(_DWORD *)(v164 + 8);
          }
          else
          {
            v165 = (int)v256 >= ScopeLevelGlobal
                 ? **(_DWORD **)v164
                 : *(_DWORD *)(v164 + 4LL * (int)v256 + 768) & 0xFFFFFFF;
          }
          if ( (v13 & 0xFFFFFFF) != v165 )
          {
LABEL_94:
            if ( P )
            {
              v92 = 0;
              v303 = 0LL;
              v304 = 0LL;
              v265[0] = 0;
              v268 = 0;
              if ( v236 > v261 )
              {
                v95 = v243;
                v92 = 1;
                goto LABEL_195;
              }
              if ( v236 < v261 )
              {
                v95 = v243;
                goto LABEL_193;
              }
              PtGetKey((__int64)v40, (__int64)&v303, (__int64)v265);
              PtGetKey((__int64)v272, (__int64)&v304, (__int64)&v268);
              if ( v265[0] > v268 )
              {
                v95 = v243;
                v92 = 1;
                goto LABEL_195;
              }
              if ( v265[0] < v268 )
              {
                v95 = v243;
                goto LABEL_193;
              }
              v93 = IppIsRouteDead((__int64)v40);
              if ( v93 == IppIsRouteDead((__int64)v272) )
              {
                v94 = (__int64)v272;
                v95 = v243;
                v96 = *((_DWORD *)v40 + 31) + *(_DWORD *)(*((_QWORD *)v40 + 7) + 400LL);
                v97 = *((_DWORD *)v272 + 31) + *(_DWORD *)(*((_QWORD *)v272 + 7) + 400LL);
                if ( v96 < v97 )
                {
                  v92 = 1;
                  goto LABEL_195;
                }
                if ( v96 > v97 )
                {
LABEL_193:
                  v92 = -1;
                }
                else
                {
                  if ( v243 <= v283 )
                  {
                    if ( v243 >= v283 )
                    {
                      goto LABEL_210;
                    }
                    goto LABEL_193;
                  }
                  v92 = 1;
                }
              }
              else
              {
                v29 = v93 == 0;
                v92 = 1;
                v95 = v243;
                if ( !v29 )
                {
                  v92 = -1;
                }
              }
              if ( v92 <= 0 )
              {
                v94 = (__int64)v272;
LABEL_210:
                if ( v236 == 1 && !v234 )
                {
                  v234 = (int)IppCompareRoutes((__int64)v40, 2, 0, v94, v261, 0, 0LL) > v92;
                }
                goto LABEL_139;
              }
LABEL_195:
              if ( v261 == 1 && !v234 )
              {
                v234 = (int)IppCompareRoutes((__int64)v40, v236, 0, (__int64)v272, 2, 0, 0LL) < v92;
              }
              if ( *(_DWORD *)P == 1634496585 )
              {
                IppDereferenceLocalAddress((__int64)P);
              }
              else if ( *(_DWORD *)P == 1701736521 )
              {
                IppDereferenceNeighbor((volatile signed __int64 *)P);
              }
            }
            else
            {
              v95 = v243;
            }
            v126 = NeighborAtDpc;
            if ( *(_DWORD *)NeighborAtDpc == 1634496585 )
            {
              v158 = *((_QWORD *)NeighborAtDpc + 4);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v158
                                                + (unsigned int)(*(_DWORD *)(v158 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v158 + 20)))),
                      2uLL) & 1) != 0 )
              {
                _InterlockedAdd64((volatile signed __int64 *)(v158 + 24), 2uLL);
              }
            }
            else if ( *(_DWORD *)NeighborAtDpc == 1701736521 )
            {
              v127 = _InterlockedExchangeAdd64(NeighborAtDpc + 12, 2uLL) + 2;
              if ( v127 - 2 < 1 )
              {
                __fastfail(0xEu);
              }
              if ( (v127 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v127 & 1) != 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v126 + 1) + 316LL));
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v126 + 1) + 344LL) + 88LL));
              }
            }
            P = (PVOID)v126;
            v272 = v40;
            v261 = v236;
            v283 = v95;
            goto LABEL_139;
          }
        }
        IppCompareAndUpdateNextHop(
          v260,
          (char *)Address,
          0,
          (__int64)NeighborAtDpc,
          (__int64)v40,
          v90,
          v73,
          (__int64 *)&v270,
          (__int64 *)&v296,
          &v278,
          &v294,
          &v246);
      }
      if ( (v13 & 0xFFFFFFF) != 0 )
      {
        goto LABEL_94;
      }
LABEL_139:
      if ( v56 )
      {
        v128 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v56 + 96), 0xFFFFFFFFFFFFFFFEuLL) - 2;
        if ( v128 < 0 )
        {
          __fastfail(0xEu);
        }
        if ( (v128 & 0xFFFFFFFFFFFFFFFEuLL) == 0 && (v128 & 1) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v56 + 8) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v56 + 8) + 344LL) + 88LL));
        }
        if ( !v128 )
        {
          v129 = *(void **)(v56 + 16);
          ExFreePoolWithTag((PVOID)v56, 0);
          if ( v129 )
          {
            IppDereferenceSubInterface(v129);
          }
        }
      }
      else
      {
        IppDereferenceLocalAddress((__int64)v292);
      }
      v39 = v238[0];
      v11 = 0LL;
LABEL_146:
      v40 = v295;
      NeighborAtDpc = v295;
    }
    while ( v269 != v295 );
    v21 = v255;
    if ( v255 >= 2 )
    {
      v266 = v39;
      break;
    }
  }
  v130 = v250;
  if ( !v250 && (v131 = v252) != 0LL )
  {
    if ( *(_DWORD *)v252 == 1634496585 )
    {
      v198 = *((_QWORD *)v252 + 4);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v198
                                        + (unsigned int)(*(_DWORD *)(v198 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v198 + 20)))),
              2uLL) & 1) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v198 + 24), 2uLL);
      }
    }
    else if ( *(_DWORD *)v252 == 1701736521 )
    {
      v195 = _InterlockedExchangeAdd64((volatile signed __int64 *)v252 + 12, 2uLL) + 2;
      if ( v195 - 2 < 1 )
      {
        __fastfail(0xEu);
      }
      if ( (v195 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v195 & 1) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v131[1] + 316LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v131[1] + 344LL) + 88LL));
      }
    }
    v133 = (volatile signed __int64 *)v249;
    v132 = v131;
    v134 = v235;
    v296 = (volatile signed __int64 *)v249;
    v246 = v235;
    v270 = v131;
    v278 = v21;
  }
  else
  {
    v132 = v270;
    v133 = v296;
    v21 = v278;
    v134 = v246;
  }
  if ( (v13 & 0xFFFFFFF) != 0 || !v132 )
  {
    v135 = v234;
  }
  else
  {
    if ( *(_DWORD *)v132 == 1634496585 )
    {
      CarAcquireCacheAwareReference(v132[4], 1);
    }
    else if ( *(_DWORD *)v132 == 1701736521 )
    {
      IppReferenceNeighborEx((__int64)v132, 1);
    }
    P = v132;
    v135 = v134;
    v272 = v133;
    v261 = v21;
    v234 = v134;
  }
  LOBYTE(v136) = v259;
  if ( (_BYTE)v259 )
  {
    v136 = (int)v249;
    if ( !*((_QWORD *)v249 + 20) || (v136 = *((unsigned __int8 *)v249 + 28), (v136 & 1) != 0) )
    {
      LOBYTE(v136) = 0;
      v259 = v136;
    }
    else
    {
      LOBYTE(v136) = v259;
    }
  }
  if ( v235 || v134 || v135 || (_BYTE)v136 )
  {
    LongestMatch = PtGetLongestMatch(v274, (__int64)v347, (__int64)&v269);
    v197 = v13 & 0xFFFFFFF;
LABEL_394:
    if ( LongestMatch < 0 || (PtGetKey((__int64)v269, (__int64)&v299, (__int64)v238), v238[0] < v266) )
    {
      v130 = v250;
      v11 = 0LL;
      goto LABEL_159;
    }
    v206 = v269;
    while ( 1 )
    {
      v207 = *(_DWORD *)(*((_QWORD *)v206 + 7) + 1012LL);
      v281 = (volatile signed __int64 *)(*((_QWORD *)v206 + 1) - 8LL);
      if ( IppForwardingTagConstraintMatch(a6, v207, a7) )
      {
        if ( v271 )
        {
          v210 = 0LL;
          v209 = 0;
          if ( *((_DWORD *)v206 + 16) <= *(_DWORD *)(v271 + 16) )
          {
            v209 = v238[0] < *(_WORD *)v271;
          }
          if ( !v209 )
          {
            goto LABEL_523;
          }
        }
        else
        {
          v210 = 0LL;
        }
        if ( (*(_BYTE *)(v208 + 395) & 1) == 0 || v238[0] )
        {
          if ( (v211 = *(_BYTE *)(v208 + 414), (v211 & 1) == 0)
            && ((v211 & 2) == 0 || !IppIsOffLinkRoute((__int64)v206))
            || v250
            || a6 != -1
            || (v13 >> 28) - 1 <= 2 && v197 )
          {
            if ( v209 && *((_DWORD *)v206 + 28) )
            {
              break;
            }
          }
        }
      }
LABEL_523:
      v206 = v281;
      if ( v269 == v281 )
      {
        LongestMatch = PtGetNextShorterMatch(v273, (__int64)v269, (__int64)&v269);
        goto LABEL_394;
      }
    }
    if ( v234 && (int)IppCompareRoutes((__int64)v206, 2, 0, (__int64)v272, v261, (unsigned int)v210, v210) > 0 )
    {
      goto LABEL_471;
    }
    if ( !v197
      || ((v222 = *((_QWORD *)v206 + 7), (int)v256 <= ScopeLevelInterface)
        ? (v223 = *(_DWORD *)(v222 + 8))
        : (int)v256 >= ScopeLevelGlobal
        ? (v223 = **(_DWORD **)v222)
        : (v223 = *(_DWORD *)(v222 + 4LL * (int)v256 + 768) & 0xFFFFFFF),
          v197 == v223) )
    {
      if ( v134 && (int)IppCompareRoutes((__int64)v206, 2, 0, (__int64)v133, v21, 0, 0LL) > 0 )
      {
        goto LABEL_471;
      }
    }
    v214 = v250;
    if ( v250 )
    {
      if ( v250 != *((volatile signed __int32 **)v206 + 7) )
      {
        goto LABEL_523;
      }
    }
    else
    {
      if ( v197 )
      {
        v224 = *((_QWORD *)v206 + 7);
        if ( (int)v256 <= ScopeLevelInterface )
        {
          v225 = *(_DWORD *)(v224 + 8);
        }
        else
        {
          v225 = (int)v256 >= ScopeLevelGlobal
               ? **(_DWORD **)v224
               : *(_DWORD *)(v224 + 4LL * (int)v256 + 768) & 0xFFFFFFF;
        }
        if ( v197 != v225 )
        {
          goto LABEL_490;
        }
      }
      v214 = v250;
    }
    if ( !v235 )
    {
LABEL_478:
      if ( v214 )
      {
        if ( v214 != *((volatile signed __int32 **)v206 + 7) )
        {
          goto LABEL_523;
        }
        goto LABEL_497;
      }
LABEL_490:
      if ( v197 )
      {
        v216 = *((_QWORD *)v206 + 7);
        if ( (int)v256 <= ScopeLevelInterface )
        {
          v217 = *(_DWORD *)(v216 + 8);
        }
        else
        {
          v217 = (int)v256 >= ScopeLevelGlobal
               ? **(_DWORD **)v216
               : *(_DWORD *)(v216 + 4LL * (int)v256 + 768) & 0xFFFFFFF;
        }
        if ( v197 != v217 )
        {
          goto LABEL_523;
        }
      }
LABEL_497:
      if ( (_BYTE)v259 )
      {
        if ( !*((_QWORD *)v206 + 20) )
        {
          v219 = *((_QWORD *)v206 + 7);
          if ( v219 == *((_QWORD *)v249 + 7) && (!v271 || v238[0] < *(_WORD *)v271) )
          {
            NeighborAtDpc = (volatile signed __int64 *)IppFindOrCreateNeighborAtDpc(v219, 0LL, Address, v257);
            v220 = NeighborAtDpc;
            if ( !NeighborAtDpc )
            {
              goto LABEL_487;
            }
            if ( (unk_1402339C5 & 0x20) != 0 )
            {
              IppLogRouteSelectionEvent(
                v260,
                Address,
                (__int64)v206,
                (__int64)v249,
                (__int64)NeighborAtDpc,
                (__int64)v252,
                7);
              v220 = NeighborAtDpc;
            }
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 5u
              && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
            {
              WPP_SF_qqqq(
                WPP_GLOBAL_Control->Logger,
                0xBu,
                (__int64)WPP_GLOBAL_Control,
                v249,
                v252,
                v206,
                NeighborAtDpc);
              v220 = NeighborAtDpc;
            }
            if ( P == v252 )
            {
              if ( P )
              {
                if ( *(_DWORD *)P == 1634496585 )
                {
                  IppDereferenceLocalAddress((__int64)P);
                }
                else if ( *(_DWORD *)P == 1701736521 )
                {
                  IppDereferenceNeighbor((volatile signed __int64 *)P);
                }
              }
              IppReferenceNeighborEx((__int64)NeighborAtDpc, 1);
              v220 = NeighborAtDpc;
              P = (PVOID)NeighborAtDpc;
            }
            v221 = (volatile signed __int64 *)v252;
            if ( v132 == v252 )
            {
              if ( v132 )
              {
                if ( *(_DWORD *)v132 == 1634496585 )
                {
                  IppDereferenceLocalAddress((__int64)v132);
                }
                else if ( *(_DWORD *)v132 == 1701736521 )
                {
                  IppDereferenceNeighbor(v132);
                }
              }
              IppReferenceNeighborEx((__int64)NeighborAtDpc, 1);
              v220 = NeighborAtDpc;
              v221 = (volatile signed __int64 *)v252;
              v132 = NeighborAtDpc;
              v270 = (PVOID)NeighborAtDpc;
            }
            if ( !v221 )
            {
              goto LABEL_521;
            }
            if ( *(_DWORD *)v221 == 1634496585 )
            {
              IppDereferenceLocalAddress((__int64)v221);
            }
            else
            {
              if ( *(_DWORD *)v221 != 1701736521 )
              {
LABEL_521:
                if ( v271 )
                {
                  IppRemoveQualifiedRouteAndNextHop(v271, (__int64)v206);
                  if ( (int)IppAddQualifiedRouteAndNextHop(v271, (__int64)v249, (__int64)v252, 2, 0) < 0 )
                  {
                    goto LABEL_487;
                  }
                  v220 = NeighborAtDpc;
                }
                v252 = (PVOID)v220;
                v249 = (PVOID)v206;
                LOBYTE(v259) = 0;
                goto LABEL_523;
              }
              IppDereferenceNeighbor(v221);
            }
            v220 = NeighborAtDpc;
            goto LABEL_521;
          }
        }
      }
      goto LABEL_523;
    }
    if ( (int)IppCompareRoutes((__int64)v206, 2, 0, (__int64)v249, v255, 0, 0LL) > 0 )
    {
LABEL_471:
      v212 = (void *)*((_QWORD *)v206 + 20);
      v262 = v212;
      if ( v212 )
      {
        if ( (*((_BYTE *)v206 + 28) & 1) != 0 )
        {
          v213 = 0LL;
          v262 = 0LL;
        }
        else
        {
          IppReferenceNeighborEx((__int64)v212, 1);
          v213 = v262;
        }
      }
      else
      {
        v213 = IppFindOrCreateNeighborAtDpc(*((_QWORD *)v206 + 7), 0LL, Address, v257);
        v262 = v213;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        WPP_SF_qqqq(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)WPP_GLOBAL_Control, v249, v252, v206, v213);
        v213 = v262;
      }
      if ( v213 )
      {
        IppProbeNeighborReachability((__int64)v213);
        IppDereferenceNeighbor((volatile signed __int64 *)v262);
      }
    }
    v214 = v250;
    goto LABEL_478;
  }
LABEL_159:
  v137 = v249;
  if ( v249 )
  {
    v138 = v271;
    if ( v271 )
    {
      v139 = (_QWORD *)*((_QWORD *)v249 + 7);
      v305 = 0LL;
      v241 = 0;
      v242 = 0;
      v274 = 0LL;
      v250 = 0LL;
      v280 = 0LL;
      v244 = 0;
      v140 = *(_QWORD *)(*v139 + 40LL);
      v141 = *((_BYTE *)v249 + 28);
      if ( v141 < 0 )
      {
        if ( (v141 & 1) == 0 )
        {
          v142 = *((_QWORD *)v249 + 20);
          if ( v142 )
          {
            v139 = *(_QWORD **)(v142 + 16);
          }
        }
        v143 = v139[2];
        PtGetKey((__int64)v249, (__int64)&v274, (__int64)&v244);
        v144 = *(__int64 (__fastcall **)(__int64, unsigned __int16, volatile signed __int32 **, char *, _DWORD **, char *))(v140 + 192);
        if ( (char *)v144 == (char *)Ipv4pParseRouteKey )
        {
          v145 = (volatile signed __int32 *)v274;
          v146 = v244;
          v250 = (volatile signed __int32 *)v274;
          if ( v244 > 0x20u )
          {
            v146 = 32;
          }
          v147 = v244 - 32;
          v148 = (_DWORD *)(v274 + 4);
          v241 = v146;
          if ( v244 <= 0x20u )
          {
            v147 = 0;
          }
          v280 = (_DWORD *)(v274 + 4);
          v242 = v147;
        }
        else
        {
          if ( (char *)v144 == (char *)Ipv6pParseRouteKey )
          {
            Ipv6pParseRouteKey(v274, v244, &v250, &v241, &v280, &v242);
          }
          else
          {
            v144(v274, v244, &v250, &v241, &v280, &v242);
          }
          v148 = v280;
          v145 = v250;
          v147 = v242;
          v146 = v241;
        }
        if ( (int *)v140 == &Ipv4Global )
        {
          *(_DWORD *)(v138 + 52) = *v145;
          *(_BYTE *)(v138 + 56) = v146;
          *(_DWORD *)(v138 + 60) = *v148;
          *(_BYTE *)(v138 + 64) = v147;
          *(_QWORD *)(v138 + 72) = *(_QWORD *)(*((_QWORD *)v137 + 7) + 16LL);
          *(_QWORD *)(v138 + 80) = v143;
          *(_DWORD *)(v138 + 88) = *((_DWORD *)v137 + 48);
        }
        else
        {
          v193 = *(_OWORD *)v145;
          *(_BYTE *)(v138 + 68) = v146;
          *(_OWORD *)(v138 + 52) = v193;
          v194 = *(_OWORD *)v148;
          *(_BYTE *)(v138 + 86) = v147;
          *(_OWORD *)(v138 + 70) = v194;
          *(_QWORD *)(v138 + 88) = *(_QWORD *)(*((_QWORD *)v137 + 7) + 16LL);
          *(_QWORD *)(v138 + 96) = v143;
          *(_OWORD *)(v138 + 104) = *((_OWORD *)v137 + 12);
        }
      }
      PtGetKey((__int64)v137, (__int64)&v305, v138);
    }
    if ( v293 && _InterlockedIncrement64((volatile signed __int64 *)v137 + 4) <= 1 )
    {
      __fastfail(0xEu);
    }
    v247 = *((_QWORD *)v137 + 20) && (*((_BYTE *)v137 + 28) & 1) == 0;
  }
  v149 = P;
  v150 = (__int64)v252;
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v273 + 8)) + 1LL) << 6) + v273));
  NeighborWithoutTypeAtDpc = (__int64)v270;
  if ( v149 && v270 && v150 )
  {
LABEL_182:
    if ( *(_DWORD *)v149 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v149);
    }
    else if ( *(_DWORD *)v149 == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)v149);
    }
    goto LABEL_272;
  }
  if ( v257 != NlatMulticast && v256 != ScopeLevelLink )
  {
    goto LABEL_271;
  }
  v166 = v260;
  if ( v149 )
  {
LABEL_353:
    if ( !NeighborWithoutTypeAtDpc )
    {
      if ( (v13 & 0xFFFFFFF) != 0 )
      {
        DefaultInterfaceForZone = IppFindDefaultInterfaceForZone(v166, v13);
        v191 = Address;
        v228 = DefaultInterfaceForZone;
        if ( DefaultInterfaceForZone )
        {
          NeighborWithoutTypeAtDpc = IppFindOrCreateNeighborWithoutTypeAtDpc(DefaultInterfaceForZone, 0LL, Address);
          IppDereferenceInterface((PVOID)v228);
          if ( !NeighborWithoutTypeAtDpc )
          {
            v150 = (__int64)v252;
            goto LABEL_432;
          }
        }
LABEL_357:
        v150 = (__int64)v252;
        if ( !v252 )
        {
          if ( v130 )
          {
            v150 = IppFindOrCreateNeighborWithoutTypeAtDpc(v130, 0LL, v191);
            if ( !v150 )
            {
              goto LABEL_432;
            }
          }
          else if ( NeighborWithoutTypeAtDpc )
          {
            if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1634496585 )
            {
              CarAcquireCacheAwareReference(*(_QWORD *)(NeighborWithoutTypeAtDpc + 32), 1);
            }
            else if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1701736521 )
            {
              IppReferenceNeighborEx(NeighborWithoutTypeAtDpc, 1);
            }
            v150 = NeighborWithoutTypeAtDpc;
          }
        }
LABEL_271:
        if ( v149 )
        {
          goto LABEL_182;
        }
LABEL_272:
        if ( NeighborWithoutTypeAtDpc )
        {
          if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1634496585 )
          {
            IppDereferenceLocalAddress(NeighborWithoutTypeAtDpc);
          }
          else if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1701736521 )
          {
            IppDereferenceNeighbor((volatile signed __int64 *)NeighborWithoutTypeAtDpc);
          }
        }
        if ( a6 == -1 )
        {
          if ( v150 )
          {
            v174 = *(_QWORD *)(v150 + 8);
            if ( v174 )
            {
              v175 = *(_BYTE *)(v174 + 414);
              if ( (v175 & 1) != 0 || (v175 & 2) != 0 && v247 )
              {
                v229 = 2;
                if ( !v130 )
                {
                  v229 = 4;
                }
                *v288 |= v229;
LABEL_280:
                *v297 = v150;
                if ( v271 && !v137 )
                {
                  *(_BYTE *)(v271 + 20) |= 1u;
                }
                if ( v293 )
                {
                  *v293 = v137;
                }
                return 0LL;
              }
            }
          }
        }
        if ( (PVOID)v150 != v149 )
        {
          v201 = *v288;
          if ( v150 == NeighborWithoutTypeAtDpc )
          {
            *v288 = v201 | 4;
          }
          else
          {
            *v288 = v201 | 2;
          }
        }
        if ( v150 )
        {
          goto LABEL_280;
        }
        if ( v271 )
        {
          *(_BYTE *)(v271 + 20) |= 1u;
        }
        if ( (v13 & 0xFFFFFFF) != 0 )
        {
          result = 3221226021LL;
          if ( !NeighborWithoutTypeAtDpc && v130 )
          {
            return 3221225991LL;
          }
          return result;
        }
        return 3221226021LL;
      }
      if ( v149 )
      {
        if ( *(_DWORD *)v149 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*((_QWORD *)v149 + 4), 1);
        }
        else if ( *(_DWORD *)v149 == 1701736521 )
        {
          IppReferenceNeighborEx((__int64)v149, 1);
        }
        NeighborWithoutTypeAtDpc = (__int64)v149;
      }
    }
    v191 = Address;
    goto LABEL_357;
  }
  v167 = (_QWORD **)(v260 + 168);
  v168 = v13 & 0xF0000000 | scopeid_unspecified.Value & 0xFFFFFFF;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v260 + 152));
  for ( j = *v167; j != v167; j = (_QWORD *)*j )
  {
    v170 = (_DWORD **)(j - 22);
    if ( !*((_DWORD *)j - 34) || v170[6][3] == 24 )
    {
      continue;
    }
    if ( (scopeid_unspecified.Value & 0xFFFFFFF) != 0 )
    {
LABEL_425:
      v202 = v168 >> 28;
      if ( (unsigned int)v202 <= 1 )
      {
        v203 = *((_DWORD *)v170 + 2);
      }
      else if ( (unsigned int)v202 >= 0xE )
      {
        v203 = **v170;
      }
      else
      {
        v203 = *((_DWORD *)v170 + v202 + 192) & 0xFFFFFFF;
      }
      if ( (scopeid_unspecified.Value & 0xFFFFFFF) != v203 )
      {
        continue;
      }
      goto LABEL_346;
    }
    if ( v300 )
    {
      v171 = v168 >> 28;
      if ( (unsigned int)v171 <= 1 )
      {
        v172 = *((_DWORD *)v170 + 2);
        v173 = *((_DWORD *)v300 + 2);
      }
      else if ( (unsigned int)v171 >= 0xE )
      {
        v172 = **v170;
        v173 = *(_DWORD *)*v300;
      }
      else
      {
        v172 = *((_DWORD *)v170 + v171 + 192) & 0xFFFFFFF;
        v173 = *((_DWORD *)v300 + v171 + 192) & 0xFFFFFFF;
      }
      if ( v172 != v173 )
      {
        IppDereferenceInterface(v11);
        v166 = v260;
        _InterlockedDecrement((volatile signed __int32 *)(v260 + 160));
        goto LABEL_351;
      }
      if ( (scopeid_unspecified.Value & 0xFFFFFFF) != 0 )
      {
        goto LABEL_425;
      }
    }
    else
    {
      v300 = j - 22;
    }
LABEL_346:
    if ( v11 )
    {
      if ( *((_DWORD *)v170 + 100) >= *((_DWORD *)v11 + 100) )
      {
        continue;
      }
      IppDereferenceInterface(v11);
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)v170 + 19) <= 1 )
    {
      __fastfail(0xEu);
    }
    v11 = j - 22;
  }
  v166 = v260;
  _InterlockedDecrement((volatile signed __int32 *)(v260 + 160));
  if ( !v11 )
  {
LABEL_351:
    v149 = P;
LABEL_352:
    v137 = v249;
    NeighborWithoutTypeAtDpc = (__int64)v270;
    goto LABEL_353;
  }
  P = (PVOID)IppFindOrCreateNeighborWithoutTypeAtDpc((volatile signed __int32 *)v11, 0LL, Address);
  v149 = P;
  IppDereferenceInterface(v11);
  if ( v149 )
  {
    goto LABEL_352;
  }
  NeighborWithoutTypeAtDpc = (__int64)v270;
  v150 = (__int64)v252;
LABEL_432:
  v237 = -1073741670;
  if ( v293 && v249 )
  {
    IppDereferenceRoute((volatile signed __int64 *)v249);
  }
LABEL_433:
  if ( v150 )
  {
    if ( *(_DWORD *)v150 == 1634496585 )
    {
      IppDereferenceLocalAddress(v150);
    }
    else if ( *(_DWORD *)v150 == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)v150);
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
      IppDereferenceNeighbor((volatile signed __int64 *)NeighborWithoutTypeAtDpc);
    }
  }
  if ( P )
  {
    if ( *(_DWORD *)P == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)P);
    }
    else if ( *(_DWORD *)P == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)P);
    }
  }
  if ( v271 )
  {
    *(_BYTE *)(v271 + 20) |= 1u;
  }
  return v237;
}
