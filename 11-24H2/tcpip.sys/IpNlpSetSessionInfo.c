/*
 * XREFs of IpNlpSetSessionInfo
 * Callers:
 *     ExitBHMode
 *     InetSetSessionInformationAf
 *     RawSetSockOptEndpoint
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     TcpSetSockOptTcb
 *     TcpTryToEnterBHMode
 *     UdpSetSockOptEndpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IppAddAllMulticastReference
 *     IppAddPromiscuousReference
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppFindInterfaceByIndex
 *     IppFindMulticastSessionState
 *     IppGetAncillaryDataLength
 *     IppGetCompartment
 *     IppGetInterface
 *     IppGetInterfaceIndexFromSocketOption
 *     IppGetInterfaceList
 *     IppGetMulticastSessionStateSourceList
 *     IppInspectIsEndpointAdminOrSystem
 *     IppProcessAddSource
 *     IppProcessBlockSource
 *     IppProcessDropSource
 *     IppProcessJoinRequest
 *     IppProcessLeaveRequest
 *     IppProcessSetMulticastFilter
 *     IppProcessUnblockSource
 *     IppRemoveAllMulticastReference
 *     IppRemovePromiscuousReference
 *     IppSortDestinationAddresses
 *     McTemplateK0qq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlAcquireWriteLock
 *     WfpAleAuthorizePromiscuousMode
 */

