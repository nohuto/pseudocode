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
  KSPIN_LOCK *v2; // r15
  unsigned int *v3; // r14
  __int64 v4; // rcx
  signed int v5; // esi
  __int64 v6; // rax
  unsigned int v7; // edi
  unsigned int v8; // eax
  bool v9; // zf
  int v10; // r9d
  unsigned int *v11; // r11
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
  _DWORD *v38; // r12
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
  unsigned int *v51; // rax
  unsigned int *v52; // rbx
  unsigned int *v53; // rcx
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
  unsigned int *v65; // rbx
  unsigned int v66; // eax
  unsigned __int8 *v67; // rcx
  unsigned int v68; // eax
  SIZE_T v69; // rax
  __int16 v70; // dx
  __int16 v71; // r8
  unsigned int *v72; // rbx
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
  unsigned int *Interface; // rax
  __int64 v97; // rbx
  unsigned int *InterfaceByIndex; // rax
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
  unsigned int *v120; // rax
  unsigned int *v121; // rcx
  __int16 v122; // cx
  char v123; // al
  unsigned int *v124; // rax
  __int64 v125; // r8
  int v126; // eax
  unsigned __int16 v127; // di
  unsigned int *v128; // rcx
  _DWORD *v129; // rdx
  int v130; // ecx
  int v131; // eax
  char v132; // r12
  __int64 v133; // r8
  __int64 CurrentProcess; // rax
  _BYTE *ProcessImageFileName; // rax
  int v136; // ecx
  __int64 v137; // rax
  __int64 v138; // r8
  unsigned int v139; // eax
  unsigned int v140; // eax
  int v141; // ecx
  unsigned int *v142; // rbx
  int v143; // eax
  signed int v144; // eax
  __int64 v145; // r8
  __int64 v146; // rdi
  __int64 v147; // rcx
  __int64 v148; // rax
  _WORD *v149; // rdx
  int v150; // r8d
  int *v151; // r8
  _WORD *v152; // rax
  int v153; // r8d
  __int64 v154; // r9
  unsigned int *v155; // rbx
  int v156; // eax
  __int64 v157; // r8
  __int64 v158; // rdi
  __int64 v159; // rcx
  __int64 v160; // rax
  _WORD *v161; // rdx
  int v162; // r8d
  unsigned int *v163; // rbx
  int v164; // eax
  __int64 v165; // r8
  __int64 v166; // rdi
  __int64 v167; // rcx
  __int64 v168; // rax
  _WORD *v169; // rdx
  int v170; // r8d
  IN_ADDR *v171; // rbx
  int v172; // eax
  __int64 v173; // r8
  __int64 v174; // r9
  __int64 v175; // rdi
  __int64 v176; // rdx
  __int64 v177; // rax
  _WORD *v178; // rcx
  int v179; // r9d
  __int64 v180; // rdx
  unsigned int v181; // eax
  unsigned int v182; // eax
  unsigned int v183; // eax
  char v184; // dl
  char v185; // al
  unsigned int v186; // eax
  unsigned __int8 *v187; // rbx
  unsigned int v188; // ebx
  int v189; // eax
  SIZE_T v190; // rax
  __int16 v191; // dx
  unsigned int *v192; // rax
  int v193; // eax
  unsigned int *v194; // rcx
  unsigned int v195; // ecx
  size_t v196; // rbx
  unsigned int *v197; // rax
  __int64 v198; // r8
  unsigned int *v199; // rsi
  const wchar_t *v200; // r9
  size_t v201; // rbx
  void *v202; // rcx
  _DWORD *v203; // rax
  __int64 v204; // r8
  int *v205; // r9
  __int64 v206; // rdi
  _WORD *v207; // rax
  int v208; // r9d
  unsigned int v209; // eax
  unsigned int v210; // eax
  unsigned int v211; // eax
  unsigned int v212; // eax
  unsigned int v213; // eax
  unsigned int v214; // eax
  unsigned int v215; // eax
  int v216; // ecx
  unsigned int v217; // ecx
  _DWORD *v218; // r9
  unsigned __int16 v219; // dx
  unsigned __int16 v220; // r8
  __int64 v221; // r8
  BOOLEAN v222; // al
  unsigned int v223; // ecx
  void *v224; // rbx
  unsigned int *v225; // rcx
  __int64 *v226; // rbx
  int IfIndex; // eax
  unsigned int *v228; // rdi
  unsigned int *v229; // rcx
  unsigned __int8 v230; // dl
  __int64 v231; // rax
  _OWORD *v232; // r12
  __int64 v233; // r8
  _QWORD *MulticastSessionState; // rax
  __int64 v235; // r13
  unsigned int v236; // ebx
  __int64 v237; // rdi
  SIZE_T v238; // rdx
  PVOID Pool2; // rax
  unsigned int v240; // r12d
  char *v241; // r14
  __int64 v242; // rdi
  int v243; // esi
  unsigned int v244; // r15d
  __int64 v245; // r13
  __int16 v246; // bx
  unsigned __int64 v247; // rax
  __int64 v248; // r12
  unsigned int v249; // edx
  char *v250; // rax
  char *v251; // r13
  unsigned int v252; // ecx
  unsigned int v253; // esi
  __int64 v254; // rdi
  __int64 v255; // rdx
  _WORD *v256; // rcx
  signed int v257; // eax
  int InterfaceIndexFromSocketOption; // eax
  __int64 v259; // r8
  unsigned int *v260; // rbx
  int v261; // eax
  _QWORD *v262; // rax
  unsigned int v263; // r8d
  unsigned int *v264; // r12
  unsigned int *v265; // rax
  unsigned int *v266; // rcx
  signed int v267; // eax
  __int64 v268; // rcx
  int v269; // edi
  unsigned int *v270; // rax
  signed int v271; // eax
  __int64 v272; // rcx
  int v273; // edi
  PEVENT_DATA_DESCRIPTOR v274; // [rsp+28h] [rbp-E0h]
  IN_ADDR *v275; // [rsp+28h] [rbp-E0h]
  _QWORD *Compartment; // [rsp+58h] [rbp-B0h]
  __int64 v277; // [rsp+60h] [rbp-A8h]
  int v278; // [rsp+68h] [rbp-A0h]
  int v279; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int16 v280; // [rsp+70h] [rbp-98h] BYREF
  __int16 v281; // [rsp+74h] [rbp-94h] BYREF
  int v282; // [rsp+78h] [rbp-90h] BYREF
  int v283; // [rsp+7Ch] [rbp-8Ch] BYREF
  size_t Size; // [rsp+80h] [rbp-88h] BYREF
  __int16 v285; // [rsp+88h] [rbp-80h] BYREF
  signed int v286; // [rsp+8Ch] [rbp-7Ch] BYREF
  PVOID Object; // [rsp+90h] [rbp-78h] BYREF
  KSPIN_LOCK *v288; // [rsp+98h] [rbp-70h] BYREF
  PVOID P; // [rsp+A0h] [rbp-68h]
  int v290; // [rsp+A8h] [rbp-60h] BYREF
  signed int v291; // [rsp+ACh] [rbp-5Ch] BYREF
  int v292; // [rsp+B0h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v294; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v295; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v296; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v297; // [rsp+E8h] [rbp-20h] BYREF
  __int64 *v298; // [rsp+F0h] [rbp-18h]
  _EVENT_DATA_DESCRIPTOR v299; // [rsp+F8h] [rbp-10h] BYREF
  __int64 *v300; // [rsp+118h] [rbp+10h]
  __int64 v301; // [rsp+120h] [rbp+18h]
  __int64 *v302; // [rsp+128h] [rbp+20h]
  __int64 v303; // [rsp+130h] [rbp+28h]
  char v304[16]; // [rsp+138h] [rbp+30h] BYREF
  signed int *v305; // [rsp+148h] [rbp+40h]
  __int64 v306; // [rsp+150h] [rbp+48h]
  int *v307; // [rsp+158h] [rbp+50h]
  __int64 v308; // [rsp+160h] [rbp+58h]
  KSPIN_LOCK **v309; // [rsp+168h] [rbp+60h]
  __int64 v310; // [rsp+170h] [rbp+68h]
  signed int *v311; // [rsp+178h] [rbp+70h]
  __int64 v312; // [rsp+180h] [rbp+78h]
  size_t *p_Size; // [rsp+188h] [rbp+80h]
  __int64 v314; // [rsp+190h] [rbp+88h]
  _EVENT_DATA_DESCRIPTOR v315; // [rsp+198h] [rbp+90h] BYREF
  __int64 *v316; // [rsp+1B8h] [rbp+B0h]
  __int64 v317; // [rsp+1C0h] [rbp+B8h]
  __int64 *v318; // [rsp+1C8h] [rbp+C0h]
  __int64 v319; // [rsp+1D0h] [rbp+C8h]
  char v320[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  int *v321; // [rsp+1E8h] [rbp+E0h]
  __int64 v322; // [rsp+1F0h] [rbp+E8h]
  __int16 *v323; // [rsp+1F8h] [rbp+F0h]
  __int64 v324; // [rsp+200h] [rbp+F8h]
  __int16 *v325; // [rsp+208h] [rbp+100h]
  __int64 v326; // [rsp+210h] [rbp+108h]

  v1 = *a1;
  v2 = (KSPIN_LOCK *)a1[6];
  v3 = (unsigned int *)a1;
  Object = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *v1;
  v288 = v2;
  v5 = 0;
  v279 = 0;
  v286 = 0;
  v6 = *(_QWORD *)(v4 + 16);
  v298 = v1;
  v277 = v4;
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
    KeAcquireInStackQueuedSpinLock(v2 + 14, &LockHandle);
    v11 = 0LL;
    while ( *((_DWORD *)v2 + 30) )
    {
      ;
    }
    v12 = v3[14];
    v278 = *((_DWORD *)v2 + 11);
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
                Interface = (unsigned int *)IppGetInterface((__int64)Compartment, (__int64 *)v3 + 4);
LABEL_547:
                v11 = 0LL;
                v264 = Interface;
                if ( Interface )
                {
                  if ( *(_WORD *)(v1[5] + 4) == 257 )
                  {
                    v265 = (unsigned int *)v2[3];
                    if ( !v265 || v265 == v264 )
                    {
                      v5 = WfpAleAuthorizePromiscuousMode(*((_QWORD *)v3 + 15), (unsigned __int8)v95);
                      v266 = v264;
                      if ( v5 < 0 )
                      {
LABEL_566:
                        IppDereferenceInterface(v266);
                        goto LABEL_272;
                      }
                      v267 = IppAddPromiscuousReference(
                               (__int64)v264,
                               (unsigned __int8)v95,
                               *((_QWORD *)v3 + 12),
                               *((_QWORD *)v3 + 13));
                      v268 = v2[3];
                      v11 = 0LL;
                      v5 = v267;
                      if ( v268 )
                      {
                        v269 = IppRemovePromiscuousReference(
                                 v268,
                                 *((unsigned __int8 *)v2 + 50),
                                 *((_QWORD *)v3 + 12),
                                 *((_QWORD *)v3 + 13));
                        IppDereferenceInterface((PVOID)v2[3]);
                        if ( v269 == 259 )
                        {
                          v5 = 259;
                        }
                        v11 = 0LL;
                      }
                      *((_BYTE *)v2 + 50) = v95;
                      if ( (_BYTE)v95 )
                      {
                        v2[3] = (KSPIN_LOCK)v264;
                        goto LABEL_558;
                      }
                      v2[3] = 0LL;
LABEL_565:
                      v266 = v264;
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
                InterfaceByIndex = (unsigned int *)IppGetInterface((__int64)Compartment, (__int64 *)v3 + 4);
LABEL_561:
                v11 = 0LL;
                v264 = InterfaceByIndex;
                if ( InterfaceByIndex )
                {
                  if ( *(_WORD *)(v1[5] + 4) != 257 )
                  {
                    v5 = -1073741811;
                    goto LABEL_565;
                  }
                  v270 = (unsigned int *)v2[4];
                  if ( !v270 || v270 == v264 )
                  {
                    v5 = WfpAleAuthorizePromiscuousMode(*((_QWORD *)v3 + 15), (unsigned __int8)v97);
                    v266 = v264;
                    if ( v5 < 0 )
                    {
                      goto LABEL_566;
                    }
                    v271 = IppAddAllMulticastReference(
                             (__int64)v264,
                             (unsigned __int8)v97,
                             *((_QWORD *)v3 + 12),
                             *((_QWORD *)v3 + 13));
                    v272 = v2[4];
                    v11 = 0LL;
                    v5 = v271;
                    if ( v272 )
                    {
                      v273 = IppRemoveAllMulticastReference(
                               v272,
                               *((unsigned __int8 *)v2 + 51),
                               *((_QWORD *)v3 + 12),
                               *((_QWORD *)v3 + 13));
                      IppDereferenceInterface((PVOID)v2[4]);
                      if ( v273 == 259 )
                      {
                        v5 = 259;
                      }
                      v11 = 0LL;
                    }
                    *((_BYTE *)v2 + 51) = v97;
                    if ( (_BYTE)v97 )
                    {
                      v2[4] = (KSPIN_LOCK)v264;
                      goto LABEL_558;
                    }
                    v2[4] = 0LL;
                    goto LABEL_565;
                  }
LABEL_271:
                  IppDereferenceInterface(v264);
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
                InterfaceByIndex = (unsigned int *)IppFindInterfaceByIndex((__int64)Compartment, SHIDWORD(v97));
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
                Interface = (unsigned int *)IppFindInterfaceByIndex((__int64)Compartment, SHIDWORD(v95));
                goto LABEL_547;
              }
            }
            goto LABEL_357;
          case 0xC8000019:
            v16 = v277;
            v37 = (int *)*((_QWORD *)v3 + 8);
            v38 = (_DWORD *)*((_QWORD *)v3 + 10);
            if ( !*(_DWORD *)(v277 + 24) || !v38 || !v37 )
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
              v5 = IppSortDestinationAddresses(Compartment, v37, (unsigned int)v40, v38);
              KeAcquireInStackQueuedSpinLock(v2 + 14, &LockHandle);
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
            v16 = v277;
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
                    v16 = v277;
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
                    v123 = v278 & 0xFD;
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
                v231 = *((_QWORD *)v3 + 8);
                v15 = Compartment;
                v232 = (_OWORD *)(v231 + 8);
                LODWORD(P) = *(_DWORD *)v231;
                v233 = 4LL;
                if ( *(_WORD *)(v231 + 8) != 2 )
                {
                  v233 = 8LL;
                }
                MulticastSessionState = IppFindMulticastSessionState(
                                          (__int64)v2,
                                          (__int64)Compartment,
                                          (char *)v232 + v233,
                                          (int)P);
                v11 = 0LL;
                v235 = (__int64)MulticastSessionState;
                if ( !MulticastSessionState )
                {
                  v5 = -1073741811;
                  goto LABEL_40;
                }
                v236 = *((_DWORD *)MulticastSessionState + 12);
                HIDWORD(Size) = (v236 << 7) + 144;
                if ( v3[22] < HIDWORD(Size) )
                {
                  v5 = -1073741789;
                  goto LABEL_40;
                }
                v237 = *((_QWORD *)v3 + 10);
                v238 = (unsigned int)Size * v236;
                *(_DWORD *)v237 = (_DWORD)P;
                *(_OWORD *)(v237 + 8) = *v232;
                *(_OWORD *)(v237 + 24) = v232[1];
                *(_OWORD *)(v237 + 40) = v232[2];
                *(_OWORD *)(v237 + 56) = v232[3];
                *(_OWORD *)(v237 + 72) = v232[4];
                *(_OWORD *)(v237 + 88) = v232[5];
                *(_OWORD *)(v237 + 104) = v232[6];
                *(_OWORD *)(v237 + 120) = v232[7];
                *(_DWORD *)(v237 + 136) = *((_DWORD *)MulticastSessionState + 6);
                *(_DWORD *)(v237 + 140) = v236;
                Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v238, 'gnpI');
                v11 = 0LL;
                P = Pool2;
                if ( Pool2 )
                {
                  IppGetMulticastSessionStateSourceList(v235, (__int64)Pool2);
                  v240 = 0;
                  if ( v236 )
                  {
                    v241 = (char *)P;
                    v242 = v237 + 144;
                    v243 = Size;
                    v244 = v236;
                    do
                    {
                      v245 = v243 * v240;
                      v246 = *(_WORD *)(*(_QWORD *)(v277 + 16) + 4LL);
                      memset((void *)(v242 + 2), 0, 0x7EuLL);
                      *(_WORD *)v242 = v246;
                      if ( v246 == 2 )
                      {
                        *(_DWORD *)(v242 + 4) = *(_DWORD *)&v241[v245];
                      }
                      else
                      {
                        *(_OWORD *)(v242 + 8) = *(_OWORD *)&v241[v245];
                      }
                      ++v240;
                      v242 += 128LL;
                    }
                    while ( v240 < v244 );
                    v5 = v286;
                    v3 = (unsigned int *)Object;
                    v2 = v288;
                  }
                  ExFreePoolWithTag(P, 0);
                  goto LABEL_272;
                }
                v17 = 0x80;
                if ( unk_1402338A3 >= 0 )
                {
LABEL_397:
                  v15 = Compartment;
                  v5 = -1073741670;
                  v16 = v277;
                  goto LABEL_42;
                }
                v200 = L"session state source list (IPNG)";
LABEL_396:
                McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v198, v200);
                v11 = 0LL;
                goto LABEL_397;
              }
              if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
              {
                goto LABEL_145;
              }
              v247 = v3[18];
              if ( (unsigned int)v247 < 0x90 )
              {
                goto LABEL_145;
              }
              v248 = *((_QWORD *)v3 + 8);
              v249 = *(_DWORD *)(v248 + 140);
              if ( v249 > 0x1FFFFFD )
              {
                goto LABEL_524;
              }
              if ( v247 >= ((unsigned __int64)v249 << 7) + 144 )
              {
                if ( v249 )
                {
                  v250 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7 * v249, 'gnpI');
                  v11 = 0LL;
                  v251 = v250;
                  if ( !v250 )
                  {
                    if ( (unk_1402338A3 & 0x80) != 0 )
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
                  v251 = 0LL;
                }
                v252 = *(_DWORD *)(v248 + 140);
                v253 = 0;
                v254 = 4LL;
                if ( v252 )
                {
                  do
                  {
                    v255 = 2LL;
                    v256 = (_WORD *)(v248 + ((unsigned __int64)v253 << 7) + 144);
                    if ( *v256 != 2 )
                    {
                      v255 = 4LL;
                    }
                    memmove(&v251[(unsigned int)Size * v253], &v256[v255], (unsigned int)Size);
                    v252 = *(_DWORD *)(v248 + 140);
                    ++v253;
                  }
                  while ( v253 < v252 );
                  v3 = (unsigned int *)Object;
                }
                if ( *(_WORD *)(v248 + 8) != 2 )
                {
                  v254 = 8LL;
                }
                v275 = (IN_ADDR *)(v248 + 8 + v254);
                v15 = Compartment;
                v257 = IppProcessSetMulticastFilter(
                         (__int64)Compartment,
                         (__int64)v2,
                         v14,
                         *(_DWORD *)v248,
                         v275,
                         *(_DWORD *)(v248 + 136),
                         v252,
                         v251,
                         *((_QWORD *)v3 + 12),
                         *((_QWORD *)v3 + 13));
                v11 = 0LL;
                v5 = v257;
                if ( !*(_DWORD *)(v248 + 140) )
                {
                  goto LABEL_40;
                }
                ExFreePoolWithTag(v251, 0);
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
            v16 = v277;
            if ( (unsigned int)v92 >= 0x10 && !*(_DWORD *)(v277 + 24) )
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
                                                   &v279);
                v11 = 0LL;
                v5 = InterfaceIndexFromSocketOption;
                if ( InterfaceIndexFromSocketOption < 0 )
                {
                  goto LABEL_120;
                }
                v105 = IppProcessSetMulticastFilter(
                         (__int64)Compartment,
                         (__int64)v2,
                         v259,
                         v279,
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
          v16 = v277;
          if ( !*(_DWORD *)(v277 + 24) && v3[18] >= 0x10 )
          {
            v260 = (unsigned int *)*((_QWORD *)v3 + 8);
            v261 = IppGetInterfaceIndexFromSocketOption((__int64)Compartment, v260 + 1, &v279);
            v11 = 0LL;
            v5 = v261;
            if ( v261 < 0 )
            {
              goto LABEL_120;
            }
            v262 = IppFindMulticastSessionState((__int64)v2, (__int64)Compartment, v260, v279);
            v11 = 0LL;
            if ( !v262 )
            {
              goto LABEL_538;
            }
            v263 = *((_DWORD *)v262 + 12);
            HIDWORD(Size) = 4 * v263 + 16;
            if ( v3[22] >= HIDWORD(Size) )
            {
              v106 = (unsigned int *)*((_QWORD *)v3 + 10);
              *v106 = *v260;
              v106[1] = v260[1];
              v106[2] = *((_DWORD *)v262 + 6);
              v106[3] = v263;
              IppGetMulticastSessionStateSourceList((__int64)v262, (__int64)(v106 + 4));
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
        v16 = v277;
        if ( *(_DWORD *)(v277 + 24) )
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
                        if ( !v23 || (v278 & 0x80000) == 0 )
                        {
                          LOBYTE(v278) = v278 & 0xF7 | (v23 != 0 ? 8 : 0);
LABEL_39:
                          v15 = Compartment;
LABEL_40:
                          v16 = v277;
LABEL_41:
                          v17 = 0x80;
                          goto LABEL_42;
                        }
LABEL_155:
                        v5 = -1073741808;
                        goto LABEL_39;
                      }
                      v139 = v22 - 2;
                      if ( v139 )
                      {
                        v140 = v139 - 1;
                        if ( v140 )
                        {
                          if ( v140 != 1 )
                          {
                            goto LABEL_20;
                          }
                          if ( v3[18] >= 4 )
                          {
                            v141 = **((_DWORD **)v3 + 8);
                            if ( v141 != 30 && v141 != 20 && v141 != 10 )
                            {
                              if ( v141 != -1 )
                              {
                                goto LABEL_145;
                              }
                              LOBYTE(v141) = 10;
                            }
                            *((_BYTE *)v2 + 48) = v141;
                            goto LABEL_21;
                          }
                          goto LABEL_138;
                        }
                        if ( *(_WORD *)(v1[5] + 4) == 6 )
                        {
                          goto LABEL_145;
                        }
                        v16 = v277;
                        v15 = Compartment;
                        v17 = 0x80;
                        if ( v3[18] >= 4 )
                        {
                          v76 = **((_DWORD **)v3 + 8) != 0 ? 0x80 : 0;
                          v77 = v278 & 0x7F;
                          goto LABEL_287;
                        }
                      }
                      else
                      {
                        if ( *(_WORD *)(v1[5] + 4) == 6 )
                        {
                          goto LABEL_145;
                        }
                        v16 = v277;
                        v15 = Compartment;
                        v17 = 0x80;
                        if ( v3[18] >= 4 )
                        {
                          v76 = **((_DWORD **)v3 + 8) != 0 ? 0x10 : 0;
                          v77 = v278 & 0xEF;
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
                    v142 = (unsigned int *)*((_QWORD *)v3 + 8);
                    v143 = IppGetInterfaceIndexFromSocketOption((__int64)Compartment, v142 + 2, &v279);
                    v11 = 0LL;
                    v5 = v143;
                    if ( v143 >= 0 )
                    {
                      v144 = IppProcessUnblockSource((__int64)Compartment, (__int64)v2, v279, v142, (__int64)(v142 + 1));
LABEL_304:
                      v5 = v144;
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
                    v155 = (unsigned int *)*((_QWORD *)v3 + 8);
                    v156 = IppGetInterfaceIndexFromSocketOption((__int64)Compartment, v155 + 2, &v279);
                    v11 = 0LL;
                    v5 = v156;
                    if ( v156 >= 0 )
                    {
                      v144 = IppProcessBlockSource((__int64)Compartment, (__int64)v2, v279, v155, (__int64)(v155 + 1));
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
                  v163 = (unsigned int *)*((_QWORD *)v3 + 8);
                  v164 = IppGetInterfaceIndexFromSocketOption((__int64)Compartment, v163 + 2, &v279);
                  v11 = 0LL;
                  v5 = v164;
                  if ( v164 >= 0 )
                  {
                    v144 = IppProcessDropSource((__int64)Compartment, (__int64)v2, v279, v163, (__int64)(v163 + 1));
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
                v171 = (IN_ADDR *)*((_QWORD *)v3 + 8);
                v172 = IppGetInterfaceIndexFromSocketOption((__int64)Compartment, &v171[2].S_un.S_addr, &v279);
                v11 = 0LL;
                v5 = v172;
                if ( v172 >= 0 )
                {
                  v144 = IppProcessAddSource(
                           (__int64)Compartment,
                           (__int64)v2,
                           v173,
                           v279,
                           v171,
                           (__int64)&v171[1],
                           *((_QWORD *)v3 + 12),
                           *((_QWORD *)v3 + 13));
                  goto LABEL_304;
                }
              }
              v16 = v277;
LABEL_103:
              v15 = Compartment;
              goto LABEL_41;
            }
            if ( v13 == 14 )
            {
              if ( (v278 & 0x300000) != 0 )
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
                BYTE1(v278) |= 8u;
                v132 = v278 & 0xFB | (v75 != 0 ? 4 : 0);
                LOBYTE(v278) = v132;
                if ( (unsigned int)dword_140229448 <= 5 || !tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL) )
                {
                  goto LABEL_558;
                }
                v294 = v133;
                v316 = &v294;
                v318 = &v295;
                v317 = 8LL;
                v295 = 0x2000000LL;
                v319 = 8LL;
                CurrentProcess = PsGetCurrentProcess();
                ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(CurrentProcess);
                tlgCreate1Sz_char((__int64)&v320, ProcessImageFileName);
                v322 = 4LL;
                LOBYTE(v280) = (v132 & 4) != 0;
                v136 = *(_DWORD *)(v277 + 24);
                v321 = &v290;
                v323 = &v280;
                v137 = v1[5];
                v290 = v136;
                v324 = 1LL;
                LOWORD(v136) = *(_WORD *)(v137 + 4);
                v325 = &v285;
                v285 = v136;
                v326 = 2LL;
                tlgWriteAgg(
                  (__int64)&dword_140229448,
                  (unsigned __int8 *)&dword_1401F98FC,
                  v138,
                  8u,
                  (unsigned __int8 *)&v315);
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
                v16 = v277;
                v15 = Compartment;
                v17 = 0x80;
                if ( v3[18] >= 4 )
                {
                  v36 = **((_DWORD **)v3 + 8) != 0;
                  v123 = v278 & 0xFE;
LABEL_497:
                  LOBYTE(v278) = v123 | v36;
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
                  v16 = v277;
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
                    v16 = v277;
                    if ( (*(_BYTE *)(v101 + 14) & 1) != 0 )
                    {
                      goto LABEL_215;
                    }
                    v102 = v3[18];
                    if ( !*(_DWORD *)(v277 + 24) )
                    {
                      if ( v102 < 8 )
                      {
                        goto LABEL_217;
                      }
                      v103 = *((_QWORD *)v3 + 8);
                      v104 = IppGetInterfaceIndexFromSocketOption(
                               (__int64)Compartment,
                               (unsigned int *)(v103 + 4),
                               &v279);
                      v11 = 0LL;
                      v5 = v104;
                      if ( v104 < 0 )
                      {
                        goto LABEL_103;
                      }
                      v105 = IppProcessLeaveRequest((__int64)Compartment, (__int64)v2, v279, v103);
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
                    v16 = v277;
                    if ( (*(_BYTE *)(v114 + 14) & 1) != 0 )
                    {
                      goto LABEL_215;
                    }
                    v115 = v3[18];
                    if ( !*(_DWORD *)(v277 + 24) )
                    {
                      if ( v115 < 8 )
                      {
                        goto LABEL_217;
                      }
                      v116 = (IN_ADDR *)*((_QWORD *)v3 + 8);
                      v117 = IppGetInterfaceIndexFromSocketOption((__int64)Compartment, &v116[1].S_un.S_addr, &v279);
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
                               v279,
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
                v16 = v277;
                v64 = *v63;
                v279 = v64;
                if ( !v64 )
                {
                  v65 = 0LL;
                  goto LABEL_240;
                }
                if ( !*(_DWORD *)(v277 + 24) )
                {
                  v119 = IppGetInterfaceIndexFromSocketOption((__int64)Compartment, v63, &v279);
                  v11 = 0LL;
                  v5 = v119;
                  if ( v119 < 0 )
                  {
                    goto LABEL_103;
                  }
                  v64 = v279;
                }
                v120 = (unsigned int *)IppFindInterfaceByIndex((__int64)Compartment, v64);
                v11 = 0LL;
                v65 = v120;
                if ( v120 )
                {
LABEL_240:
                  v121 = (unsigned int *)v2[1];
                  if ( v121 )
                  {
                    IppDereferenceInterface(v121);
                    v11 = 0LL;
                  }
                  v2[1] = (KSPIN_LOCK)v65;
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
              v186 = v3[18];
              if ( v186 )
              {
                v187 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
                if ( v186 >= 4 )
                {
                  v188 = *(_DWORD *)v187;
                }
                else
                {
                  v188 = *v187;
                }
                if ( v188 >= 0x100 )
                {
                  goto LABEL_357;
                }
                if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
                {
                  v189 = Feature_5988_5730__private_featureState & 1;
                }
                else
                {
                  v189 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
                  v11 = 0LL;
                }
                if ( v189 )
                {
                  if ( (v188 & 3) != 0 )
                  {
                    goto LABEL_357;
                  }
                  if ( ((unsigned __int8)v188 >> 2 == 48 || (unsigned __int8)v188 >> 2 == 56)
                    && !IppInspectIsEndpointAdminOrSystem(*((_QWORD *)v3 + 15)) )
                  {
                    v5 = -1073741790;
                    goto LABEL_39;
                  }
                  LOBYTE(v188) = (unsigned __int8)v188 >> 2;
                }
                *((_BYTE *)v2 + 49) = v188;
                goto LABEL_39;
              }
              goto LABEL_138;
            }
            v69 = v3[18];
            v70 = 0;
            v281 = 0;
            v71 = 0;
            LOWORD(v282) = 0;
            if ( !(_DWORD)v69 )
            {
              v16 = v277;
              v72 = 0LL;
LABEL_258:
              v127 = v70 + *((_WORD *)v2 + 33) + *(_WORD *)(Compartment[5] + 40LL);
              if ( *(_WORD *)(v16 + 19684) > v127 )
              {
                v128 = (unsigned int *)v2[7];
                v2[7] = (KSPIN_LOCK)v72;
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
            v124 = (unsigned int *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v69, 'gnpI');
            v72 = v124;
            if ( v124 )
            {
              memmove(v124, *((const void **)v3 + 8), v3[18]);
              v16 = v277;
              v126 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, int *, __int16 *, unsigned int **))(v277 + 232))(
                       v72,
                       v3[18],
                       &v282,
                       &v281,
                       (unsigned int **)v2 + 10);
              v11 = 0LL;
              v5 = v126;
              if ( v126 < 0 )
              {
LABEL_264:
                ExFreePoolWithTag(v72, 0);
                goto LABEL_219;
              }
              v70 = v281;
              v71 = v282;
              goto LABEL_258;
            }
            v17 = 0x80;
            if ( unk_1402338A3 >= 0 )
            {
LABEL_227:
              v15 = Compartment;
              v5 = -1073741670;
              v16 = v277;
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
          v16 = v277;
          v15 = Compartment;
          v17 = 0x80;
          if ( v3[18] < 4 )
          {
            goto LABEL_290;
          }
          v76 = **((_DWORD **)v3 + 8) != 0 ? 0x20 : 0;
          v77 = v278 & 0xDF;
LABEL_287:
          LOBYTE(v278) = v77 | v76;
          goto LABEL_42;
        }
        if ( v13 > 0x29 )
        {
          v209 = v13 - 42;
          if ( !v209 )
          {
            if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
            {
              goto LABEL_145;
            }
            if ( v3[18] < 0x88 )
            {
              goto LABEL_138;
            }
            v151 = (int *)*((_QWORD *)v3 + 8);
            v152 = v151 + 2;
            v153 = *v151;
            v154 = 2LL;
            if ( *v152 != 2 )
            {
              v154 = 4LL;
            }
            v144 = IppProcessLeaveRequest((__int64)Compartment, (__int64)v2, v153, (unsigned __int64)&v152[v154]);
            goto LABEL_304;
          }
          v210 = v209 - 1;
          if ( v210 )
          {
            v211 = v210 - 1;
            if ( v211 )
            {
              v212 = v211 - 1;
              if ( !v212 )
              {
                if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
                {
                  goto LABEL_145;
                }
                if ( v3[18] < 0x108 )
                {
                  goto LABEL_138;
                }
                v174 = *((_QWORD *)v3 + 8);
                v175 = 2LL;
                v176 = 4LL;
                v177 = v174 + 136;
                v9 = *(_WORD *)(v174 + 136) == 2;
                v178 = (_WORD *)(v174 + 8);
                v179 = *(_DWORD *)v174;
                if ( !v9 )
                {
                  v176 = 8LL;
                }
                v180 = v177 + v176;
                if ( *v178 != 2 )
                {
                  v175 = 4LL;
                }
                v144 = IppProcessAddSource(
                         (__int64)Compartment,
                         (__int64)v2,
                         2LL,
                         v179,
                         (IN_ADDR *)&v178[v175],
                         v180,
                         *((_QWORD *)v3 + 12),
                         *((_QWORD *)v3 + 13));
                goto LABEL_304;
              }
              v213 = v212 - 1;
              if ( v213 )
              {
                v214 = v213 - 1;
                if ( v214 )
                {
                  v215 = v214 - 3;
                  if ( v215 )
                  {
                    if ( v215 != 1 )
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
                    v216 = **((_DWORD **)v3 + 8);
                    if ( !v216 || (v278 & 8) == 0 )
                    {
                      BYTE2(v278) = BYTE2(v278) & 0xF7 | (v216 != 0 ? 8 : 0);
                      goto LABEL_39;
                    }
                    goto LABEL_155;
                  }
                  if ( *(_WORD *)(v1[5] + 4) == 6 )
                  {
                    goto LABEL_145;
                  }
                  v16 = v277;
                  v15 = Compartment;
                  v17 = 0x80;
                  if ( v3[18] >= 4 )
                  {
                    BYTE2(v278) = BYTE2(v278) & 0xFE | (**((_DWORD **)v3 + 8) != 0);
                    goto LABEL_42;
                  }
                  goto LABEL_290;
                }
                if ( *(_WORD *)(v1[5] + 4) == 6 )
                {
                  goto LABEL_145;
                }
                v16 = v277;
                v15 = Compartment;
                v17 = 0x80;
                if ( v3[18] < 4 )
                {
                  goto LABEL_290;
                }
                v184 = **((_DWORD **)v3 + 8) != 0 ? 0x80 : 0;
                v185 = BYTE1(v278) & 0x7F;
                goto LABEL_434;
              }
              if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
              {
                goto LABEL_145;
              }
              if ( v3[18] >= 0x108 )
              {
                v165 = *((_QWORD *)v3 + 8);
                v166 = 2LL;
                v167 = 4LL;
                v168 = v165 + 136;
                v9 = *(_WORD *)(v165 + 136) == 2;
                v169 = (_WORD *)(v165 + 8);
                v170 = *(_DWORD *)v165;
                if ( !v9 )
                {
                  v167 = 8LL;
                }
                if ( *v169 != 2 )
                {
                  v166 = 4LL;
                }
                v144 = IppProcessDropSource((__int64)Compartment, (__int64)v2, v170, &v169[v166], v168 + v167);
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
                v145 = *((_QWORD *)v3 + 8);
                v146 = 2LL;
                v147 = 4LL;
                v148 = v145 + 136;
                v9 = *(_WORD *)(v145 + 136) == 2;
                v149 = (_WORD *)(v145 + 8);
                v150 = *(_DWORD *)v145;
                if ( !v9 )
                {
                  v147 = 8LL;
                }
                if ( *v149 != 2 )
                {
                  v146 = 4LL;
                }
                v144 = IppProcessUnblockSource((__int64)Compartment, (__int64)v2, v150, &v149[v146], v148 + v147);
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
              v157 = *((_QWORD *)v3 + 8);
              v158 = 2LL;
              v159 = 4LL;
              v160 = v157 + 136;
              v9 = *(_WORD *)(v157 + 136) == 2;
              v161 = (_WORD *)(v157 + 8);
              v162 = *(_DWORD *)v157;
              if ( !v9 )
              {
                v159 = 8LL;
              }
              if ( *v161 != 2 )
              {
                v158 = 4LL;
              }
              v144 = IppProcessBlockSource((__int64)Compartment, (__int64)v2, v162, &v161[v158], v160 + v159);
              goto LABEL_304;
            }
          }
          v16 = v277;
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
            v205 = (int *)*((_QWORD *)v3 + 8);
            v206 = 2LL;
            v207 = v205 + 2;
            v208 = *v205;
            if ( *v207 != 2 )
            {
              v206 = 4LL;
            }
            v144 = IppProcessJoinRequest(
                     (__int64)Compartment,
                     (__int64)v2,
                     1LL,
                     v208,
                     (IN_ADDR *)&v207[v206],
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
            v16 = v277;
            v15 = Compartment;
            v17 = 0x80;
            if ( v3[18] < 4 )
            {
              goto LABEL_290;
            }
            v76 = **((_DWORD **)v3 + 8) != 0 ? 0x40 : 0;
            v77 = v278 & 0xBF;
            goto LABEL_287;
          }
          v44 = v43 - 3;
          if ( !v44 )
          {
            if ( v3[18] >= 4 )
            {
              v202 = (void *)*v2;
              if ( **((_DWORD **)v3 + 8) )
              {
                if ( !v202 )
                {
                  v203 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4uLL, 'gnpI');
                  v11 = 0LL;
                  if ( v203 )
                  {
                    *v203 = 0;
                    *v2 = (KSPIN_LOCK)v203;
                  }
                  else
                  {
                    if ( (unk_1402338A3 & 0x80) != 0 )
                    {
                      McTemplateK0z_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_MEMORY_FAILURES,
                        v204,
                        L"session state interface list (IPNG)");
                      v11 = 0LL;
                    }
                    v5 = -1073741670;
                  }
                }
              }
              else
              {
                if ( v202 )
                {
                  ExFreePoolWithTag(v202, 0);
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
            v279 = v83;
            v84 = IppFindInterfaceByIndex((__int64)Compartment, v83);
            v11 = 0LL;
            if ( v84 )
            {
              IppDereferenceInterface(v84);
              v11 = 0LL;
              v195 = 0;
              v196 = *(unsigned int *)*v2;
              while ( v195 != (_DWORD)v196 )
              {
                if ( *(_DWORD *)(*v2 + 4LL * v195 + 4) == v83 )
                {
                  goto LABEL_558;
                }
                ++v195;
              }
              v197 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * (int)v196 + 8, 'gnpI');
              v11 = 0LL;
              v199 = v197;
              if ( v197 )
              {
                *v197 = v196 + 1;
                v201 = v196;
                memmove(v197 + 1, (const void *)(*v2 + 4), v201 * 4);
                v199[v201 + 1] = v83;
                ExFreePoolWithTag((PVOID)*v2, 0);
                v11 = 0LL;
                *v2 = (KSPIN_LOCK)v199;
                v5 = 0;
                goto LABEL_558;
              }
              v17 = 0x80;
              if ( unk_1402338A3 >= 0 )
              {
                goto LABEL_397;
              }
              v200 = L"session state interface list (IPNG)";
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
              v279 = v82;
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
            v16 = v277;
            v49 = *v48;
            v279 = v49;
            if ( v49 )
            {
              if ( !*(_DWORD *)(v277 + 24) )
              {
                v50 = IppGetInterfaceIndexFromSocketOption((__int64)Compartment, v48, &v279);
                v11 = 0LL;
                v5 = v50;
                if ( v50 < 0 )
                {
                  goto LABEL_103;
                }
                v49 = v279;
              }
              v51 = (unsigned int *)IppFindInterfaceByIndex((__int64)Compartment, v49);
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
            v53 = (unsigned int *)v2[2];
            if ( v53 )
            {
              IppDereferenceInterface(v53);
              v11 = 0LL;
            }
            v2[2] = (KSPIN_LOCK)v52;
            goto LABEL_120;
          }
          v181 = v47 - 1;
          if ( !v181 )
          {
            v190 = v3[18];
            v191 = 0;
            LOWORD(v283) = 0;
            if ( (_DWORD)v190 )
            {
              v192 = (unsigned int *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v190, 'gnpI');
              v72 = v192;
              if ( !v192 )
              {
                v17 = 0x80;
                if ( unk_1402338A3 >= 0 )
                {
                  goto LABEL_227;
                }
                v113 = L"session state routing header (IPNG)";
                goto LABEL_226;
              }
              memmove(v192, *((const void **)v3 + 8), v3[18]);
              v16 = v277;
              v193 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, int *, unsigned int **))(v277 + 328))(
                       v72,
                       v3[18],
                       &v283,
                       (unsigned int **)v2 + 10);
              v11 = 0LL;
              v5 = v193;
              if ( v193 < 0 )
              {
                goto LABEL_264;
              }
              v191 = v283;
            }
            else
            {
              v16 = v277;
              v72 = 0LL;
            }
            v127 = v191 + *((_WORD *)v2 + 26) + *(_WORD *)(Compartment[5] + 40LL);
            if ( *(_WORD *)(v16 + 19684) > v127 )
            {
              v194 = (unsigned int *)v2[9];
              v2[9] = (KSPIN_LOCK)v72;
              *((_WORD *)v2 + 33) = v191;
              if ( v194 )
              {
                ExFreePoolWithTag(v194, 0);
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
          v182 = v181 - 6;
          if ( v182 )
          {
            v183 = v182 - 1;
            if ( !v183 )
            {
              goto LABEL_159;
            }
            if ( v183 != 1 )
            {
              goto LABEL_20;
            }
            if ( *(_WORD *)(v1[5] + 4) == 6 )
            {
              goto LABEL_145;
            }
            v16 = v277;
            v15 = Compartment;
            v17 = 0x80;
            if ( v3[18] < 4 )
            {
              goto LABEL_290;
            }
            v184 = **((_DWORD **)v3 + 8) != 0 ? 0x40 : 0;
            v185 = BYTE1(v278) & 0xBF;
LABEL_434:
            BYTE1(v278) = v185 | v184;
            goto LABEL_42;
          }
          if ( *(_WORD *)(v1[5] + 4) == 6 )
          {
            goto LABEL_145;
          }
          v16 = v277;
          if ( v3[18] >= 4 )
          {
            BYTE1(v278) = BYTE1(v278) & 0xFB | (**((_DWORD **)v3 + 8) != 0 ? 4 : 0);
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
      v16 = v277;
      v15 = Compartment;
      v17 = 0x80;
      if ( v3[18] < 4 )
      {
        goto LABEL_290;
      }
      v85 = **((_DWORD **)v3 + 8) != 0 ? 2 : 0;
      v86 = BYTE2(v278) & 0xFD;
LABEL_452:
      BYTE2(v278) = v86 | v85;
      goto LABEL_42;
    }
    v87 = v13 - 70;
    if ( !v87 )
    {
      if ( *(_WORD *)(v1[5] + 4) == 6 )
      {
        goto LABEL_145;
      }
      v16 = v277;
      if ( v3[18] >= 4 )
      {
        BYTE2(v278) = BYTE2(v278) & 0xFB | (**((_DWORD **)v3 + 8) != 0 ? 4 : 0);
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
          v16 = v277;
          v15 = Compartment;
          v17 = 0x80;
          if ( v3[18] < 4 )
          {
            goto LABEL_290;
          }
          v85 = **((_DWORD **)v3 + 8) != 0 ? 0x40 : 0;
          v86 = BYTE2(v278) & 0xBF;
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
        v217 = **((_DWORD **)v3 + 8);
        if ( *(_DWORD *)(v277 + 24) )
        {
          if ( v217 >= 0x500 )
          {
            goto LABEL_455;
          }
          v5 = -1073741811;
        }
        else
        {
          v5 = v217 < 0x240 ? 0xC000000D : 0;
          if ( v217 >= 0x240 )
          {
LABEL_455:
            *((_DWORD *)v2 + 27) = v217;
            v218 = (_DWORD *)*((_QWORD *)v3 + 1);
            if ( v218 && v217 < v218[28] )
            {
              v219 = *((_WORD *)v2 + 26) + *((_WORD *)v2 + 33);
              v220 = *(_WORD *)(Compartment[5] + 40LL) + v219;
              *((_BYTE *)v3 + 129) = 1;
              v3[33] = *((_DWORD *)v2 + 27) - v220;
              v3[36] = v219;
              v3[34] = *(unsigned __int16 *)(v277 + 19684) - v220;
              *((_WORD *)v3 + 70) = v220 + **(unsigned __int8 **)(*(_QWORD *)(*(_QWORD *)v218 + 8LL) + 48LL);
            }
          }
        }
LABEL_458:
        if ( (unsigned int)dword_140229448 <= 5 || !tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL) )
        {
          goto LABEL_558;
        }
        v296 = v221;
        v300 = &v296;
        v302 = &v297;
        v301 = 8LL;
        v297 = 0x2000000LL;
        v303 = 8LL;
        v108 = PsGetCurrentProcess();
        v109 = (_BYTE *)PsGetProcessImageFileName(v108);
        tlgCreate1Sz_char((__int64)&v304, v109);
        v291 = v5;
        v305 = &v291;
        v306 = 4LL;
        v308 = 4LL;
        LODWORD(v288) = v91;
        v292 = *(_DWORD *)(v277 + 24);
        v307 = &v292;
        v309 = &v288;
        v286 = *((_DWORD *)v2 + 27);
        v311 = &v286;
        v110 = v1[5];
        v310 = 4LL;
        v312 = 4LL;
        v111 = *(_WORD *)(v110 + 4);
        p_Size = &Size;
        LOWORD(Size) = v111;
        v314 = 2LL;
        tlgWriteAgg(
          (__int64)&dword_140229448,
          (unsigned __int8 *)&dword_1401F9888,
          v112,
          0xAu,
          (unsigned __int8 *)&v299);
        v15 = Compartment;
        v16 = v277;
        goto LABEL_225;
      }
      v222 = IoIs32bitProcess(0LL);
      v223 = v3[18];
      v11 = 0LL;
      if ( v222 )
      {
        if ( v223 < 4 )
        {
          goto LABEL_138;
        }
        v224 = (void *)**((unsigned int **)v3 + 8);
        goto LABEL_469;
      }
      if ( v223 >= 8 )
      {
        v224 = (void *)**((_QWORD **)v3 + 8);
LABEL_469:
        if ( !v224 )
        {
          v225 = (unsigned int *)v2[2];
          if ( v225 )
          {
            IppDereferenceInterface(v225);
            v11 = 0LL;
            v2[2] = 0LL;
          }
          goto LABEL_39;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        Object = 0LL;
        v5 = ObReferenceObjectByHandle(v224, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
        if ( v5 >= 0 )
        {
          v226 = (__int64 *)Object;
          if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
          {
            IfIndex = NetioNrtGetIfIndex(v226[3]);
            v279 = IfIndex;
            if ( IfIndex && (v228 = (unsigned int *)IppFindInterfaceByIndex((__int64)Compartment, IfIndex)) != 0LL )
            {
              RtlAcquireWriteLock((__int64)(v2 + 14), &LockHandle);
              v229 = (unsigned int *)v2[2];
              if ( v229 )
              {
                IppDereferenceInterface(v229);
              }
              v2[2] = (KSPIN_LOCK)v228;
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
          ObfDereferenceObject(v226);
        }
        RtlAcquireWriteLock((__int64)(v2 + 14), &LockHandle);
        goto LABEL_308;
      }
    }
    else
    {
      if ( (v278 & 0x800) != 0 )
      {
        goto LABEL_357;
      }
      if ( v3[18] )
      {
        v230 = **((_BYTE **)v3 + 8);
        if ( v230 >= 4u )
        {
          goto LABEL_357;
        }
        if ( ((v230 - 1) & 0xFD) != 0 )
        {
          if ( v230 == 2 )
          {
            LOBYTE(v278) = v278 & 0xFB;
          }
          else
          {
            LOBYTE(v278) = v278 & 0xFB | (2 * (*(_BYTE *)(v1[5] + 14) & 2));
          }
        }
        else
        {
          LOBYTE(v278) = v278 | 4;
        }
        v16 = v277;
        v15 = Compartment;
        v17 = 0x80;
        BYTE2(v278) = BYTE2(v278) & 0xCF | (16 * (v230 & 3));
LABEL_42:
        v24 = v298;
        *((_DWORD *)v2 + 11) = v278;
        v25 = *(_WORD *)(v24[5] + 4);
        if ( v25 == 6 )
        {
          if ( (unsigned int *)v2[7] != v11 || (unsigned int *)v2[9] != v11 || (*((_BYTE *)v2 + 44) & 1) != 0 )
          {
            goto LABEL_61;
          }
          v26 = (*((_BYTE *)v2 + 45) & 3) == 0;
        }
        else
        {
          if ( v25 != 17
            || (unsigned int *)v2[2] != v11
            || (*((_BYTE *)v2 + 44) & 1) != 0
            || (*((_BYTE *)v2 + 45) & 2) != 0
            || (unsigned int *)v2[7] != v11 )
          {
            goto LABEL_61;
          }
          v26 = v2[9] == (_QWORD)v11;
        }
        if ( v26 && *((_WORD *)v2 + 21) != (_WORD)v11 )
        {
          v27 = 16;
LABEL_52:
          v28 = v27 | BYTE1(v278) & 0xEF;
          if ( v25 != 17
            || (unsigned int *)v2[3] != v11
            || (unsigned int *)v2[4] != v11
            || (unsigned int *)v2[7] != v11
            || (unsigned int *)v2[9] != v11
            || (*((_BYTE *)v2 + 44) & 1) != 0
            || (*((_BYTE *)v2 + 45) & 2) != 0
            || (v29 = 32, *((_WORD *)v2 + 20) == (_WORD)v11) )
          {
            v29 = (char)v11;
          }
          BYTE1(v278) = v29 | v28 & 0xDF;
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
            BYTE2(v278) = v17 | BYTE2(v278) & 0x7F;
            *((_DWORD *)v2 + 11) = v278;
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
          v17 = (char)v11;
          goto LABEL_59;
        }
LABEL_61:
        v27 = (char)v11;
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
    if ( (unk_1402338AD & 2) != 0 )
    {
      LODWORD(v274) = v5;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        (const EVENT_DESCRIPTOR *)&TCPIP_IP_SESSION_SOCKET_IOCTL_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        v3[15],
        (__int64)v274);
    }
  }
  else if ( (unk_1402338AD & 2) != 0 )
  {
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      (const EVENT_DESCRIPTOR *)&TCPIP_IP_SESSION_SOCKET_OPT_FAILURE,
      &MICROSOFT_TCPIP_PROVIDER,
      v10,
      v3[15],
      v5);
  }
  return (unsigned int)v5;
}