__int64 __fastcall IpNlpSetSessionInfo(__int64 **a1)
{
  __int64 *v1; // r13
  __int64 *v2; // r15
  unsigned int *v3; // r14
  __int64 v4; // rcx
  signed int v5; // esi
  __int64 v6; // rax
  unsigned int v7; // edi
  unsigned int v8; // eax
  bool v9; // zf
  int v10; // r9d
  __int64 v11; // r11
  unsigned int v12; // edx
  unsigned int v13; // eax
  __int64 v14; // r8
  void *v15; // rdi
  __int64 v16; // r13
  char v17; // r12
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  int v23; // ecx
  __int64 *v24; // rbx
  __int16 v25; // dx
  bool v26; // zf
  char v27; // al
  char v28; // cl
  char v29; // al
  int v30; // eax
  __int16 v31; // dx
  bool v33; // zf
  unsigned int v34; // eax
  _DWORD *v35; // rcx
  char v36; // cl
  int *v37; // rdi
  unsigned int *v38; // r12
  unsigned __int64 v39; // rcx
  __int64 v40; // rsi
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // rax
  unsigned int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // eax
  unsigned int *v48; // rax
  int v49; // edx
  int v50; // eax
  _QWORD *v51; // rax
  _QWORD *v52; // rbx
  void *v53; // rcx
  unsigned int v54; // eax
  unsigned int v55; // eax
  unsigned int v56; // eax
  unsigned int v57; // eax
  unsigned int v58; // eax
  unsigned int v59; // eax
  unsigned int v60; // eax
  unsigned __int8 *v61; // rcx
  unsigned int v62; // eax
  unsigned int *v63; // rax
  int v64; // edx
  _QWORD *v65; // rbx
  unsigned int v66; // eax
  unsigned __int8 *v67; // rcx
  unsigned int v68; // eax
  SIZE_T v69; // rax
  __int16 v70; // dx
  __int16 v71; // r8
  void *v72; // rbx
  unsigned int v73; // eax
  unsigned __int8 *v74; // rcx
  int v75; // eax
  char v76; // dl
  char v77; // al
  int IsEnabledDeviceUsageNoInline; // eax
  int *v79; // r8
  unsigned int v80; // edx
  int v81; // ecx
  int v82; // r10d
  int v83; // r12d
  _QWORD *v84; // rax
  char v85; // dl
  char v86; // al
  unsigned int v87; // eax
  unsigned int v88; // eax
  unsigned int v89; // eax
  unsigned int v90; // eax
  int v91; // r12d
  unsigned __int64 v92; // rdx
  IN_ADDR *v93; // rbx
  __int64 S_addr; // rax
  __int64 v95; // rbx
  _QWORD *Interface; // rax
  __int64 v97; // rbx
  _QWORD *InterfaceByIndex; // rax
  unsigned int v99; // eax
  unsigned int v100; // eax
  __int64 v101; // rax
  unsigned int v102; // eax
  unsigned __int64 v103; // rbx
  int v104; // eax
  signed int v105; // eax
  unsigned int *v106; // rdx
  signed int InterfaceList; // eax
  __int64 v108; // rax
  _BYTE *v109; // rax
  __int64 v110; // rax
  __int16 v111; // cx
  __int64 v112; // r8
  const wchar_t *v113; // r9
  __int64 v114; // rax
  unsigned int v115; // eax
  IN_ADDR *v116; // rbx
  int v117; // eax
  __int64 v118; // r8
  int v119; // eax
  _QWORD *v120; // rax
  void *v121; // rcx
  __int16 v122; // cx
  char v123; // al
  PVOID v124; // rax
  __int64 v125; // r8
  int v126; // eax
  unsigned __int16 v127; // di
  void *v128; // rcx
  _DWORD *v129; // rdx
  int v130; // ecx
  int v131; // eax
  char v132; // r12
  __int64 v133; // rcx
  __int64 v134; // r8
  __int64 CurrentProcess; // rax
  _BYTE *ProcessImageFileName; // rax
  int v137; // ecx
  __int64 v138; // rax
  __int64 v139; // r8
  unsigned int v140; // eax
  unsigned int v141; // eax
  int v142; // ecx
  unsigned int *v143; // rbx
  int v144; // eax
  signed int v145; // eax
  __int64 v146; // r8
  __int64 v147; // rdi
  __int64 v148; // rcx
  __int64 v149; // rax
  _WORD *v150; // rdx
  int v151; // r8d
  int *v152; // r8
  _WORD *v153; // rax
  int v154; // r8d
  __int64 v155; // r9
  unsigned int *v156; // rbx
  int v157; // eax
  __int64 v158; // r8
  __int64 v159; // rdi
  __int64 v160; // rcx
  __int64 v161; // rax
  _WORD *v162; // rdx
  int v163; // r8d
  unsigned int *v164; // rbx
  int v165; // eax
  __int64 v166; // r8
  __int64 v167; // rdi
  __int64 v168; // rcx
  __int64 v169; // rax
  _WORD *v170; // rdx
  int v171; // r8d
  IN_ADDR *v172; // rbx
  int v173; // eax
  __int64 v174; // r8
  __int64 v175; // r9
  __int64 v176; // rdi
  __int64 v177; // rdx
  __int64 v178; // rax
  _WORD *v179; // rcx
  int v180; // r9d
  __int64 v181; // rdx
  unsigned int v182; // eax
  unsigned int v183; // eax
  unsigned int v184; // eax
  char v185; // dl
  char v186; // al
  unsigned int v187; // eax
  unsigned __int8 *v188; // rbx
  unsigned int v189; // ebx
  int v190; // eax
  SIZE_T v191; // rax
  __int16 v192; // dx
  PVOID v193; // rax
  int v194; // eax
  void *v195; // rcx
  unsigned int v196; // ecx
  size_t v197; // rbx
  _DWORD *v198; // rax
  __int64 v199; // r8
  _DWORD *v200; // rsi
  const wchar_t *v201; // r9
  size_t v202; // rbx
  void *v203; // rcx
  _DWORD *v204; // rax
  __int64 v205; // r8
  int *v206; // r9
  __int64 v207; // rdi
  _WORD *v208; // rax
  int v209; // r9d
  unsigned int v210; // eax
  unsigned int v211; // eax
  unsigned int v212; // eax
  unsigned int v213; // eax
  unsigned int v214; // eax
  unsigned int v215; // eax
  unsigned int v216; // eax
  int v217; // ecx
  unsigned int v218; // ecx
  _DWORD *v219; // r9
  unsigned __int16 v220; // dx
  unsigned __int16 v221; // r8
  __int64 v222; // rcx
  __int64 v223; // r8
  BOOLEAN v224; // al
  unsigned int v225; // ecx
  void *v226; // rbx
  void *v227; // rcx
  __int64 *v228; // rbx
  int IfIndex; // eax
  _QWORD *v230; // rdi
  void *v231; // rcx
  unsigned __int8 v232; // dl
  __int64 v233; // rax
  _OWORD *v234; // r12
  __int64 v235; // r8
  _QWORD *MulticastSessionState; // rax
  __int64 v237; // r13
  unsigned int v238; // ebx
  __int64 v239; // rdi
  SIZE_T v240; // rdx
  PVOID Pool2; // rax
  unsigned int v242; // r12d
  char *v243; // r14
  __int64 v244; // rdi
  int v245; // esi
  unsigned int v246; // r15d
  __int64 v247; // r13
  __int16 v248; // bx
  unsigned __int64 v249; // rax
  __int64 v250; // r12
  unsigned int v251; // edx
  char *v252; // rax
  char *v253; // r13
  unsigned int v254; // ecx
  unsigned int v255; // esi
  __int64 v256; // rdi
  __int64 v257; // rdx
  _WORD *v258; // rcx
  signed int v259; // eax
  int InterfaceIndexFromSocketOption; // eax
  __int64 v261; // r8
  unsigned int *v262; // rbx
  int v263; // eax
  _QWORD *v264; // rax
  unsigned int v265; // r8d
  void *v266; // r12
  void *v267; // rax
  void *v268; // rcx
  signed int v269; // eax
  __int64 v270; // rcx
  int v271; // edi
  void *v272; // rax
  signed int v273; // eax
  __int64 v274; // rcx
  int v275; // edi
  PEVENT_DATA_DESCRIPTOR v276; // [rsp+28h] [rbp-E0h]
  IN_ADDR *v277; // [rsp+28h] [rbp-E0h]
  _QWORD *Compartment; // [rsp+58h] [rbp-B0h]
  __int64 v279; // [rsp+60h] [rbp-A8h]
  int v280; // [rsp+68h] [rbp-A0h]
  int v281; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int16 v282; // [rsp+70h] [rbp-98h] BYREF
  __int16 v283; // [rsp+74h] [rbp-94h] BYREF
  int v284; // [rsp+78h] [rbp-90h] BYREF
  int v285; // [rsp+7Ch] [rbp-8Ch] BYREF
  size_t Size; // [rsp+80h] [rbp-88h] BYREF
  __int16 v287; // [rsp+88h] [rbp-80h] BYREF
  signed int v288; // [rsp+8Ch] [rbp-7Ch] BYREF
  PVOID Object; // [rsp+90h] [rbp-78h] BYREF
  __int64 *v290; // [rsp+98h] [rbp-70h] BYREF
  PVOID P; // [rsp+A0h] [rbp-68h]
  int v292; // [rsp+A8h] [rbp-60h] BYREF
  signed int v293; // [rsp+ACh] [rbp-5Ch] BYREF
  int v294; // [rsp+B0h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v296; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v297; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v298; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v299; // [rsp+E8h] [rbp-20h] BYREF
  __int64 *v300; // [rsp+F0h] [rbp-18h]
  _EVENT_DATA_DESCRIPTOR v301; // [rsp+F8h] [rbp-10h] BYREF
  __int64 *v302; // [rsp+118h] [rbp+10h]
  __int64 v303; // [rsp+120h] [rbp+18h]
  __int64 *v304; // [rsp+128h] [rbp+20h]
  __int64 v305; // [rsp+130h] [rbp+28h]
  char v306[16]; // [rsp+138h] [rbp+30h] BYREF
  signed int *v307; // [rsp+148h] [rbp+40h]
  __int64 v308; // [rsp+150h] [rbp+48h]
  int *v309; // [rsp+158h] [rbp+50h]
  __int64 v310; // [rsp+160h] [rbp+58h]
  __int64 **v311; // [rsp+168h] [rbp+60h]
  __int64 v312; // [rsp+170h] [rbp+68h]
  signed int *v313; // [rsp+178h] [rbp+70h]
  __int64 v314; // [rsp+180h] [rbp+78h]
  size_t *p_Size; // [rsp+188h] [rbp+80h]
  __int64 v316; // [rsp+190h] [rbp+88h]
  _EVENT_DATA_DESCRIPTOR v317; // [rsp+198h] [rbp+90h] BYREF
  __int64 *v318; // [rsp+1B8h] [rbp+B0h]
  __int64 v319; // [rsp+1C0h] [rbp+B8h]
  __int64 *v320; // [rsp+1C8h] [rbp+C0h]
  __int64 v321; // [rsp+1D0h] [rbp+C8h]
  char v322[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  int *v323; // [rsp+1E8h] [rbp+E0h]
  __int64 v324; // [rsp+1F0h] [rbp+E8h]
  __int16 *v325; // [rsp+1F8h] [rbp+F0h]
  __int64 v326; // [rsp+200h] [rbp+F8h]
  __int16 *v327; // [rsp+208h] [rbp+100h]
  __int64 v328; // [rsp+210h] [rbp+108h]

  v1 = *a1;
  v2 = a1[6];
  v3 = (unsigned int *)a1;
  Object = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *v1;
  v290 = v2;
  v5 = 0;
  v281 = 0;
  v288 = 0;
  v6 = *(_QWORD *)(v4 + 16);
  v300 = v1;
  v279 = v4;
  v7 = *(unsigned __int16 *)(v6 + 6);
  v8 = v3[14];
  Size = v7;
  if ( v8 )
  {
    if ( v8 == 41 )
    {
      goto LABEL_9;
    }
    v9 = v8 == 65532;
  }
  else
  {
    v9 = *(_DWORD *)(v4 + 24) == 0;
  }
  if ( !v9 )
  {
    v5 = -1073741811;
    goto LABEL_5;
  }
LABEL_9:
  Compartment = IppGetCompartment(v4, (__int64)(v3 + 4));
  if ( Compartment )
  {
    *((_WORD *)v3 + 64) = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 14, &LockHandle);
    v11 = 0LL;
    while ( *((_DWORD *)v2 + 30) )
    {
      ;
    }
    v12 = v3[14];
    v280 = *((_DWORD *)v2 + 11);
    v13 = v3[15];
    v14 = 1LL;
    if ( v12 == 65532 )
    {
      if ( v13 > 0x8800000A )
      {
        switch ( v13 )
        {
          case 0x98000001:
            if ( v3[18] )
            {
              LOBYTE(v95) = **((_BYTE **)v3 + 8);
              if ( (unsigned __int8)v95 <= 3u )
              {
                Interface = IppGetInterface((__int64)Compartment, (__int64 *)v3 + 4);
LABEL_547:
                v11 = 0LL;
                v266 = Interface;
                if ( Interface )
                {
                  if ( *(_WORD *)(v1[5] + 4) == 257 )
                  {
                    v267 = (void *)v2[3];
                    if ( !v267 || v267 == v266 )
                    {
                      v5 = WfpAleAuthorizePromiscuousMode(*((_QWORD *)v3 + 15), (unsigned __int8)v95);
                      v268 = v266;
                      if ( v5 < 0 )
                      {
LABEL_566:
                        IppDereferenceInterface(v268);
                        goto LABEL_272;
                      }
                      v269 = IppAddPromiscuousReference(
                               (__int64)v266,
                               (unsigned __int8)v95,
                               *((_QWORD *)v3 + 12),
                               *((_QWORD *)v3 + 13));
                      v270 = v2[3];
                      v11 = 0LL;
                      v5 = v269;
                      if ( v270 )
                      {
                        v271 = IppRemovePromiscuousReference(
                                 v270,
                                 *((unsigned __int8 *)v2 + 50),
                                 *((_QWORD *)v3 + 12),
                                 *((_QWORD *)v3 + 13));
                        IppDereferenceInterface((PVOID)v2[3]);
                        if ( v271 == 259 )
                        {
                          v5 = 259;
                        }
                        v11 = 0LL;
                      }
                      *((_BYTE *)v2 + 50) = v95;
                      if ( (_BYTE)v95 )
                      {
                        v2[3] = (__int64)v266;
                        goto LABEL_558;
                      }
                      v2[3] = 0LL;
LABEL_565:
                      v268 = v266;
                      goto LABEL_566;
                    }
                  }
                  goto LABEL_271;
                }
                goto LABEL_559;
              }
              goto LABEL_357;
            }
            break;
          case 0x98000002:
          case 0x98000003:
            if ( v3[18] )
            {
              LOBYTE(v97) = **((_BYTE **)v3 + 8);
              if ( (unsigned __int8)v97 <= 3u )
              {
                InterfaceByIndex = IppGetInterface((__int64)Compartment, (__int64 *)v3 + 4);
LABEL_561:
                v11 = 0LL;
                v266 = InterfaceByIndex;
                if ( InterfaceByIndex )
                {
                  if ( *(_WORD *)(v1[5] + 4) != 257 )
                  {
                    v5 = -1073741811;
                    goto LABEL_565;
                  }
                  v272 = (void *)v2[4];
                  if ( !v272 || v272 == v266 )
                  {
                    v5 = WfpAleAuthorizePromiscuousMode(*((_QWORD *)v3 + 15), (unsigned __int8)v97);
                    v268 = v266;
                    if ( v5 < 0 )
                    {
                      goto LABEL_566;
                    }
                    v273 = IppAddAllMulticastReference(
                             (__int64)v266,
                             (unsigned __int8)v97,
                             *((_QWORD *)v3 + 12),
                             *((_QWORD *)v3 + 13));
                    v274 = v2[4];
                    v11 = 0LL;
                    v5 = v273;
                    if ( v274 )
                    {
                      v275 = IppRemoveAllMulticastReference(
                               v274,
                               *((unsigned __int8 *)v2 + 51),
                               *((_QWORD *)v3 + 12),
                               *((_QWORD *)v3 + 13));
                      IppDereferenceInterface((PVOID)v2[4]);
                      if ( v275 == 259 )
                      {
                        v5 = 259;
                      }
                      v11 = 0LL;
                    }
                    *((_BYTE *)v2 + 51) = v97;
                    if ( (_BYTE)v97 )
                    {
                      v2[4] = (__int64)v266;
                      goto LABEL_558;
                    }
                    v2[4] = 0LL;
                    goto LABEL_565;
                  }
LABEL_271:
                  IppDereferenceInterface(v266);
                  v5 = -1073741811;
LABEL_272:
                  v11 = 0LL;
LABEL_558:
                  v15 = Compartment;
                  goto LABEL_40;
                }
LABEL_559:
                v5 = -1073741275;
                goto LABEL_558;
              }
LABEL_357:
              v5 = -1073741811;
              goto LABEL_39;
            }
            break;
          case 0x9800000D:
            if ( v3[18] >= 8 )
            {
              v97 = **((_QWORD **)v3 + 8);
              if ( (int)v97 <= 3 )
              {
                InterfaceByIndex = IppFindInterfaceByIndex((__int64)Compartment, SHIDWORD(v97));
                goto LABEL_561;
              }
            }
            goto LABEL_357;
          case 0x9800000E:
            if ( v3[18] >= 8 )
            {
              v95 = **((_QWORD **)v3 + 8);
              if ( (int)v95 <= 3 )
              {
                Interface = IppFindInterfaceByIndex((__int64)Compartment, SHIDWORD(v95));
                goto LABEL_547;
              }
            }
            goto LABEL_357;
          case 0xC8000019:
            v16 = v279;
            v37 = (int *)*((_QWORD *)v3 + 8);
            v38 = (unsigned int *)*((_QWORD *)v3 + 10);
            if ( !*(_DWORD *)(v279 + 24) || !v38 || !v37 )
            {
              v15 = Compartment;
              v5 = -1073741811;
              goto LABEL_23;
            }
            v39 = v3[18];
            v40 = *v37;
            if ( (unsigned int)v39 < 8
              || (v41 = 16 * v40 + 8, v39 < v41)
              || (int)v40 < 0
              || (v42 = v3[22], v42 < v41)
              || (unsigned int)v42 < 8 )
            {
              v5 = -1073741811;
            }
            else
            {
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v5 = IppSortDestinationAddresses((__int64)Compartment, (__int64)v37, (unsigned int)v40, v38);
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 14, &LockHandle);
              v11 = 0LL;
              while ( *((_DWORD *)v2 + 30) )
              {
                ;
              }
              if ( v5 >= 0 )
              {
                HIDWORD(Size) = 16 * *v38 + 8;
              }
            }
            goto LABEL_103;
          default:
LABEL_20:
            v5 = -1073741637;
LABEL_21:
            v15 = Compartment;
LABEL_22:
            v16 = v279;
LABEL_23:
            v17 = 0x80;
            goto LABEL_42;
        }
LABEL_145:
        v5 = -1073741811;
        goto LABEL_21;
      }
      if ( v13 != -2013265910 )
      {
        if ( v13 != 1074033791 )
        {
          if ( v13 != -2147191684 )
          {
            if ( v13 != -2147191683 )
            {
              if ( v13 != -2147191682 )
              {
                if ( v13 != -2147191681 )
                {
                  if ( v13 != -2013265911 )
                  {
                    goto LABEL_20;
                  }
LABEL_86:
                  if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
                  {
                    goto LABEL_145;
                  }
                  v34 = v3[18];
                  if ( v34 )
                  {
                    v35 = (_DWORD *)*((_QWORD *)v3 + 8);
                    v16 = v279;
                    v15 = Compartment;
                    v17 = 0x80;
                    if ( v34 >= 4 )
                    {
                      v36 = *v35 != 0 ? 2 : 0;
                    }
                    else
                    {
                      v36 = 2 * (*(_BYTE *)v35 & 1);
                    }
                    v123 = v280 & 0xFD;
                    goto LABEL_497;
                  }
LABEL_138:
                  v5 = -1073741789;
                  goto LABEL_21;
                }
                if ( v3[18] < 0x90 )
                {
                  goto LABEL_145;
                }
                v233 = *((_QWORD *)v3 + 8);
                v15 = Compartment;
                v234 = (_OWORD *)(v233 + 8);
                LODWORD(P) = *(_DWORD *)v233;
                v235 = 4LL;
                if ( *(_WORD *)(v233 + 8) != 2 )
                {
                  v235 = 8LL;
                }
                MulticastSessionState = IppFindMulticastSessionState(
                                          (__int64)v2,
                                          (__int64)Compartment,
                                          (char *)v234 + v235,
                                          (int)P);
                v11 = 0LL;
                v237 = (__int64)MulticastSessionState;
                if ( !MulticastSessionState )
                {
                  v5 = -1073741811;
                  goto LABEL_40;
                }
                v238 = *((_DWORD *)MulticastSessionState + 12);
                HIDWORD(Size) = (v238 << 7) + 144;
                if ( v3[22] < HIDWORD(Size) )
                {
                  v5 = -1073741789;
                  goto LABEL_40;
                }
                v239 = *((_QWORD *)v3 + 10);
                v240 = (unsigned int)Size * v238;
                *(_DWORD *)v239 = (_DWORD)P;
                *(_OWORD *)(v239 + 8) = *v234;
                *(_OWORD *)(v239 + 24) = v234[1];
                *(_OWORD *)(v239 + 40) = v234[2];
                *(_OWORD *)(v239 + 56) = v234[3];
                *(_OWORD *)(v239 + 72) = v234[4];
                *(_OWORD *)(v239 + 88) = v234[5];
                *(_OWORD *)(v239 + 104) = v234[6];
                *(_OWORD *)(v239 + 120) = v234[7];
                *(_DWORD *)(v239 + 136) = *((_DWORD *)MulticastSessionState + 6);
                *(_DWORD *)(v239 + 140) = v238;
                Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v240, 'gnpI');
                v11 = 0LL;
                P = Pool2;
                if ( Pool2 )
                {
                  IppGetMulticastSessionStateSourceList(v237, (__int64)Pool2);
                  v242 = 0;
                  if ( v238 )
                  {
                    v243 = (char *)P;
                    v244 = v239 + 144;
                    v245 = Size;
                    v246 = v238;
                    do
                    {
                      v247 = v245 * v242;
                      v248 = *(_WORD *)(*(_QWORD *)(v279 + 16) + 4LL);
                      memset((void *)(v244 + 2), 0, 0x7EuLL);
                      *(_WORD *)v244 = v248;
                      if ( v248 == 2 )
                      {
                        *(_DWORD *)(v244 + 4) = *(_DWORD *)&v243[v247];
                      }
                      else
                      {
                        *(_OWORD *)(v244 + 8) = *(_OWORD *)&v243[v247];
                      }
                      ++v242;
                      v244 += 128LL;
                    }
                    while ( v242 < v246 );
                    v5 = v288;
                    v3 = (unsigned int *)Object;
                    v2 = v290;
                  }
                  ExFreePoolWithTag(P, 0);
                  goto LABEL_272;
                }
                v17 = 0x80;
                if ( unk_1402339C3 >= 0 )
                {
LABEL_397:
                  v15 = Compartment;
                  v5 = -1073741670;
                  v16 = v279;
                  goto LABEL_42;
                }
                v201 = L"session state source list (IPNG)";
LABEL_396:
                McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v199, v201);
                v11 = 0LL;
                goto LABEL_397;
              }
              if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
              {
                goto LABEL_145;
              }
              v249 = v3[18];
              if ( (unsigned int)v249 < 0x90 )
              {
                goto LABEL_145;
              }
              v250 = *((_QWORD *)v3 + 8);
              v251 = *(_DWORD *)(v250 + 140);
              if ( v251 > 0x1FFFFFD )
              {
                goto LABEL_524;
              }
              if ( v249 >= ((unsigned __int64)v251 << 7) + 144 )
              {
                if ( v251 )
                {
                  v252 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7 * v251, 'gnpI');
                  v11 = 0LL;
                  v253 = v252;
                  if ( !v252 )
                  {
                    if ( (unk_1402339C3 & 0x80) != 0 )
                    {
                      McTemplateK0z_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_MEMORY_FAILURES,
                        v14,
                        L"session state source list (IPNG)");
                      v11 = 0LL;
                    }
LABEL_524:
                    v5 = -1073741670;
                    goto LABEL_388;
                  }
                }
                else
                {
                  v253 = 0LL;
                }
                v254 = *(_DWORD *)(v250 + 140);
                v255 = 0;
                v256 = 4LL;
                if ( v254 )
                {
                  do
                  {
                    v257 = 2LL;
                    v258 = (_WORD *)(v250 + ((unsigned __int64)v255 << 7) + 144);
                    if ( *v258 != 2 )
                    {
                      v257 = 4LL;
                    }
                    memmove(&v253[(unsigned int)Size * v255], &v258[v257], (unsigned int)Size);
                    v254 = *(_DWORD *)(v250 + 140);
                    ++v255;
                  }
                  while ( v255 < v254 );
                  v3 = (unsigned int *)Object;
                }
                if ( *(_WORD *)(v250 + 8) != 2 )
                {
                  v256 = 8LL;
                }
                v277 = (IN_ADDR *)(v250 + 8 + v256);
                v15 = Compartment;
                v259 = IppProcessSetMulticastFilter(
                         (__int64)Compartment,
                         (__int64)v2,
                         v14,
                         *(_DWORD *)v250,
                         v277,
                         *(_DWORD *)(v250 + 136),
                         v254,
                         v253,
                         *((_QWORD *)v3 + 12),
                         *((_QWORD *)v3 + 13));
                v11 = 0LL;
                v5 = v259;
                if ( !*(_DWORD *)(v250 + 140) )
                {
                  goto LABEL_40;
                }
                ExFreePoolWithTag(v253, 0);
LABEL_309:
                v11 = 0LL;
                goto LABEL_40;
              }
              v5 = -1073741811;
LABEL_388:
              v15 = Compartment;
              goto LABEL_22;
            }
            if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
            {
              goto LABEL_145;
            }
            v92 = v3[18];
            v16 = v279;
            if ( (unsigned int)v92 >= 0x10 && !*(_DWORD *)(v279 + 24) )
            {
              v93 = (IN_ADDR *)*((_QWORD *)v3 + 8);
              S_addr = v93[3].S_un.S_addr;
              if ( (unsigned int)S_addr > 0x1FFFFFD )
              {
                v5 = -1073741670;
                goto LABEL_120;
              }
              if ( v92 >= 4 * S_addr + 16 )
              {
                InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(
                                                   (__int64)Compartment,
                                                   &v93[1].S_un.S_addr,
                                                   &v281);
                v11 = 0LL;
                v5 = InterfaceIndexFromSocketOption;
                if ( InterfaceIndexFromSocketOption < 0 )
                {
                  goto LABEL_120;
                }
                v105 = IppProcessSetMulticastFilter(
                         (__int64)Compartment,
                         (__int64)v2,
                         v261,
                         v281,
                         v93,
                         v93[2].S_un.S_addr,
                         v93[3].S_un.S_addr,
                         &v93[4],
                         *((_QWORD *)v3 + 12),
                         *((_QWORD *)v3 + 13));
                goto LABEL_218;
              }
LABEL_538:
              v5 = -1073741811;
              goto LABEL_120;
            }
            goto LABEL_215;
          }
          v16 = v279;
          if ( !*(_DWORD *)(v279 + 24) && v3[18] >= 0x10 )
          {
            v262 = (unsigned int *)*((_QWORD *)v3 + 8);
            v263 = IppGetInterfaceIndexFromSocketOption((__int64)Compartment, v262 + 1, &v281);
            v11 = 0LL;
            v5 = v263;
            if ( v263 < 0 )
            {
              goto LABEL_120;
            }
            v264 = IppFindMulticastSessionState((__int64)v2, (__int64)Compartment, v262, v281);
            v11 = 0LL;
            if ( !v264 )
            {
              goto LABEL_538;
            }
            v265 = *((_DWORD *)v264 + 12);
            HIDWORD(Size) = 4 * v265 + 16;
            if ( v3[22] >= HIDWORD(Size) )
            {
              v106 = (unsigned int *)*((_QWORD *)v3 + 10);
              *v106 = *v262;
              v106[1] = v262[1];
              v106[2] = *((_DWORD *)v264 + 6);
              v106[3] = v265;
              IppGetMulticastSessionStateSourceList((__int64)v264, (__int64)(v106 + 4));
              goto LABEL_219;
            }
LABEL_217:
            v5 = -1073741789;
            goto LABEL_120;
          }
LABEL_215:
          v5 = -1073741811;
LABEL_216:
          v15 = Compartment;
          goto LABEL_23;
        }
        v16 = v279;
        if ( *(_DWORD *)(v279 + 24) )
        {
          goto LABEL_215;
        }
        InterfaceList = IppGetInterfaceList((__int64)Compartment, *((void **)v3 + 10), v3[22], (_DWORD *)&Size + 1);
        goto LABEL_224;
      }
LABEL_129:
      if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
      {
        goto LABEL_145;
      }
      v60 = v3[18];
      if ( v60 )
      {
        v61 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
        if ( v60 < 4 )
        {
          v62 = *v61;
        }
        else
        {
          v62 = *(_DWORD *)v61;
        }
        if ( v62 == -1 )
        {
          LOWORD(v62) = 255;
        }
        else if ( v62 >= 0x100 )
        {
          goto LABEL_145;
        }
        *((_WORD *)v2 + 20) = v62;
        goto LABEL_21;
      }
      goto LABEL_138;
    }
    if ( v13 <= 0x3C )
    {
      if ( v13 != 60 )
      {
        if ( v13 <= 0x18 )
        {
          if ( v13 != 24 )
          {
            if ( v13 > 0xE )
            {
              v18 = v13 - 15;
              if ( v18 )
              {
                v19 = v18 - 1;
                if ( v19 )
                {
                  v20 = v19 - 1;
                  if ( v20 )
                  {
                    v21 = v20 - 1;
                    if ( v21 )
                    {
                      v22 = v21 - 1;
                      if ( !v22 )
                      {
                        if ( *(_WORD *)(v1[5] + 4) == 6 )
                        {
                          goto LABEL_145;
                        }
                        if ( v3[18] < 4 )
                        {
                          goto LABEL_138;
                        }
                        v23 = **((_DWORD **)v3 + 8);
                        if ( !v23 || (v280 & 0x80000) == 0 )
                        {
                          LOBYTE(v280) = v280 & 0xF7 | (v23 != 0 ? 8 : 0);
LABEL_39:
                          v15 = Compartment;
LABEL_40:
                          v16 = v279;
LABEL_41:
                          v17 = 0x80;
                          goto LABEL_42;
                        }
LABEL_155:
                        v5 = -1073741808;
                        goto LABEL_39;
                      }
                      v140 = v22 - 2;
                      if ( v140 )
                      {
                        v141 = v140 - 1;
                        if ( v141 )
                        {
                          if ( v141 != 1 )
                          {
                            goto LABEL_20;
                          }
                          if ( v3[18] >= 4 )
                          {
                            v142 = **((_DWORD **)v3 + 8);
                            if ( v142 != 30 && v142 != 20 && v142 != 10 )
                            {
                              if ( v142 != -1 )
                              {
                                goto LABEL_145;
                              }
                              LOBYTE(v142) = 10;
                            }
                            *((_BYTE *)v2 + 48) = v142;
                            goto LABEL_21;
                          }
                          goto LABEL_138;
                        }
                        if ( *(_WORD *)(v1[5] + 4) == 6 )
                        {
                          goto LABEL_145;
                        }
                        v16 = v279;
                        v15 = Compartment;
                        v17 = 0x80;
                        if ( v3[18] >= 4 )
                        {
                          v76 = **((_DWORD **)v3 + 8) != 0 ? 0x80 : 0;
                          v77 = v280 & 0x7F;
                          goto LABEL_287;
                        }
                      }
                      else
                      {
                        if ( *(_WORD *)(v1[5] + 4) == 6 )
                        {
                          goto LABEL_145;
                        }
                        v16 = v279;
                        v15 = Compartment;
                        v17 = 0x80;
                        if ( v3[18] >= 4 )
                        {
                          v76 = **((_DWORD **)v3 + 8) != 0 ? 0x10 : 0;
                          v77 = v280 & 0xEF;
                          goto LABEL_287;
                        }
                      }
LABEL_290:
                      v5 = -1073741789;
                      goto LABEL_42;
                    }
                    if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 || v12 )
                    {
                      goto LABEL_145;
                    }
                    if ( v3[18] < 0xC )
                    {
                      goto LABEL_138;
                    }
                    v143 = (unsigned int *)*((_QWORD *)v3 + 8);
                    v144 = IppGetInterfaceIndexFromSocketOption((__int64)Compartment, v143 + 2, &v281);
                    v11 = 0LL;
                    v5 = v144;
                    if ( v144 >= 0 )
                    {
                      v145 = IppProcessUnblockSource((__int64)Compartment, (__int64)v2, v281, v143, (__int64)(v143 + 1));
LABEL_304:
                      v5 = v145;
LABEL_308:
                      v15 = Compartment;
                      goto LABEL_309;
                    }
                  }
                  else
                  {
                    if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 || v12 )
                    {
                      goto LABEL_145;
                    }
                    if ( v3[18] < 0xC )
                    {
                      goto LABEL_138;
                    }
                    v156 = (unsigned int *)*((_QWORD *)v3 + 8);
                    v157 = IppGetInterfaceIndexFromSocketOption((__int64)Compartment, v156 + 2, &v281);
                    v11 = 0LL;
                    v5 = v157;
                    if ( v157 >= 0 )
                    {
                      v145 = IppProcessBlockSource((__int64)Compartment, (__int64)v2, v281, v156, (__int64)(v156 + 1));
                      goto LABEL_304;
                    }
                  }
                }
                else
                {
                  if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 || v12 )
                  {
                    goto LABEL_145;
                  }
                  if ( v3[18] < 0xC )
                  {
                    goto LABEL_138;
                  }
                  v164 = (unsigned int *)*((_QWORD *)v3 + 8);
                  v165 = IppGetInterfaceIndexFromSocketOption((__int64)Compartment, v164 + 2, &v281);
                  v11 = 0LL;
                  v5 = v165;
                  if ( v165 >= 0 )
                  {
                    v145 = IppProcessDropSource((__int64)Compartment, (__int64)v2, v281, v164, (__int64)(v164 + 1));
                    goto LABEL_304;
                  }
                }
              }
              else
              {
                if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 || v12 )
                {
                  goto LABEL_145;
                }
                if ( v3[18] < 0xC )
                {
                  goto LABEL_138;
                }
                v172 = (IN_ADDR *)*((_QWORD *)v3 + 8);
                v173 = IppGetInterfaceIndexFromSocketOption((__int64)Compartment, &v172[2].S_un.S_addr, &v281);
                v11 = 0LL;
                v5 = v173;
                if ( v173 >= 0 )
                {
                  v145 = IppProcessAddSource(
                           (__int64)Compartment,
                           (__int64)v2,
                           v174,
                           v281,
                           v172,
                           (__int64)&v172[1],
                           *((_QWORD *)v3 + 12),
                           *((_QWORD *)v3 + 13));
                  goto LABEL_304;
                }
              }
              v16 = v279;
LABEL_103:
              v15 = Compartment;
              goto LABEL_41;
            }
            if ( v13 == 14 )
            {
              if ( (v280 & 0x300000) != 0 )
              {
                goto LABEL_145;
              }
              v73 = v3[18];
              if ( v73 )
              {
                v74 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
                if ( v73 >= 4 )
                {
                  v75 = *(_DWORD *)v74;
                }
                else
                {
                  v75 = *v74;
                }
                BYTE1(v280) |= 8u;
                v132 = v280 & 0xFB | (v75 != 0 ? 4 : 0);
                LOBYTE(v280) = v132;
                if ( (unsigned int)dword_140229448 <= 5 || !tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL) )
                {
                  goto LABEL_558;
                }
                v296 = v134;
                v318 = &v296;
                v320 = &v297;
                v319 = 8LL;
                v297 = 0x2000000LL;
                v321 = 8LL;
                CurrentProcess = PsGetCurrentProcess(v133);
                ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(CurrentProcess);
                tlgCreate1Sz_char((__int64)v322, ProcessImageFileName);
                v324 = 4LL;
                LOBYTE(v282) = (v132 & 4) != 0;
                v137 = *(_DWORD *)(v279 + 24);
                v323 = &v292;
                v325 = &v282;
                v138 = v1[5];
                v292 = v137;
                v326 = 1LL;
                LOWORD(v137) = *(_WORD *)(v138 + 4);
                v327 = &v287;
                v287 = v137;
                v328 = 2LL;
                tlgWriteAgg(
                  (__int64)&dword_140229448,
                  (unsigned __int8 *)dword_1401F98B5,
                  v139,
                  8u,
                  (unsigned __int8 *)&v317);
                goto LABEL_272;
              }
              goto LABEL_138;
            }
            v54 = v13 - 1;
            if ( v54 )
            {
              v55 = v54 - 1;
              if ( !v55 )
              {
                v122 = *(_WORD *)(v1[5] + 4);
                if ( v122 == 6 || v122 == 17 )
                {
                  goto LABEL_145;
                }
                v16 = v279;
                v15 = Compartment;
                v17 = 0x80;
                if ( v3[18] >= 4 )
                {
                  v36 = **((_DWORD **)v3 + 8) != 0;
                  v123 = v280 & 0xFE;
LABEL_497:
                  LOBYTE(v280) = v123 | v36;
                  goto LABEL_42;
                }
                goto LABEL_290;
              }
              v56 = v55 - 1;
              if ( v56 )
              {
                v57 = v56 - 1;
                if ( !v57 )
                {
                  v66 = v3[18];
                  if ( !v66 )
                  {
                    goto LABEL_138;
                  }
                  v67 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
                  if ( v66 >= 4 )
                  {
                    v68 = *(_DWORD *)v67;
                  }
                  else
                  {
                    v68 = *v67;
                  }
                  if ( v68 == -1 )
                  {
                    LOWORD(v68) = 255;
                  }
                  else if ( v68 >= 0x100 )
                  {
                    goto LABEL_145;
                  }
                  v16 = v279;
                  if ( *((_WORD *)v2 + 21) != (_WORD)v68 )
                  {
                    *((_WORD *)v2 + 21) = v68;
                    *((_BYTE *)v3 + 128) = 1;
                    goto LABEL_216;
                  }
                  goto LABEL_103;
                }
                v58 = v57 - 5;
                if ( v58 )
                {
                  v59 = v58 - 1;
                  if ( !v59 )
                  {
                    goto LABEL_129;
                  }
                  v99 = v59 - 1;
                  if ( !v99 )
                  {
                    goto LABEL_86;
                  }
                  v100 = v99 - 1;
                  if ( v100 )
                  {
                    if ( v100 != 1 )
                    {
                      goto LABEL_20;
                    }
                    v101 = v1[5];
                    v16 = v279;
                    if ( (*(_BYTE *)(v101 + 14) & 1) != 0 )
                    {
                      goto LABEL_215;
                    }
                    v102 = v3[18];
                    if ( !*(_DWORD *)(v279 + 24) )
                    {
                      if ( v102 < 8 )
                      {
                        goto LABEL_217;
                      }
                      v103 = *((_QWORD *)v3 + 8);
                      v104 = IppGetInterfaceIndexFromSocketOption(
                               (__int64)Compartment,
                               (unsigned int *)(v103 + 4),
                               &v281);
                      v11 = 0LL;
                      v5 = v104;
                      if ( v104 < 0 )
                      {
                        goto LABEL_103;
                      }
                      v105 = IppProcessLeaveRequest((__int64)Compartment, (__int64)v2, v281, v103);
LABEL_218:
                      v5 = v105;
LABEL_219:
                      v15 = Compartment;
                      v11 = 0LL;
                      goto LABEL_41;
                    }
                    if ( v102 >= 0x14 )
                    {
                      InterfaceList = IppProcessLeaveRequest(
                                        (__int64)Compartment,
                                        (__int64)v2,
                                        *(_DWORD *)(*((_QWORD *)v3 + 8) + 16LL),
                                        *((_QWORD *)v3 + 8));
LABEL_224:
                      v5 = InterfaceList;
                      v15 = Compartment;
LABEL_225:
                      v17 = 0x80;
LABEL_228:
                      v11 = 0LL;
                      goto LABEL_42;
                    }
                  }
                  else
                  {
                    v114 = v1[5];
                    v16 = v279;
                    if ( (*(_BYTE *)(v114 + 14) & 1) != 0 )
                    {
                      goto LABEL_215;
                    }
                    v115 = v3[18];
                    if ( !*(_DWORD *)(v279 + 24) )
                    {
                      if ( v115 < 8 )
                      {
                        goto LABEL_217;
                      }
                      v116 = (IN_ADDR *)*((_QWORD *)v3 + 8);
                      v117 = IppGetInterfaceIndexFromSocketOption((__int64)Compartment, &v116[1].S_un.S_addr, &v281);
                      v11 = 0LL;
                      v5 = v117;
                      if ( v117 < 0 )
                      {
                        goto LABEL_103;
                      }
                      v105 = IppProcessJoinRequest(
                               (__int64)Compartment,
                               (__int64)v2,
                               v118,
                               v281,
                               v116,
                               *((_QWORD *)v3 + 12),
                               *((_QWORD *)v3 + 13));
                      goto LABEL_218;
                    }
                    if ( v115 >= 0x14 )
                    {
                      InterfaceList = IppProcessJoinRequest(
                                        (__int64)Compartment,
                                        (__int64)v2,
                                        1LL,
                                        *(_DWORD *)(*((_QWORD *)v3 + 8) + 16LL),
                                        *((IN_ADDR **)v3 + 8),
                                        *((_QWORD *)v3 + 12),
                                        *((_QWORD *)v3 + 13));
                      goto LABEL_224;
                    }
                  }
                  v5 = -1073741789;
                  goto LABEL_216;
                }
                if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
                {
                  goto LABEL_145;
                }
                if ( v3[18] < 4 )
                {
                  goto LABEL_138;
                }
                v63 = (unsigned int *)*((_QWORD *)v3 + 8);
                v16 = v279;
                v64 = *v63;
                v281 = v64;
                if ( !v64 )
                {
                  v65 = 0LL;
                  goto LABEL_240;
                }
                if ( !*(_DWORD *)(v279 + 24) )
                {
                  v119 = IppGetInterfaceIndexFromSocketOption((__int64)Compartment, v63, &v281);
                  v11 = 0LL;
                  v5 = v119;
                  if ( v119 < 0 )
                  {
                    goto LABEL_103;
                  }
                  v64 = v281;
                }
                v120 = IppFindInterfaceByIndex((__int64)Compartment, v64);
                v11 = 0LL;
                v65 = v120;
                if ( v120 )
                {
LABEL_240:
                  v121 = (void *)v2[1];
                  if ( v121 )
                  {
                    IppDereferenceInterface(v121);
                    v11 = 0LL;
                  }
                  v2[1] = (__int64)v65;
                  *((_DWORD *)v2 + 26) = **((_DWORD **)v3 + 8);
                  goto LABEL_120;
                }
LABEL_136:
                v5 = -1073741275;
LABEL_120:
                v15 = Compartment;
                goto LABEL_41;
              }
LABEL_159:
              if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
              {
                IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
              }
              else
              {
                IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
                v11 = 0LL;
              }
              if ( !IsEnabledDeviceUsageNoInline && v3[15] == 39 )
              {
                goto LABEL_20;
              }
              v187 = v3[18];
              if ( v187 )
              {
                v188 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
                if ( v187 >= 4 )
                {
                  v189 = *(_DWORD *)v188;
                }
                else
                {
                  v189 = *v188;
                }
                if ( v189 >= 0x100 )
                {
                  goto LABEL_357;
                }
                if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
                {
                  v190 = Feature_5988_5730__private_featureState & 1;
                }
                else
                {
                  v190 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
                  v11 = 0LL;
                }
                if ( v190 )
                {
                  if ( (v189 & 3) != 0 )
                  {
                    goto LABEL_357;
                  }
                  if ( ((unsigned __int8)v189 >> 2 == 48 || (unsigned __int8)v189 >> 2 == 56)
                    && !IppInspectIsEndpointAdminOrSystem(*((_QWORD *)v3 + 15)) )
                  {
                    v5 = -1073741790;
                    goto LABEL_39;
                  }
                  LOBYTE(v189) = (unsigned __int8)v189 >> 2;
                }
                *((_BYTE *)v2 + 49) = v189;
                goto LABEL_39;
              }
              goto LABEL_138;
            }
            v69 = v3[18];
            v70 = 0;
            v283 = 0;
            v71 = 0;
            LOWORD(v284) = 0;
            if ( !(_DWORD)v69 )
            {
              v16 = v279;
              v72 = 0LL;
LABEL_258:
              v127 = v70 + *((_WORD *)v2 + 33) + *(_WORD *)(Compartment[5] + 40LL);
              if ( *(_WORD *)(v16 + 19684) > v127 )
              {
                v128 = (void *)v2[7];
                v2[7] = (__int64)v72;
                *((_WORD *)v2 + 26) = v70;
                *((_WORD *)v2 + 32) = v71;
                if ( v128 )
                {
                  ExFreePoolWithTag(v128, 0);
                  v11 = 0LL;
                }
                v129 = (_DWORD *)*((_QWORD *)v3 + 1);
                if ( !v129 )
                {
                  goto LABEL_266;
                }
                v130 = *((unsigned __int16 *)v2 + 33);
                v131 = *((unsigned __int16 *)v2 + 26);
LABEL_265:
                *((_BYTE *)v3 + 129) = 1;
                v3[36] = v131 + v130;
                v3[33] = v129[28] - v127;
                v3[34] = *(unsigned __int16 *)(v16 + 19684) - v127;
                *((_WORD *)v3 + 70) = v127 + **(unsigned __int8 **)(*(_QWORD *)(*(_QWORD *)v129 + 8LL) + 48LL);
LABEL_266:
                *((_BYTE *)v3 + 128) = 1;
                goto LABEL_120;
              }
LABEL_263:
              v5 = -1073741811;
              goto LABEL_264;
            }
            v124 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v69, 'gnpI');
            v72 = v124;
            if ( v124 )
            {
              memmove(v124, *((const void **)v3 + 8), v3[18]);
              v16 = v279;
              v126 = (*(__int64 (__fastcall **)(void *, _QWORD, int *, __int16 *, __int64 *))(v279 + 232))(
                       v72,
                       v3[18],
                       &v284,
                       &v283,
                       v2 + 10);
              v11 = 0LL;
              v5 = v126;
              if ( v126 < 0 )
              {
LABEL_264:
                ExFreePoolWithTag(v72, 0);
                goto LABEL_219;
              }
              v70 = v283;
              v71 = v284;
              goto LABEL_258;
            }
            v17 = 0x80;
            if ( unk_1402339C3 >= 0 )
            {
LABEL_227:
              v15 = Compartment;
              v5 = -1073741670;
              v16 = v279;
              goto LABEL_228;
            }
            v113 = L"session state hop by hop options (IPNG)";
LABEL_226:
            McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v125, v113);
            goto LABEL_227;
          }
          if ( *(_WORD *)(v1[5] + 4) == 6 )
          {
            goto LABEL_145;
          }
          v16 = v279;
          v15 = Compartment;
          v17 = 0x80;
          if ( v3[18] < 4 )
          {
            goto LABEL_290;
          }
          v76 = **((_DWORD **)v3 + 8) != 0 ? 0x20 : 0;
          v77 = v280 & 0xDF;
LABEL_287:
          LOBYTE(v280) = v77 | v76;
          goto LABEL_42;
        }
        if ( v13 > 0x29 )
        {
          v210 = v13 - 42;
          if ( !v210 )
          {
            if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
            {
              goto LABEL_145;
            }
            if ( v3[18] < 0x88 )
            {
              goto LABEL_138;
            }
            v152 = (int *)*((_QWORD *)v3 + 8);
            v153 = v152 + 2;
            v154 = *v152;
            v155 = 2LL;
            if ( *v153 != 2 )
            {
              v155 = 4LL;
            }
            v145 = IppProcessLeaveRequest((__int64)Compartment, (__int64)v2, v154, (unsigned __int64)&v153[v155]);
            goto LABEL_304;
          }
          v211 = v210 - 1;
          if ( v211 )
          {
            v212 = v211 - 1;
            if ( v212 )
            {
              v213 = v212 - 1;
              if ( !v213 )
              {
                if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
                {
                  goto LABEL_145;
                }
                if ( v3[18] < 0x108 )
                {
                  goto LABEL_138;
                }
                v175 = *((_QWORD *)v3 + 8);
                v176 = 2LL;
                v177 = 4LL;
                v178 = v175 + 136;
                v9 = *(_WORD *)(v175 + 136) == 2;
                v179 = (_WORD *)(v175 + 8);
                v180 = *(_DWORD *)v175;
                if ( !v9 )
                {
                  v177 = 8LL;
                }
                v181 = v178 + v177;
                if ( *v179 != 2 )
                {
                  v176 = 4LL;
                }
                v145 = IppProcessAddSource(
                         (__int64)Compartment,
                         (__int64)v2,
                         2LL,
                         v180,
                         (IN_ADDR *)&v179[v176],
                         v181,
                         *((_QWORD *)v3 + 12),
                         *((_QWORD *)v3 + 13));
                goto LABEL_304;
              }
              v214 = v213 - 1;
              if ( v214 )
              {
                v215 = v214 - 1;
                if ( v215 )
                {
                  v216 = v215 - 3;
                  if ( v216 )
                  {
                    if ( v216 != 1 )
                    {
                      goto LABEL_20;
                    }
                    if ( *(_WORD *)(v1[5] + 4) == 6 )
                    {
                      goto LABEL_145;
                    }
                    if ( v3[18] < 4 )
                    {
                      goto LABEL_138;
                    }
                    v217 = **((_DWORD **)v3 + 8);
                    if ( !v217 || (v280 & 8) == 0 )
                    {
                      BYTE2(v280) = BYTE2(v280) & 0xF7 | (v217 != 0 ? 8 : 0);
                      goto LABEL_39;
                    }
                    goto LABEL_155;
                  }
                  if ( *(_WORD *)(v1[5] + 4) == 6 )
                  {
                    goto LABEL_145;
                  }
                  v16 = v279;
                  v15 = Compartment;
                  v17 = 0x80;
                  if ( v3[18] >= 4 )
                  {
                    BYTE2(v280) = BYTE2(v280) & 0xFE | (**((_DWORD **)v3 + 8) != 0);
                    goto LABEL_42;
                  }
                  goto LABEL_290;
                }
                if ( *(_WORD *)(v1[5] + 4) == 6 )
                {
                  goto LABEL_145;
                }
                v16 = v279;
                v15 = Compartment;
                v17 = 0x80;
                if ( v3[18] < 4 )
                {
                  goto LABEL_290;
                }
                v185 = **((_DWORD **)v3 + 8) != 0 ? 0x80 : 0;
                v186 = BYTE1(v280) & 0x7F;
                goto LABEL_434;
              }
              if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
              {
                goto LABEL_145;
              }
              if ( v3[18] >= 0x108 )
              {
                v166 = *((_QWORD *)v3 + 8);
                v167 = 2LL;
                v168 = 4LL;
                v169 = v166 + 136;
                v9 = *(_WORD *)(v166 + 136) == 2;
                v170 = (_WORD *)(v166 + 8);
                v171 = *(_DWORD *)v166;
                if ( !v9 )
                {
                  v168 = 8LL;
                }
                if ( *v170 != 2 )
                {
                  v167 = 4LL;
                }
                v145 = IppProcessDropSource((__int64)Compartment, (__int64)v2, v171, &v170[v167], v169 + v168);
                goto LABEL_304;
              }
            }
            else
            {
              if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
              {
                goto LABEL_145;
              }
              if ( v3[18] >= 0x108 )
              {
                v146 = *((_QWORD *)v3 + 8);
                v147 = 2LL;
                v148 = 4LL;
                v149 = v146 + 136;
                v9 = *(_WORD *)(v146 + 136) == 2;
                v150 = (_WORD *)(v146 + 8);
                v151 = *(_DWORD *)v146;
                if ( !v9 )
                {
                  v148 = 8LL;
                }
                if ( *v150 != 2 )
                {
                  v147 = 4LL;
                }
                v145 = IppProcessUnblockSource((__int64)Compartment, (__int64)v2, v151, &v150[v147], v149 + v148);
                goto LABEL_304;
              }
            }
          }
          else
          {
            if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
            {
              goto LABEL_145;
            }
            if ( v3[18] >= 0x108 )
            {
              v158 = *((_QWORD *)v3 + 8);
              v159 = 2LL;
              v160 = 4LL;
              v161 = v158 + 136;
              v9 = *(_WORD *)(v158 + 136) == 2;
              v162 = (_WORD *)(v158 + 8);
              v163 = *(_DWORD *)v158;
              if ( !v9 )
              {
                v160 = 8LL;
              }
              if ( *v162 != 2 )
              {
                v159 = 4LL;
              }
              v145 = IppProcessBlockSource((__int64)Compartment, (__int64)v2, v163, &v162[v159], v161 + v160);
              goto LABEL_304;
            }
          }
          v16 = v279;
        }
        else
        {
          if ( v13 == 41 )
          {
            if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
            {
              goto LABEL_145;
            }
            if ( v3[18] < 0x88 )
            {
              goto LABEL_138;
            }
            v206 = (int *)*((_QWORD *)v3 + 8);
            v207 = 2LL;
            v208 = v206 + 2;
            v209 = *v206;
            if ( *v208 != 2 )
            {
              v207 = 4LL;
            }
            v145 = IppProcessJoinRequest(
                     (__int64)Compartment,
                     (__int64)v2,
                     1LL,
                     v209,
                     (IN_ADDR *)&v208[v207],
                     *((_QWORD *)v3 + 12),
                     *((_QWORD *)v3 + 13));
            goto LABEL_304;
          }
          v43 = v13 - 25;
          if ( !v43 )
          {
            if ( *(_WORD *)(v1[5] + 4) == 6 )
            {
              goto LABEL_145;
            }
            v16 = v279;
            v15 = Compartment;
            v17 = 0x80;
            if ( v3[18] < 4 )
            {
              goto LABEL_290;
            }
            v76 = **((_DWORD **)v3 + 8) != 0 ? 0x40 : 0;
            v77 = v280 & 0xBF;
            goto LABEL_287;
          }
          v44 = v43 - 3;
          if ( !v44 )
          {
            if ( v3[18] >= 4 )
            {
              v203 = (void *)*v2;
              if ( **((_DWORD **)v3 + 8) )
              {
                if ( !v203 )
                {
                  v204 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4uLL, 'gnpI');
                  v11 = 0LL;
                  if ( v204 )
                  {
                    *v204 = 0;
                    *v2 = (__int64)v204;
                  }
                  else
                  {
                    if ( (unk_1402339C3 & 0x80) != 0 )
                    {
                      McTemplateK0z_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_MEMORY_FAILURES,
                        v205,
                        L"session state interface list (IPNG)");
                      v11 = 0LL;
                    }
                    v5 = -1073741670;
                  }
                }
              }
              else
              {
                if ( v203 )
                {
                  ExFreePoolWithTag(v203, 0);
                  v11 = 0LL;
                  *v2 = 0LL;
                }
                v5 = 0;
              }
              goto LABEL_21;
            }
            goto LABEL_138;
          }
          v45 = v44 - 1;
          if ( !v45 )
          {
            if ( !*v2 )
            {
              goto LABEL_145;
            }
            if ( v3[18] < 4 )
            {
              goto LABEL_138;
            }
            v83 = **((_DWORD **)v3 + 8);
            v281 = v83;
            v84 = IppFindInterfaceByIndex((__int64)Compartment, v83);
            v11 = 0LL;
            if ( v84 )
            {
              IppDereferenceInterface(v84);
              v11 = 0LL;
              v196 = 0;
              v197 = *(unsigned int *)*v2;
              while ( v196 != (_DWORD)v197 )
              {
                if ( *(_DWORD *)(*v2 + 4LL * v196 + 4) == v83 )
                {
                  goto LABEL_558;
                }
                ++v196;
              }
              v198 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * (int)v197 + 8, 'gnpI');
              v11 = 0LL;
              v200 = v198;
              if ( v198 )
              {
                *v198 = v197 + 1;
                v202 = v197;
                memmove(v198 + 1, (const void *)(*v2 + 4), v202 * 4);
                v200[v202 + 1] = v83;
                ExFreePoolWithTag((PVOID)*v2, 0);
                v11 = 0LL;
                *v2 = (__int64)v200;
                v5 = 0;
                goto LABEL_558;
              }
              v17 = 0x80;
              if ( unk_1402339C3 >= 0 )
              {
                goto LABEL_397;
              }
              v201 = L"session state interface list (IPNG)";
              goto LABEL_396;
            }
            v5 = -1073741275;
            goto LABEL_388;
          }
          v46 = v45 - 1;
          if ( !v46 )
          {
            v79 = (int *)*v2;
            if ( !*v2 )
            {
              goto LABEL_145;
            }
            if ( v3[18] >= 4 )
            {
              v80 = 0;
              v81 = *v79;
              v82 = **((_DWORD **)v3 + 8);
              v281 = v82;
              while ( v80 != v81 )
              {
                if ( v79[v80 + 1] == v82 )
                {
                  *v79 = v81 - 1;
                  memmove((void *)(*v2 + 4 + 4LL * v80), (const void *)(*v2 + 8 + 4LL * v80), 4LL * (v81 - v80 - 1));
                  v11 = 0LL;
                  goto LABEL_21;
                }
                ++v80;
              }
              v5 = -1073741275;
              goto LABEL_21;
            }
            goto LABEL_138;
          }
          v47 = v46 - 1;
          if ( !v47 )
          {
            if ( v3[18] < 4 )
            {
              goto LABEL_138;
            }
            v48 = (unsigned int *)*((_QWORD *)v3 + 8);
            v16 = v279;
            v49 = *v48;
            v281 = v49;
            if ( v49 )
            {
              if ( !*(_DWORD *)(v279 + 24) )
              {
                v50 = IppGetInterfaceIndexFromSocketOption((__int64)Compartment, v48, &v281);
                v11 = 0LL;
                v5 = v50;
                if ( v50 < 0 )
                {
                  goto LABEL_103;
                }
                v49 = v281;
              }
              v51 = IppFindInterfaceByIndex((__int64)Compartment, v49);
              v11 = 0LL;
              v52 = v51;
              if ( !v51 )
              {
                goto LABEL_136;
              }
            }
            else
            {
              v52 = 0LL;
            }
            v53 = (void *)v2[2];
            if ( v53 )
            {
              IppDereferenceInterface(v53);
              v11 = 0LL;
            }
            v2[2] = (__int64)v52;
            goto LABEL_120;
          }
          v182 = v47 - 1;
          if ( !v182 )
          {
            v191 = v3[18];
            v192 = 0;
            LOWORD(v285) = 0;
            if ( (_DWORD)v191 )
            {
              v193 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v191, 'gnpI');
              v72 = v193;
              if ( !v193 )
              {
                v17 = 0x80;
                if ( unk_1402339C3 >= 0 )
                {
                  goto LABEL_227;
                }
                v113 = L"session state routing header (IPNG)";
                goto LABEL_226;
              }
              memmove(v193, *((const void **)v3 + 8), v3[18]);
              v16 = v279;
              v194 = (*(__int64 (__fastcall **)(void *, _QWORD, int *, __int64 *))(v279 + 328))(
                       v72,
                       v3[18],
                       &v285,
                       v2 + 10);
              v11 = 0LL;
              v5 = v194;
              if ( v194 < 0 )
              {
                goto LABEL_264;
              }
              v192 = v285;
            }
            else
            {
              v16 = v279;
              v72 = 0LL;
            }
            v127 = v192 + *((_WORD *)v2 + 26) + *(_WORD *)(Compartment[5] + 40LL);
            if ( *(_WORD *)(v16 + 19684) > v127 )
            {
              v195 = (void *)v2[9];
              v2[9] = (__int64)v72;
              *((_WORD *)v2 + 33) = v192;
              if ( v195 )
              {
                ExFreePoolWithTag(v195, 0);
                v11 = 0LL;
              }
              v129 = (_DWORD *)*((_QWORD *)v3 + 1);
              if ( !v129 )
              {
                goto LABEL_266;
              }
              v130 = *((unsigned __int16 *)v2 + 26);
              v131 = *((unsigned __int16 *)v2 + 33);
              goto LABEL_265;
            }
            goto LABEL_263;
          }
          v183 = v182 - 6;
          if ( v183 )
          {
            v184 = v183 - 1;
            if ( !v184 )
            {
              goto LABEL_159;
            }
            if ( v184 != 1 )
            {
              goto LABEL_20;
            }
            if ( *(_WORD *)(v1[5] + 4) == 6 )
            {
              goto LABEL_145;
            }
            v16 = v279;
            v15 = Compartment;
            v17 = 0x80;
            if ( v3[18] < 4 )
            {
              goto LABEL_290;
            }
            v185 = **((_DWORD **)v3 + 8) != 0 ? 0x40 : 0;
            v186 = BYTE1(v280) & 0xBF;
LABEL_434:
            BYTE1(v280) = v186 | v185;
            goto LABEL_42;
          }
          if ( *(_WORD *)(v1[5] + 4) == 6 )
          {
            goto LABEL_145;
          }
          v16 = v279;
          if ( v3[18] >= 4 )
          {
            BYTE1(v280) = BYTE1(v280) & 0xFB | (**((_DWORD **)v3 + 8) != 0 ? 4 : 0);
LABEL_439:
            v15 = Compartment;
            v17 = 0x80;
            goto LABEL_42;
          }
        }
LABEL_438:
        v5 = -1073741789;
        goto LABEL_439;
      }
      if ( *(_WORD *)(v1[5] + 4) == 6 )
      {
        goto LABEL_145;
      }
      v16 = v279;
      v15 = Compartment;
      v17 = 0x80;
      if ( v3[18] < 4 )
      {
        goto LABEL_290;
      }
      v85 = **((_DWORD **)v3 + 8) != 0 ? 2 : 0;
      v86 = BYTE2(v280) & 0xFD;
LABEL_452:
      BYTE2(v280) = v86 | v85;
      goto LABEL_42;
    }
    v87 = v13 - 70;
    if ( !v87 )
    {
      if ( *(_WORD *)(v1[5] + 4) == 6 )
      {
        goto LABEL_145;
      }
      v16 = v279;
      if ( v3[18] >= 4 )
      {
        BYTE2(v280) = BYTE2(v280) & 0xFB | (**((_DWORD **)v3 + 8) != 0 ? 4 : 0);
        goto LABEL_439;
      }
      goto LABEL_438;
    }
    v88 = v87 - 1;
    if ( v88 )
    {
      v89 = v88 - 3;
      if ( v89 )
      {
        v90 = v89 - 1;
        if ( !v90 )
        {
          if ( *(_WORD *)(v1[5] + 4) != 17 )
          {
            goto LABEL_145;
          }
          v16 = v279;
          v15 = Compartment;
          v17 = 0x80;
          if ( v3[18] < 4 )
          {
            goto LABEL_290;
          }
          v85 = **((_DWORD **)v3 + 8) != 0 ? 0x40 : 0;
          v86 = BYTE2(v280) & 0xBF;
          goto LABEL_452;
        }
        if ( v90 != 1 )
        {
          goto LABEL_20;
        }
        v91 = *((_DWORD *)v2 + 27);
        if ( v3[18] < 4 )
        {
          v5 = -1073741789;
          goto LABEL_458;
        }
        v218 = **((_DWORD **)v3 + 8);
        if ( *(_DWORD *)(v279 + 24) )
        {
          if ( v218 >= 0x500 )
          {
            goto LABEL_455;
          }
          v5 = -1073741811;
        }
        else
        {
          v5 = v218 < 0x240 ? 0xC000000D : 0;
          if ( v218 >= 0x240 )
          {
LABEL_455:
            *((_DWORD *)v2 + 27) = v218;
            v219 = (_DWORD *)*((_QWORD *)v3 + 1);
            if ( v219 && v218 < v219[28] )
            {
              v220 = *((_WORD *)v2 + 26) + *((_WORD *)v2 + 33);
              v221 = *(_WORD *)(Compartment[5] + 40LL) + v220;
              *((_BYTE *)v3 + 129) = 1;
              v3[33] = *((_DWORD *)v2 + 27) - v221;
              v3[36] = v220;
              v3[34] = *(unsigned __int16 *)(v279 + 19684) - v221;
              *((_WORD *)v3 + 70) = v221 + **(unsigned __int8 **)(*(_QWORD *)(*(_QWORD *)v219 + 8LL) + 48LL);
            }
          }
        }
LABEL_458:
        if ( (unsigned int)dword_140229448 <= 5 || !tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL) )
        {
          goto LABEL_558;
        }
        v298 = v223;
        v302 = &v298;
        v304 = &v299;
        v303 = 8LL;
        v299 = 0x2000000LL;
        v305 = 8LL;
        v108 = PsGetCurrentProcess(v222);
        v109 = (_BYTE *)PsGetProcessImageFileName(v108);
        tlgCreate1Sz_char((__int64)v306, v109);
        v293 = v5;
        v307 = &v293;
        v308 = 4LL;
        v310 = 4LL;
        LODWORD(v290) = v91;
        v294 = *(_DWORD *)(v279 + 24);
        v309 = &v294;
        v311 = &v290;
        v288 = *((_DWORD *)v2 + 27);
        v313 = &v288;
        v110 = v1[5];
        v312 = 4LL;
        v314 = 4LL;
        v111 = *(_WORD *)(v110 + 4);
        p_Size = &Size;
        LOWORD(Size) = v111;
        v316 = 2LL;
        tlgWriteAgg((__int64)&dword_140229448, (unsigned __int8 *)dword_1401F991B, v112, 0xAu, (unsigned __int8 *)&v301);
        v15 = Compartment;
        v16 = v279;
        goto LABEL_225;
      }
      v224 = IoIs32bitProcess(0LL);
      v225 = v3[18];
      v11 = 0LL;
      if ( v224 )
      {
        if ( v225 < 4 )
        {
          goto LABEL_138;
        }
        v226 = (void *)**((unsigned int **)v3 + 8);
        goto LABEL_469;
      }
      if ( v225 >= 8 )
      {
        v226 = (void *)**((_QWORD **)v3 + 8);
LABEL_469:
        if ( !v226 )
        {
          v227 = (void *)v2[2];
          if ( v227 )
          {
            IppDereferenceInterface(v227);
            v11 = 0LL;
            v2[2] = 0LL;
          }
          goto LABEL_39;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        Object = 0LL;
        v5 = ObReferenceObjectByHandle(v226, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
        if ( v5 >= 0 )
        {
          v228 = (__int64 *)Object;
          if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
          {
            IfIndex = NetioNrtGetIfIndex(v228[3]);
            v281 = IfIndex;
            if ( IfIndex && (v230 = IppFindInterfaceByIndex((__int64)Compartment, IfIndex)) != 0LL )
            {
              RtlAcquireWriteLock((__int64)(v2 + 14), &LockHandle);
              v231 = (void *)v2[2];
              if ( v231 )
              {
                IppDereferenceInterface(v231);
              }
              v2[2] = (__int64)v230;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
            }
            else
            {
              v5 = -1073741275;
            }
          }
          else
          {
            v5 = -1073741816;
          }
          ObfDereferenceObject(v228);
        }
        RtlAcquireWriteLock((__int64)(v2 + 14), &LockHandle);
        goto LABEL_308;
      }
    }
    else
    {
      if ( (v280 & 0x800) != 0 )
      {
        goto LABEL_357;
      }
      if ( v3[18] )
      {
        v232 = **((_BYTE **)v3 + 8);
        if ( v232 >= 4u )
        {
          goto LABEL_357;
        }
        if ( ((v232 - 1) & 0xFD) != 0 )
        {
          if ( v232 == 2 )
          {
            LOBYTE(v280) = v280 & 0xFB;
          }
          else
          {
            LOBYTE(v280) = v280 & 0xFB | (2 * (*(_BYTE *)(v1[5] + 14) & 2));
          }
        }
        else
        {
          LOBYTE(v280) = v280 | 4;
        }
        v16 = v279;
        v15 = Compartment;
        v17 = 0x80;
        BYTE2(v280) = BYTE2(v280) & 0xCF | (16 * (v232 & 3));
LABEL_42:
        v24 = v300;
        *((_DWORD *)v2 + 11) = v280;
        v25 = *(_WORD *)(v24[5] + 4);
        if ( v25 == 6 )
        {
          if ( v2[7] != v11 || v2[9] != v11 || (*((_BYTE *)v2 + 44) & 1) != 0 )
          {
            goto LABEL_61;
          }
          v26 = (*((_BYTE *)v2 + 45) & 3) == 0;
        }
        else
        {
          if ( v25 != 17
            || v2[2] != v11
            || (*((_BYTE *)v2 + 44) & 1) != 0
            || (*((_BYTE *)v2 + 45) & 2) != 0
            || v2[7] != v11 )
          {
            goto LABEL_61;
          }
          v26 = v2[9] == v11;
        }
        if ( v26 && *((_WORD *)v2 + 21) != (_WORD)v11 )
        {
          v27 = 16;
LABEL_52:
          v28 = v27 | BYTE1(v280) & 0xEF;
          if ( v25 != 17
            || v2[3] != v11
            || v2[4] != v11
            || v2[7] != v11
            || v2[9] != v11
            || (*((_BYTE *)v2 + 44) & 1) != 0
            || (*((_BYTE *)v2 + 45) & 2) != 0
            || (v29 = 32, *((_WORD *)v2 + 20) == (_WORD)v11) )
          {
            v29 = v11;
          }
          BYTE1(v280) = v29 | v28 & 0xDF;
          if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
          {
            v30 = Feature_5988_5730__private_featureState & 1;
          }
          else
          {
            v30 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
            LOBYTE(v11) = 0;
          }
          v31 = *(_WORD *)(v24[5] + 4);
          if ( v30 )
          {
            v33 = v31 == 17;
          }
          else
          {
            if ( v31 != 17 )
            {
              goto LABEL_58;
            }
            v33 = (*((_BYTE *)v2 + 44) & 0x10) == 0;
          }
          if ( v33 && (*((_BYTE *)v2 + 45) & 0x44) == 0 && (*((_BYTE *)v2 + 46) & 6) == 0 )
          {
LABEL_59:
            BYTE2(v280) = v17 | BYTE2(v280) & 0x7F;
            *((_DWORD *)v2 + 11) = v280;
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            IppGetAncillaryDataLength(v16, (__int64)v2, 0LL, 0, v3 + 28);
            IppGetAncillaryDataLength(v16, (__int64)v2, 0LL, 1, v3 + 29);
            v3[22] = HIDWORD(Size);
            IppDereferenceCompartment(v15);
            if ( v5 >= 0 )
            {
              return (unsigned int)v5;
            }
            goto LABEL_5;
          }
LABEL_58:
          v17 = v11;
          goto LABEL_59;
        }
LABEL_61:
        v27 = v11;
        goto LABEL_52;
      }
    }
    v5 = -1073741789;
    goto LABEL_39;
  }
  v5 = -1073741811;
LABEL_5:
  v10 = v3[14];
  if ( v10 == 65532 )
  {
    if ( (unk_1402339CD & 2) != 0 )
    {
      LODWORD(v276) = v5;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_SESSION_SOCKET_IOCTL_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        v3[15],
        (__int64)v276);
    }
  }
  else if ( (unk_1402339CD & 2) != 0 )
  {
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_SESSION_SOCKET_OPT_FAILURE,
      &MICROSOFT_TCPIP_PROVIDER,
      v10,
      v3[15],
      v5);
  }
  return (unsigned int)v5;
}
