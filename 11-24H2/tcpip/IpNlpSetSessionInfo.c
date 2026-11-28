/*
 * XREFs of IpNlpSetSessionInfo @ 0x14008BE50
 * Callers:
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptListener @ 0x14003744C (TcpSetSockOptListener.c)
 *     UdpSetSockOptEndpoint @ 0x14007F370 (UdpSetSockOptEndpoint.c)
 *     InetSetSessionInformationAf @ 0x14008A9D0 (InetSetSessionInformationAf.c)
 *     RawSetSockOptEndpoint @ 0x14008AC70 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x14008CE70 (TcpSetSockOptEndpoint.c)
 *     TcpTryToEnterBHMode @ 0x1400E6630 (TcpTryToEnterBHMode.c)
 *     ExitBHMode @ 0x140120B30 (ExitBHMode.c)
 * Callees:
 *     IppSortDestinationAddresses @ 0x140001720 (IppSortDestinationAddresses.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppProcessJoinRequest @ 0x14004846C (IppProcessJoinRequest.c)
 *     IppFindMulticastSessionState @ 0x140048A44 (IppFindMulticastSessionState.c)
 *     IppGetInterface @ 0x14004928C (IppGetInterface.c)
 *     IppFindInterfaceByIndex @ 0x1400492E0 (IppFindInterfaceByIndex.c)
 *     IppGetMulticastSessionStateSourceList @ 0x140049AD0 (IppGetMulticastSessionStateSourceList.c)
 *     IppGetCompartment @ 0x14004F960 (IppGetCompartment.c)
 *     _tlgWriteAgg @ 0x140075A00 (_tlgWriteAgg.c)
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x140097534 (IppGetInterfaceIndexFromSocketOption.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D60A4 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400F30E0 (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_char @ 0x1400F6A70 (_tlgCreate1Sz_char.c)
 *     IppGetInterfaceList @ 0x140107D74 (IppGetInterfaceList.c)
 *     IppGetAncillaryDataLength @ 0x14010F168 (IppGetAncillaryDataLength.c)
 *     IppAddPromiscuousReference @ 0x140111DC4 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x1401131C0 (IppRemovePromiscuousReference.c)
 *     IppProcessLeaveRequest @ 0x140115DA8 (IppProcessLeaveRequest.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x140121EB8 (WfpAleAuthorizePromiscuousMode.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1401345DC (McTemplateK0qq_EtwWriteTransfer.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013CFA0 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     IppInspectIsEndpointAdminOrSystem @ 0x14015D670 (IppInspectIsEndpointAdminOrSystem.c)
 *     IppAddAllMulticastReference @ 0x140177644 (IppAddAllMulticastReference.c)
 *     IppRemoveAllMulticastReference @ 0x140178128 (IppRemoveAllMulticastReference.c)
 *     IppProcessAddSource @ 0x14017BEF0 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x14017C034 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x14017C124 (IppProcessDropSource.c)
 *     IppProcessSetMulticastFilter @ 0x14017C204 (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x14017C350 (IppProcessUnblockSource.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IpNlpSetSessionInfo(__int64 *a1)
{
  __int64 v1; // r13
  KSPIN_LOCK *v2; // r15
  unsigned int *v3; // r14
  __int64 v4; // rcx
  signed int v5; // esi
  __int64 v6; // rax
  unsigned int v7; // edi
  unsigned int v8; // eax
  bool v9; // zf
  unsigned int v10; // r9d
  unsigned __int64 v11; // rcx
  unsigned int *v12; // r11
  __int64 v13; // rdx
  unsigned int v14; // eax
  __int64 v15; // r9
  __int64 v16; // r8
  void *v17; // rdi
  char v18; // r12
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  __int64 v24; // rbx
  __int64 v25; // rdx
  bool v26; // zf
  char v27; // al
  char v28; // cl
  char v29; // al
  int v30; // eax
  __int16 v31; // dx
  int v32; // r9d
  bool v34; // zf
  unsigned int v35; // eax
  char v36; // cl
  int *v37; // rdi
  unsigned int *v38; // r12
  __int64 v39; // rsi
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rax
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // eax
  int *v47; // rax
  int v48; // edx
  int v49; // eax
  unsigned int *v50; // rax
  unsigned int *v51; // rbx
  unsigned int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // eax
  unsigned int v55; // eax
  unsigned int v56; // eax
  unsigned int v57; // eax
  unsigned int v58; // eax
  unsigned int v59; // eax
  int *v60; // rax
  int v61; // edx
  unsigned int *v62; // rbx
  unsigned int v63; // eax
  unsigned int v64; // eax
  __int64 v65; // rax
  __int16 v66; // dx
  __int16 v67; // r8
  unsigned int *v68; // rbx
  unsigned int v69; // eax
  unsigned int v70; // eax
  _DWORD *v71; // rax
  char v72; // dl
  char v73; // al
  int IsEnabledDeviceUsageNoInline; // eax
  _DWORD *v75; // r8
  unsigned int v76; // edx
  int v77; // r10d
  int v78; // r12d
  _QWORD *v79; // rax
  _DWORD *v80; // rax
  _DWORD *v81; // rax
  char v82; // dl
  char v83; // al
  unsigned int v84; // eax
  unsigned int v85; // eax
  unsigned int v86; // eax
  unsigned int v87; // eax
  int v88; // r12d
  unsigned __int64 v89; // rdx
  int *v90; // rbx
  __int64 v91; // rax
  __int64 v92; // rbx
  __int64 Interface; // rax
  __int64 v94; // rbx
  __int64 InterfaceByIndex; // rax
  unsigned int v96; // eax
  unsigned int v97; // eax
  __int64 v98; // rax
  unsigned int v99; // eax
  __int64 v100; // rbx
  int v101; // eax
  signed int v102; // eax
  _DWORD *v103; // rdx
  signed int InterfaceList; // eax
  __int64 v105; // rax
  __int64 v106; // rax
  __int64 v107; // rax
  __int16 v108; // cx
  __int64 v109; // r8
  const wchar_t *v110; // r9
  __int64 v111; // rax
  unsigned int v112; // eax
  int *v113; // rbx
  int v114; // eax
  __int64 v115; // r8
  int v116; // eax
  unsigned int *v117; // rax
  unsigned int *v118; // rcx
  char v119; // al
  unsigned int *v120; // rax
  __int64 v121; // r8
  int v122; // eax
  unsigned __int16 v123; // di
  _DWORD *v124; // rdx
  int v125; // ecx
  int v126; // eax
  char v127; // r12
  __int64 v128; // r8
  __int64 CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  int v131; // ecx
  __int64 v132; // rax
  __int64 v133; // r8
  unsigned int v134; // eax
  unsigned int v135; // eax
  _DWORD *v136; // rax
  _DWORD *v137; // rax
  __int64 v138; // rbx
  int v139; // eax
  signed int v140; // eax
  int *v141; // r8
  int v142; // edi
  __int64 v143; // rcx
  int *v144; // rax
  _WORD *v145; // rdx
  int v146; // r8d
  unsigned int *v147; // r8
  _WORD *v148; // rax
  __int64 v149; // r8
  __int64 v150; // r9
  __int64 v151; // rbx
  int v152; // eax
  int *v153; // r8
  int v154; // edi
  __int64 v155; // rcx
  int *v156; // rax
  _WORD *v157; // rdx
  int v158; // r8d
  __int64 v159; // rbx
  int v160; // eax
  int *v161; // r8
  int v162; // edi
  __int64 v163; // rcx
  int *v164; // rax
  _WORD *v165; // rdx
  int v166; // r8d
  __int64 v167; // rbx
  int v168; // eax
  int v169; // r8d
  int *v170; // r9
  __int64 v171; // rdi
  __int64 v172; // rdx
  int *v173; // rax
  _WORD *v174; // rcx
  int v175; // r9d
  __int64 v176; // rdx
  unsigned int v177; // eax
  unsigned int v178; // eax
  unsigned int v179; // eax
  _DWORD *v180; // rax
  char v181; // dl
  char v182; // al
  unsigned int v183; // eax
  unsigned __int8 *v184; // rbx
  unsigned int v185; // ebx
  int v186; // eax
  __int64 v187; // rax
  __int16 v188; // dx
  unsigned int *v189; // rax
  int v190; // eax
  size_t v191; // rbx
  unsigned int *v192; // rax
  __int64 v193; // r8
  unsigned int *v194; // rsi
  const wchar_t *v195; // r9
  size_t v196; // rbx
  _DWORD *v197; // rax
  __int64 v198; // r8
  unsigned int *v199; // r9
  __int64 v200; // rdi
  _WORD *v201; // rax
  unsigned int v202; // r9d
  unsigned int v203; // eax
  unsigned int v204; // eax
  unsigned int v205; // eax
  unsigned int v206; // eax
  unsigned int v207; // eax
  unsigned int v208; // eax
  unsigned int v209; // eax
  _DWORD *v210; // rax
  _DWORD *v211; // rax
  _DWORD *v212; // r9
  unsigned __int16 v213; // dx
  unsigned __int16 v214; // r8
  __int64 v215; // r8
  BOOLEAN v216; // al
  void *v217; // rbx
  _QWORD *v218; // rbx
  int IfIndex; // eax
  unsigned int *v220; // rdi
  unsigned int *v221; // rcx
  unsigned __int8 v222; // dl
  __int64 v223; // rax
  _OWORD *v224; // r12
  __int64 v225; // r8
  _QWORD *MulticastSessionState; // rax
  __int64 v227; // r13
  unsigned int v228; // ebx
  __int64 v229; // rdi
  __int64 v230; // rdx
  void *Pool2; // rax
  unsigned int v232; // r12d
  char *v233; // r14
  __int64 v234; // rdi
  int v235; // esi
  unsigned int v236; // r15d
  __int64 v237; // r13
  __int16 v238; // bx
  unsigned __int64 v239; // rax
  __int64 v240; // r12
  unsigned int v241; // edx
  __int64 v242; // rax
  char *v243; // r13
  unsigned int v244; // ecx
  unsigned int v245; // esi
  __int64 v246; // rdi
  __int64 v247; // rdx
  _WORD *v248; // rcx
  signed int v249; // eax
  int InterfaceIndexFromSocketOption; // eax
  int v251; // r8d
  _DWORD *v252; // rbx
  int v253; // eax
  _QWORD *v254; // rax
  int v255; // r8d
  unsigned int *v256; // r12
  unsigned int *v257; // rax
  unsigned int *v258; // rcx
  signed int v259; // eax
  int v260; // edi
  unsigned int *v261; // rax
  signed int v262; // eax
  int v263; // edi
  PEVENT_DATA_DESCRIPTOR v264; // [rsp+28h] [rbp-E0h]
  _QWORD *Compartment; // [rsp+58h] [rbp-B0h]
  __int64 v266; // [rsp+60h] [rbp-A8h]
  int v267; // [rsp+68h] [rbp-A0h]
  int v268; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int16 v269; // [rsp+70h] [rbp-98h] BYREF
  __int16 v270; // [rsp+74h] [rbp-94h] BYREF
  int v271; // [rsp+78h] [rbp-90h] BYREF
  int v272; // [rsp+7Ch] [rbp-8Ch] BYREF
  size_t Size; // [rsp+80h] [rbp-88h] BYREF
  __int16 v274; // [rsp+88h] [rbp-80h] BYREF
  signed int v275; // [rsp+8Ch] [rbp-7Ch] BYREF
  PVOID Object; // [rsp+90h] [rbp-78h] BYREF
  KSPIN_LOCK *v277; // [rsp+98h] [rbp-70h] BYREF
  PVOID P; // [rsp+A0h] [rbp-68h]
  int v279; // [rsp+A8h] [rbp-60h] BYREF
  signed int v280; // [rsp+ACh] [rbp-5Ch] BYREF
  int v281; // [rsp+B0h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v283; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v284; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v285; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v286; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v287; // [rsp+F0h] [rbp-18h]
  char v288[32]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 *v289; // [rsp+118h] [rbp+10h]
  __int64 v290; // [rsp+120h] [rbp+18h]
  __int64 *v291; // [rsp+128h] [rbp+20h]
  __int64 v292; // [rsp+130h] [rbp+28h]
  char v293[16]; // [rsp+138h] [rbp+30h] BYREF
  signed int *v294; // [rsp+148h] [rbp+40h]
  __int64 v295; // [rsp+150h] [rbp+48h]
  int *v296; // [rsp+158h] [rbp+50h]
  __int64 v297; // [rsp+160h] [rbp+58h]
  KSPIN_LOCK **v298; // [rsp+168h] [rbp+60h]
  __int64 v299; // [rsp+170h] [rbp+68h]
  signed int *v300; // [rsp+178h] [rbp+70h]
  __int64 v301; // [rsp+180h] [rbp+78h]
  size_t *p_Size; // [rsp+188h] [rbp+80h]
  __int64 v303; // [rsp+190h] [rbp+88h]
  char v304[32]; // [rsp+198h] [rbp+90h] BYREF
  __int64 *v305; // [rsp+1B8h] [rbp+B0h]
  __int64 v306; // [rsp+1C0h] [rbp+B8h]
  __int64 *v307; // [rsp+1C8h] [rbp+C0h]
  __int64 v308; // [rsp+1D0h] [rbp+C8h]
  char v309[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  int *v310; // [rsp+1E8h] [rbp+E0h]
  __int64 v311; // [rsp+1F0h] [rbp+E8h]
  __int16 *v312; // [rsp+1F8h] [rbp+F0h]
  __int64 v313; // [rsp+200h] [rbp+F8h]
  __int16 *v314; // [rsp+208h] [rbp+100h]
  __int64 v315; // [rsp+210h] [rbp+108h]

  v1 = *a1;
  v2 = (KSPIN_LOCK *)a1[6];
  v3 = (unsigned int *)a1;
  Object = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *(_QWORD *)v1;
  v277 = v2;
  v5 = 0;
  v268 = 0;
  v275 = 0;
  v6 = *(_QWORD *)(v4 + 16);
  v287 = v1;
  v266 = v4;
  v7 = *(unsigned __int16 *)(v6 + 6);
  v8 = v3[14];
  Size = v7;
  if ( v8 )
  {
    if ( v8 == 41 )
      goto LABEL_9;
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
    v12 = 0LL;
    while ( *((_DWORD *)v2 + 30) )
      ;
    v13 = v3[14];
    v267 = *((_DWORD *)v2 + 11);
    v14 = v3[15];
    v15 = 6LL;
    v16 = 1LL;
    if ( (_DWORD)v13 == 65532 )
    {
      v11 = 2281701386LL;
      if ( v14 > 0x8800000A )
      {
        switch ( v14 )
        {
          case 0x98000001:
            if ( v3[18] )
            {
              LOBYTE(v92) = **((_BYTE **)v3 + 8);
              if ( (unsigned __int8)v92 <= 3u )
              {
                Interface = IppGetInterface((__int64)Compartment, (__int64 *)v3 + 4);
LABEL_547:
                v12 = 0LL;
                v256 = (unsigned int *)Interface;
                if ( Interface )
                {
                  if ( *(_WORD *)(*(_QWORD *)(v1 + 40) + 4LL) == 257 )
                  {
                    v257 = (unsigned int *)v2[3];
                    if ( !v257 || v257 == v256 )
                    {
                      v5 = WfpAleAuthorizePromiscuousMode(*((_QWORD *)v3 + 15), (unsigned __int8)v92);
                      v258 = v256;
                      if ( v5 < 0 )
                      {
LABEL_566:
                        IppDereferenceInterface(v258);
                        goto LABEL_272;
                      }
                      v259 = IppAddPromiscuousReference(
                               v256,
                               (unsigned __int8)v92,
                               *((_QWORD *)v3 + 12),
                               *((_QWORD *)v3 + 13));
                      v11 = v2[3];
                      v12 = 0LL;
                      v5 = v259;
                      if ( v11 )
                      {
                        v260 = IppRemovePromiscuousReference(
                                 v11,
                                 *((unsigned __int8 *)v2 + 50),
                                 *((_QWORD *)v3 + 12),
                                 *((_QWORD *)v3 + 13));
                        IppDereferenceInterface((PVOID)v2[3]);
                        if ( v260 == 259 )
                          v5 = 259;
                        v12 = 0LL;
                      }
                      *((_BYTE *)v2 + 50) = v92;
                      if ( (_BYTE)v92 )
                      {
                        v2[3] = (KSPIN_LOCK)v256;
                        goto LABEL_558;
                      }
                      v2[3] = 0LL;
LABEL_565:
                      v258 = v256;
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
              LOBYTE(v94) = **((_BYTE **)v3 + 8);
              if ( (unsigned __int8)v94 <= 3u )
              {
                InterfaceByIndex = IppGetInterface((__int64)Compartment, (__int64 *)v3 + 4);
LABEL_561:
                v12 = 0LL;
                v256 = (unsigned int *)InterfaceByIndex;
                if ( InterfaceByIndex )
                {
                  if ( *(_WORD *)(*(_QWORD *)(v1 + 40) + 4LL) != 257 )
                  {
                    v5 = -1073741811;
                    goto LABEL_565;
                  }
                  v261 = (unsigned int *)v2[4];
                  if ( !v261 || v261 == v256 )
                  {
                    v5 = WfpAleAuthorizePromiscuousMode(*((_QWORD *)v3 + 15), (unsigned __int8)v94);
                    v258 = v256;
                    if ( v5 < 0 )
                      goto LABEL_566;
                    v262 = IppAddAllMulticastReference(
                             v256,
                             (unsigned __int8)v94,
                             *((_QWORD *)v3 + 12),
                             *((_QWORD *)v3 + 13));
                    v11 = v2[4];
                    v12 = 0LL;
                    v5 = v262;
                    if ( v11 )
                    {
                      v263 = IppRemoveAllMulticastReference(
                               v11,
                               *((unsigned __int8 *)v2 + 51),
                               *((_QWORD *)v3 + 12),
                               *((_QWORD *)v3 + 13));
                      IppDereferenceInterface((PVOID)v2[4]);
                      if ( v263 == 259 )
                        v5 = 259;
                      v12 = 0LL;
                    }
                    *((_BYTE *)v2 + 51) = v94;
                    if ( (_BYTE)v94 )
                    {
                      v2[4] = (KSPIN_LOCK)v256;
                      goto LABEL_558;
                    }
                    v2[4] = 0LL;
                    goto LABEL_565;
                  }
LABEL_271:
                  IppDereferenceInterface(v256);
                  v5 = -1073741811;
LABEL_272:
                  v12 = 0LL;
LABEL_558:
                  v17 = Compartment;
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
              v94 = **((_QWORD **)v3 + 8);
              if ( (int)v94 <= 3 )
              {
                InterfaceByIndex = (__int64)IppFindInterfaceByIndex((__int64)Compartment, SHIDWORD(v94));
                goto LABEL_561;
              }
            }
            goto LABEL_357;
          case 0x9800000E:
            if ( v3[18] >= 8 )
            {
              v92 = **((_QWORD **)v3 + 8);
              if ( (int)v92 <= 3 )
              {
                Interface = (__int64)IppFindInterfaceByIndex((__int64)Compartment, SHIDWORD(v92));
                goto LABEL_547;
              }
            }
            goto LABEL_357;
          case 0xC8000019:
            LODWORD(v1) = v266;
            v37 = (int *)*((_QWORD *)v3 + 8);
            v38 = (unsigned int *)*((_QWORD *)v3 + 10);
            if ( !*(_DWORD *)(v266 + 24) || !v38 || !v37 )
            {
              v17 = Compartment;
              v5 = -1073741811;
              goto LABEL_23;
            }
            v11 = v3[18];
            v39 = *v37;
            if ( (unsigned int)v11 < 8
              || (v40 = 16 * v39 + 8, v11 < v40)
              || (int)v39 < 0
              || (v41 = v3[22], v41 < v40)
              || (unsigned int)v41 < 8 )
            {
              v5 = -1073741811;
            }
            else
            {
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v5 = IppSortDestinationAddresses((int)Compartment, (__int64)v37, (unsigned int)v39, v38);
              KeAcquireInStackQueuedSpinLock(v2 + 14, &LockHandle);
              v12 = 0LL;
              while ( *((_DWORD *)v2 + 30) )
                ;
              if ( v5 >= 0 )
                HIDWORD(Size) = 16 * *v38 + 8;
            }
            goto LABEL_103;
          default:
LABEL_20:
            v5 = -1073741637;
LABEL_21:
            v17 = Compartment;
LABEL_22:
            LODWORD(v1) = v266;
LABEL_23:
            v18 = 0x80;
            goto LABEL_42;
        }
LABEL_145:
        v5 = -1073741811;
        goto LABEL_21;
      }
      if ( v14 != -2013265910 )
      {
        if ( v14 != 1074033791 )
        {
          if ( v14 != -2147191684 )
          {
            if ( v14 != -2147191683 )
            {
              if ( v14 != -2147191682 )
              {
                if ( v14 != -2147191681 )
                {
                  if ( v14 != -2013265911 )
                    goto LABEL_20;
LABEL_86:
                  if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 1) != 0 )
                    goto LABEL_145;
                  v35 = v3[18];
                  if ( v35 )
                  {
                    v11 = *((_QWORD *)v3 + 8);
                    LODWORD(v1) = v266;
                    v17 = Compartment;
                    v18 = 0x80;
                    if ( v35 >= 4 )
                      v36 = *(_DWORD *)v11 != 0 ? 2 : 0;
                    else
                      v36 = 2 * (*(_BYTE *)v11 & 1);
                    v119 = v267 & 0xFD;
                    goto LABEL_497;
                  }
LABEL_138:
                  v5 = -1073741789;
                  goto LABEL_21;
                }
                if ( v3[18] < 0x90 )
                  goto LABEL_145;
                v223 = *((_QWORD *)v3 + 8);
                v17 = Compartment;
                v224 = (_OWORD *)(v223 + 8);
                LODWORD(P) = *(_DWORD *)v223;
                v225 = 4LL;
                if ( *(_WORD *)(v223 + 8) != 2 )
                  v225 = 8LL;
                MulticastSessionState = IppFindMulticastSessionState(
                                          (__int64)v2,
                                          (__int64)Compartment,
                                          (char *)v224 + v225,
                                          (int)P);
                v12 = 0LL;
                v227 = (__int64)MulticastSessionState;
                if ( !MulticastSessionState )
                {
                  v5 = -1073741811;
                  goto LABEL_40;
                }
                v228 = *((_DWORD *)MulticastSessionState + 12);
                HIDWORD(Size) = (v228 << 7) + 144;
                if ( v3[22] < HIDWORD(Size) )
                {
                  v5 = -1073741789;
                  goto LABEL_40;
                }
                v229 = *((_QWORD *)v3 + 10);
                v230 = (unsigned int)Size * v228;
                *(_DWORD *)v229 = (_DWORD)P;
                *(_OWORD *)(v229 + 8) = *v224;
                *(_OWORD *)(v229 + 24) = v224[1];
                *(_OWORD *)(v229 + 40) = v224[2];
                *(_OWORD *)(v229 + 56) = v224[3];
                *(_OWORD *)(v229 + 72) = v224[4];
                *(_OWORD *)(v229 + 88) = v224[5];
                *(_OWORD *)(v229 + 104) = v224[6];
                *(_OWORD *)(v229 + 120) = v224[7];
                *(_DWORD *)(v229 + 136) = *((_DWORD *)MulticastSessionState + 6);
                *(_DWORD *)(v229 + 140) = v228;
                Pool2 = (void *)ExAllocatePool2(64LL, v230, 1735290953LL);
                v12 = 0LL;
                P = Pool2;
                if ( Pool2 )
                {
                  IppGetMulticastSessionStateSourceList(v227, (__int64)Pool2);
                  v232 = 0;
                  if ( v228 )
                  {
                    v233 = (char *)P;
                    v234 = v229 + 144;
                    v235 = Size;
                    v236 = v228;
                    do
                    {
                      v237 = v235 * v232;
                      v238 = *(_WORD *)(*(_QWORD *)(v266 + 16) + 4LL);
                      memset((void *)(v234 + 2), 0, 0x7EuLL);
                      *(_WORD *)v234 = v238;
                      if ( v238 == 2 )
                        *(_DWORD *)(v234 + 4) = *(_DWORD *)&v233[v237];
                      else
                        *(_OWORD *)(v234 + 8) = *(_OWORD *)&v233[v237];
                      ++v232;
                      v234 += 128LL;
                    }
                    while ( v232 < v236 );
                    v5 = v275;
                    v3 = (unsigned int *)Object;
                    v2 = v277;
                  }
                  ExFreePoolWithTag(P, 0);
                  goto LABEL_272;
                }
                v18 = 0x80;
                if ( byte_1402339C3 >= 0 )
                {
LABEL_397:
                  v17 = Compartment;
                  v5 = -1073741670;
                  LODWORD(v1) = v266;
                  goto LABEL_42;
                }
                v195 = L"session state source list (IPNG)";
LABEL_396:
                McTemplateK0z_EtwWriteTransfer(
                  (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (__int64)&TCPIP_MEMORY_FAILURES,
                  v193,
                  v195);
                v12 = 0LL;
                goto LABEL_397;
              }
              if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 1) != 0 )
                goto LABEL_145;
              v239 = v3[18];
              if ( (unsigned int)v239 < 0x90 )
                goto LABEL_145;
              v240 = *((_QWORD *)v3 + 8);
              v241 = *(_DWORD *)(v240 + 140);
              if ( v241 > 0x1FFFFFD )
                goto LABEL_524;
              v11 = ((unsigned __int64)v241 << 7) + 144;
              if ( v239 >= v11 )
              {
                if ( v241 )
                {
                  v242 = ExAllocatePool2(64LL, v7 * v241, 1735290953LL);
                  v12 = 0LL;
                  v243 = (char *)v242;
                  if ( !v242 )
                  {
                    if ( byte_1402339C3 < 0 )
                    {
                      McTemplateK0z_EtwWriteTransfer(
                        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (__int64)&TCPIP_MEMORY_FAILURES,
                        v16,
                        L"session state source list (IPNG)");
                      v12 = 0LL;
                    }
LABEL_524:
                    v5 = -1073741670;
                    goto LABEL_388;
                  }
                }
                else
                {
                  v243 = 0LL;
                }
                v244 = *(_DWORD *)(v240 + 140);
                v245 = 0;
                v246 = 4LL;
                if ( v244 )
                {
                  do
                  {
                    v247 = 2LL;
                    v248 = (_WORD *)(v240 + ((unsigned __int64)v245 << 7) + 144);
                    if ( *v248 != 2 )
                      v247 = 4LL;
                    memmove(&v243[(unsigned int)Size * v245], &v248[v247], (unsigned int)Size);
                    v244 = *(_DWORD *)(v240 + 140);
                    ++v245;
                  }
                  while ( v245 < v244 );
                  v3 = (unsigned int *)Object;
                }
                if ( *(_WORD *)(v240 + 8) != 2 )
                  v246 = 8LL;
                v264 = (PEVENT_DATA_DESCRIPTOR)(v240 + 8 + v246);
                v17 = Compartment;
                v249 = IppProcessSetMulticastFilter(
                         (int)Compartment,
                         (int)v2,
                         v16,
                         *(_DWORD *)v240,
                         (__int64)v264,
                         *(_DWORD *)(v240 + 136),
                         v244,
                         v243,
                         *((_QWORD *)v3 + 12),
                         *((_QWORD *)v3 + 13));
                v12 = 0LL;
                v5 = v249;
                if ( !*(_DWORD *)(v240 + 140) )
                  goto LABEL_40;
                ExFreePoolWithTag(v243, 0);
LABEL_309:
                v12 = 0LL;
                goto LABEL_40;
              }
              v5 = -1073741811;
LABEL_388:
              v17 = Compartment;
              goto LABEL_22;
            }
            if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 1) != 0 )
              goto LABEL_145;
            v89 = v3[18];
            LODWORD(v1) = v266;
            if ( (unsigned int)v89 >= 0x10 && !*(_DWORD *)(v266 + 24) )
            {
              v90 = (int *)*((_QWORD *)v3 + 8);
              v91 = (unsigned int)v90[3];
              if ( (unsigned int)v91 > 0x1FFFFFD )
              {
                v5 = -1073741670;
                goto LABEL_120;
              }
              v11 = 4 * v91 + 16;
              if ( v89 >= v11 )
              {
                InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(Compartment, v90 + 1, &v268, 6LL);
                v12 = 0LL;
                v5 = InterfaceIndexFromSocketOption;
                if ( InterfaceIndexFromSocketOption < 0 )
                  goto LABEL_120;
                v102 = IppProcessSetMulticastFilter(
                         (int)Compartment,
                         (int)v2,
                         v251,
                         v268,
                         (__int64)v90,
                         v90[2],
                         v90[3],
                         v90 + 4,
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
          LODWORD(v1) = v266;
          if ( !*(_DWORD *)(v266 + 24) && v3[18] >= 0x10 )
          {
            v252 = (_DWORD *)*((_QWORD *)v3 + 8);
            v253 = IppGetInterfaceIndexFromSocketOption(Compartment, v252 + 1, &v268, 6LL);
            v12 = 0LL;
            v5 = v253;
            if ( v253 < 0 )
              goto LABEL_120;
            v254 = IppFindMulticastSessionState((__int64)v2, (__int64)Compartment, v252, v268);
            v12 = 0LL;
            v11 = (unsigned __int64)v254;
            if ( !v254 )
              goto LABEL_538;
            v255 = *((_DWORD *)v254 + 12);
            HIDWORD(Size) = 4 * v255 + 16;
            if ( v3[22] >= HIDWORD(Size) )
            {
              v103 = (_DWORD *)*((_QWORD *)v3 + 10);
              *v103 = *v252;
              v103[1] = v252[1];
              v103[2] = *((_DWORD *)v254 + 6);
              v103[3] = v255;
              IppGetMulticastSessionStateSourceList((__int64)v254, (__int64)(v103 + 4));
              goto LABEL_219;
            }
LABEL_217:
            v5 = -1073741789;
            goto LABEL_120;
          }
LABEL_215:
          v5 = -1073741811;
LABEL_216:
          v17 = Compartment;
          goto LABEL_23;
        }
        LODWORD(v1) = v266;
        if ( *(_DWORD *)(v266 + 24) )
          goto LABEL_215;
        InterfaceList = IppGetInterfaceList(Compartment, *((_QWORD *)v3 + 10), v3[22], (char *)&Size + 4);
        goto LABEL_224;
      }
LABEL_129:
      if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 1) != 0 )
        goto LABEL_145;
      v58 = v3[18];
      if ( v58 )
      {
        v11 = *((_QWORD *)v3 + 8);
        if ( v58 < 4 )
          v59 = *(unsigned __int8 *)v11;
        else
          v59 = *(_DWORD *)v11;
        if ( v59 == -1 )
        {
          LOWORD(v59) = 255;
        }
        else if ( v59 >= 0x100 )
        {
          goto LABEL_145;
        }
        *((_WORD *)v2 + 20) = v59;
        goto LABEL_21;
      }
      goto LABEL_138;
    }
    if ( v14 <= 0x3C )
    {
      if ( v14 != 60 )
      {
        if ( v14 <= 0x18 )
        {
          if ( v14 != 24 )
          {
            if ( v14 > 0xE )
            {
              v19 = v14 - 15;
              if ( v19 )
              {
                v20 = v19 - 1;
                if ( v20 )
                {
                  v21 = v20 - 1;
                  if ( v21 )
                  {
                    v22 = v21 - 1;
                    if ( v22 )
                    {
                      v23 = v22 - 1;
                      if ( !v23 )
                      {
                        if ( *(_WORD *)(*(_QWORD *)(v1 + 40) + 4LL) == 6 )
                          goto LABEL_145;
                        if ( v3[18] < 4 )
                          goto LABEL_138;
                        v11 = **((unsigned int **)v3 + 8);
                        if ( !(_DWORD)v11 || (v267 & 0x80000) == 0 )
                        {
                          v11 = (unsigned int)-(int)v11;
                          LOBYTE(v267) = v267 & 0xF7 | ((_DWORD)v11 != 0 ? 8 : 0);
LABEL_39:
                          v17 = Compartment;
LABEL_40:
                          LODWORD(v1) = v266;
LABEL_41:
                          v18 = 0x80;
                          goto LABEL_42;
                        }
LABEL_155:
                        v5 = -1073741808;
                        goto LABEL_39;
                      }
                      v134 = v23 - 2;
                      if ( v134 )
                      {
                        v135 = v134 - 1;
                        if ( v135 )
                        {
                          if ( v135 != 1 )
                            goto LABEL_20;
                          if ( v3[18] >= 4 )
                          {
                            v11 = **((unsigned int **)v3 + 8);
                            if ( (_DWORD)v11 != 30 && (_DWORD)v11 != 20 && (_DWORD)v11 != 10 )
                            {
                              if ( (_DWORD)v11 != -1 )
                                goto LABEL_145;
                              v11 = 10LL;
                            }
                            *((_BYTE *)v2 + 48) = v11;
                            goto LABEL_21;
                          }
                          goto LABEL_138;
                        }
                        if ( *(_WORD *)(*(_QWORD *)(v1 + 40) + 4LL) == 6 )
                          goto LABEL_145;
                        LODWORD(v1) = v266;
                        v17 = Compartment;
                        v18 = 0x80;
                        if ( v3[18] >= 4 )
                        {
                          v136 = (_DWORD *)*((_QWORD *)v3 + 8);
                          v11 = (unsigned int)-*v136;
                          v72 = *v136 != 0 ? 0x80 : 0;
                          v73 = v267 & 0x7F;
                          goto LABEL_287;
                        }
                      }
                      else
                      {
                        if ( *(_WORD *)(*(_QWORD *)(v1 + 40) + 4LL) == 6 )
                          goto LABEL_145;
                        LODWORD(v1) = v266;
                        v17 = Compartment;
                        v18 = 0x80;
                        if ( v3[18] >= 4 )
                        {
                          v137 = (_DWORD *)*((_QWORD *)v3 + 8);
                          v11 = (unsigned int)-*v137;
                          v72 = *v137 != 0 ? 0x10 : 0;
                          v73 = v267 & 0xEF;
                          goto LABEL_287;
                        }
                      }
LABEL_290:
                      v5 = -1073741789;
                      goto LABEL_42;
                    }
                    if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 1) != 0 || (_DWORD)v13 )
                      goto LABEL_145;
                    if ( v3[18] < 0xC )
                      goto LABEL_138;
                    v138 = *((_QWORD *)v3 + 8);
                    v139 = IppGetInterfaceIndexFromSocketOption(Compartment, v138 + 8, &v268, 6LL);
                    v12 = 0LL;
                    v5 = v139;
                    if ( v139 >= 0 )
                    {
                      v140 = IppProcessUnblockSource((_DWORD)Compartment, (_DWORD)v2, v268, v138, v138 + 4);
LABEL_304:
                      v5 = v140;
LABEL_308:
                      v17 = Compartment;
                      goto LABEL_309;
                    }
                  }
                  else
                  {
                    if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 1) != 0 || (_DWORD)v13 )
                      goto LABEL_145;
                    if ( v3[18] < 0xC )
                      goto LABEL_138;
                    v151 = *((_QWORD *)v3 + 8);
                    v152 = IppGetInterfaceIndexFromSocketOption(Compartment, v151 + 8, &v268, 6LL);
                    v12 = 0LL;
                    v5 = v152;
                    if ( v152 >= 0 )
                    {
                      v140 = IppProcessBlockSource((_DWORD)Compartment, (_DWORD)v2, v268, v151, v151 + 4);
                      goto LABEL_304;
                    }
                  }
                }
                else
                {
                  if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 1) != 0 || (_DWORD)v13 )
                    goto LABEL_145;
                  if ( v3[18] < 0xC )
                    goto LABEL_138;
                  v159 = *((_QWORD *)v3 + 8);
                  v160 = IppGetInterfaceIndexFromSocketOption(Compartment, v159 + 8, &v268, 6LL);
                  v12 = 0LL;
                  v5 = v160;
                  if ( v160 >= 0 )
                  {
                    v140 = IppProcessDropSource((_DWORD)Compartment, (_DWORD)v2, v268, v159, v159 + 4);
                    goto LABEL_304;
                  }
                }
              }
              else
              {
                if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 1) != 0 || (_DWORD)v13 )
                  goto LABEL_145;
                if ( v3[18] < 0xC )
                  goto LABEL_138;
                v167 = *((_QWORD *)v3 + 8);
                v168 = IppGetInterfaceIndexFromSocketOption(Compartment, v167 + 8, &v268, 6LL);
                v12 = 0LL;
                v5 = v168;
                if ( v168 >= 0 )
                {
                  v140 = IppProcessAddSource(
                           (_DWORD)Compartment,
                           (_DWORD)v2,
                           v169,
                           v268,
                           v167,
                           v167 + 4,
                           *((_QWORD *)v3 + 12),
                           *((_QWORD *)v3 + 13));
                  goto LABEL_304;
                }
              }
              LODWORD(v1) = v266;
LABEL_103:
              v17 = Compartment;
              goto LABEL_41;
            }
            if ( v14 == 14 )
            {
              if ( (v267 & 0x300000) != 0 )
                goto LABEL_145;
              v69 = v3[18];
              if ( v69 )
              {
                v11 = *((_QWORD *)v3 + 8);
                if ( v69 >= 4 )
                  v70 = *(_DWORD *)v11;
                else
                  v70 = *(unsigned __int8 *)v11;
                BYTE1(v267) |= 8u;
                v127 = v267 & 0xFB | (v70 != 0 ? 4 : 0);
                LOBYTE(v267) = v127;
                if ( (unsigned int)dword_140229448 <= 5
                  || !(unsigned __int8)tlgKeywordOn(&dword_140229448, 0x400000000000LL) )
                {
                  goto LABEL_558;
                }
                v283 = v128;
                v305 = &v283;
                v307 = &v284;
                v306 = 8LL;
                v284 = 0x2000000LL;
                v308 = 8LL;
                CurrentProcess = PsGetCurrentProcess(v11);
                ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
                tlgCreate1Sz_char(&v309, ProcessImageFileName);
                v311 = 4LL;
                LOBYTE(v269) = (v127 & 4) != 0;
                v131 = *(_DWORD *)(v266 + 24);
                v310 = &v279;
                v312 = &v269;
                v132 = *(_QWORD *)(v1 + 40);
                v279 = v131;
                v313 = 1LL;
                LOWORD(v131) = *(_WORD *)(v132 + 4);
                v314 = &v274;
                v274 = v131;
                v315 = 2LL;
                tlgWriteAgg(
                  (__int64)&dword_140229448,
                  (unsigned __int8 *)&dword_1401F98B5,
                  v133,
                  8u,
                  (PEVENT_DATA_DESCRIPTOR)&v304);
                goto LABEL_272;
              }
              goto LABEL_138;
            }
            v52 = v14 - 1;
            if ( v52 )
            {
              v53 = v52 - 1;
              if ( !v53 )
              {
                v11 = *(unsigned __int16 *)(*(_QWORD *)(v1 + 40) + 4LL);
                if ( (_WORD)v11 == 6 || (_WORD)v11 == 17 )
                  goto LABEL_145;
                LODWORD(v1) = v266;
                v17 = Compartment;
                v18 = 0x80;
                if ( v3[18] >= 4 )
                {
                  v36 = **((_DWORD **)v3 + 8) != 0;
                  v119 = v267 & 0xFE;
LABEL_497:
                  LOBYTE(v267) = v119 | v36;
                  goto LABEL_42;
                }
                goto LABEL_290;
              }
              v54 = v53 - 1;
              if ( v54 )
              {
                v55 = v54 - 1;
                if ( !v55 )
                {
                  v63 = v3[18];
                  if ( !v63 )
                    goto LABEL_138;
                  v11 = *((_QWORD *)v3 + 8);
                  if ( v63 >= 4 )
                    v64 = *(_DWORD *)v11;
                  else
                    v64 = *(unsigned __int8 *)v11;
                  if ( v64 == -1 )
                  {
                    LOWORD(v64) = 255;
                  }
                  else if ( v64 >= 0x100 )
                  {
                    goto LABEL_145;
                  }
                  LODWORD(v1) = v266;
                  if ( *((_WORD *)v2 + 21) != (_WORD)v64 )
                  {
                    *((_WORD *)v2 + 21) = v64;
                    *((_BYTE *)v3 + 128) = 1;
                    goto LABEL_216;
                  }
                  goto LABEL_103;
                }
                v56 = v55 - 5;
                if ( v56 )
                {
                  v57 = v56 - 1;
                  if ( !v57 )
                    goto LABEL_129;
                  v96 = v57 - 1;
                  if ( !v96 )
                    goto LABEL_86;
                  v97 = v96 - 1;
                  if ( v97 )
                  {
                    if ( v97 != 1 )
                      goto LABEL_20;
                    v98 = *(_QWORD *)(v1 + 40);
                    LODWORD(v1) = v266;
                    if ( (*(_BYTE *)(v98 + 14) & 1) != 0 )
                      goto LABEL_215;
                    v99 = v3[18];
                    if ( !*(_DWORD *)(v266 + 24) )
                    {
                      if ( v99 < 8 )
                        goto LABEL_217;
                      v100 = *((_QWORD *)v3 + 8);
                      v101 = IppGetInterfaceIndexFromSocketOption(Compartment, v100 + 4, &v268, 6LL);
                      v12 = 0LL;
                      v5 = v101;
                      if ( v101 < 0 )
                        goto LABEL_103;
                      v102 = IppProcessLeaveRequest(Compartment, v2, (unsigned int)v268, v100);
LABEL_218:
                      v5 = v102;
LABEL_219:
                      v17 = Compartment;
                      v12 = 0LL;
                      goto LABEL_41;
                    }
                    if ( v99 >= 0x14 )
                    {
                      InterfaceList = IppProcessLeaveRequest(
                                        Compartment,
                                        v2,
                                        *(unsigned int *)(*((_QWORD *)v3 + 8) + 16LL),
                                        *((_QWORD *)v3 + 8));
LABEL_224:
                      v5 = InterfaceList;
                      v17 = Compartment;
LABEL_225:
                      v18 = 0x80;
LABEL_228:
                      v12 = 0LL;
                      goto LABEL_42;
                    }
                  }
                  else
                  {
                    v111 = *(_QWORD *)(v1 + 40);
                    LODWORD(v1) = v266;
                    if ( (*(_BYTE *)(v111 + 14) & 1) != 0 )
                      goto LABEL_215;
                    v112 = v3[18];
                    if ( !*(_DWORD *)(v266 + 24) )
                    {
                      if ( v112 < 8 )
                        goto LABEL_217;
                      v113 = (int *)*((_QWORD *)v3 + 8);
                      v114 = IppGetInterfaceIndexFromSocketOption(Compartment, v113 + 1, &v268, 6LL);
                      v12 = 0LL;
                      v5 = v114;
                      if ( v114 < 0 )
                        goto LABEL_103;
                      v102 = IppProcessJoinRequest(
                               (__int64)Compartment,
                               (__int64)v2,
                               v115,
                               v268,
                               v113,
                               *((_QWORD *)v3 + 12),
                               *((_QWORD *)v3 + 13));
                      goto LABEL_218;
                    }
                    if ( v112 >= 0x14 )
                    {
                      InterfaceList = IppProcessJoinRequest(
                                        (__int64)Compartment,
                                        (__int64)v2,
                                        1LL,
                                        *(_DWORD *)(*((_QWORD *)v3 + 8) + 16LL),
                                        *((int **)v3 + 8),
                                        *((_QWORD *)v3 + 12),
                                        *((_QWORD *)v3 + 13));
                      goto LABEL_224;
                    }
                  }
                  v5 = -1073741789;
                  goto LABEL_216;
                }
                if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 1) != 0 )
                  goto LABEL_145;
                if ( v3[18] < 4 )
                  goto LABEL_138;
                v60 = (int *)*((_QWORD *)v3 + 8);
                LODWORD(v1) = v266;
                v61 = *v60;
                v268 = v61;
                if ( !v61 )
                {
                  v62 = 0LL;
                  goto LABEL_240;
                }
                if ( !*(_DWORD *)(v266 + 24) )
                {
                  v116 = IppGetInterfaceIndexFromSocketOption(Compartment, v60, &v268, 6LL);
                  v12 = 0LL;
                  v5 = v116;
                  if ( v116 < 0 )
                    goto LABEL_103;
                  v61 = v268;
                }
                v117 = (unsigned int *)IppFindInterfaceByIndex((__int64)Compartment, v61);
                v12 = 0LL;
                v62 = v117;
                if ( v117 )
                {
LABEL_240:
                  v118 = (unsigned int *)v2[1];
                  if ( v118 )
                  {
                    IppDereferenceInterface(v118);
                    v12 = 0LL;
                  }
                  v2[1] = (KSPIN_LOCK)v62;
                  v11 = **((unsigned int **)v3 + 8);
                  *((_DWORD *)v2 + 26) = v11;
                  goto LABEL_120;
                }
LABEL_136:
                v5 = -1073741275;
LABEL_120:
                v17 = Compartment;
                goto LABEL_41;
              }
LABEL_159:
              if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
              {
                IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
              }
              else
              {
                IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v11, v13);
                v12 = 0LL;
                v16 = 1LL;
              }
              if ( !IsEnabledDeviceUsageNoInline && v3[15] == 39 )
                goto LABEL_20;
              v183 = v3[18];
              if ( v183 )
              {
                v184 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
                if ( v183 >= 4 )
                  v185 = *(_DWORD *)v184;
                else
                  v185 = *v184;
                if ( v185 >= 0x100 )
                  goto LABEL_357;
                if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
                {
                  v186 = Feature_5988_5730__private_featureState & 1;
                }
                else
                {
                  v186 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v11, v13);
                  v12 = 0LL;
                }
                if ( v186 )
                {
                  if ( (v185 & 3) != 0 )
                    goto LABEL_357;
                  if ( ((unsigned __int8)v185 >> 2 == 48 || (unsigned __int8)v185 >> 2 == 56)
                    && !(unsigned __int8)IppInspectIsEndpointAdminOrSystem(*((_QWORD *)v3 + 15), v13, v16, v15) )
                  {
                    v5 = -1073741790;
                    goto LABEL_39;
                  }
                  LOBYTE(v185) = (unsigned __int8)v185 >> 2;
                }
                *((_BYTE *)v2 + 49) = v185;
                goto LABEL_39;
              }
              goto LABEL_138;
            }
            v65 = v3[18];
            v66 = 0;
            v270 = 0;
            v67 = 0;
            LOWORD(v271) = 0;
            if ( !(_DWORD)v65 )
            {
              v1 = v266;
              v68 = 0LL;
LABEL_258:
              v123 = v66 + *((_WORD *)v2 + 33) + *(_WORD *)(Compartment[5] + 40LL);
              if ( *(_WORD *)(v1 + 19684) > v123 )
              {
                v11 = v2[7];
                v2[7] = (KSPIN_LOCK)v68;
                *((_WORD *)v2 + 26) = v66;
                *((_WORD *)v2 + 32) = v67;
                if ( v11 )
                {
                  ExFreePoolWithTag((PVOID)v11, 0);
                  v12 = 0LL;
                }
                v124 = (_DWORD *)*((_QWORD *)v3 + 1);
                if ( !v124 )
                  goto LABEL_266;
                v125 = *((unsigned __int16 *)v2 + 33);
                v126 = *((unsigned __int16 *)v2 + 26);
LABEL_265:
                *((_BYTE *)v3 + 129) = 1;
                v3[36] = v126 + v125;
                v3[33] = v124[28] - v123;
                v3[34] = *(unsigned __int16 *)(v1 + 19684) - v123;
                v11 = **(unsigned __int8 **)(*(_QWORD *)(*(_QWORD *)v124 + 8LL) + 48LL);
                LOWORD(v11) = v123 + v11;
                *((_WORD *)v3 + 70) = v11;
LABEL_266:
                *((_BYTE *)v3 + 128) = 1;
                goto LABEL_120;
              }
LABEL_263:
              v5 = -1073741811;
              goto LABEL_264;
            }
            v120 = (unsigned int *)ExAllocatePool2(66LL, v65, 1735290953LL);
            v68 = v120;
            if ( v120 )
            {
              memmove(v120, *((const void **)v3 + 8), v3[18]);
              v1 = v266;
              v122 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, int *, __int16 *, unsigned int **))(v266 + 232))(
                       v68,
                       v3[18],
                       &v271,
                       &v270,
                       (unsigned int **)v2 + 10);
              v12 = 0LL;
              v5 = v122;
              if ( v122 < 0 )
              {
LABEL_264:
                ExFreePoolWithTag(v68, 0);
                goto LABEL_219;
              }
              v66 = v270;
              v67 = v271;
              goto LABEL_258;
            }
            v18 = 0x80;
            if ( byte_1402339C3 >= 0 )
            {
LABEL_227:
              v17 = Compartment;
              v5 = -1073741670;
              LODWORD(v1) = v266;
              goto LABEL_228;
            }
            v110 = L"session state hop by hop options (IPNG)";
LABEL_226:
            McTemplateK0z_EtwWriteTransfer(
              (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
              (__int64)&TCPIP_MEMORY_FAILURES,
              v121,
              v110);
            goto LABEL_227;
          }
          if ( *(_WORD *)(*(_QWORD *)(v1 + 40) + 4LL) == 6 )
            goto LABEL_145;
          LODWORD(v1) = v266;
          v17 = Compartment;
          v18 = 0x80;
          if ( v3[18] < 4 )
            goto LABEL_290;
          v71 = (_DWORD *)*((_QWORD *)v3 + 8);
          v11 = (unsigned int)-*v71;
          v72 = *v71 != 0 ? 0x20 : 0;
          v73 = v267 & 0xDF;
LABEL_287:
          LOBYTE(v267) = v73 | v72;
          goto LABEL_42;
        }
        if ( v14 > 0x29 )
        {
          v203 = v14 - 42;
          if ( !v203 )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 1) != 0 )
              goto LABEL_145;
            if ( v3[18] < 0x88 )
              goto LABEL_138;
            v147 = (unsigned int *)*((_QWORD *)v3 + 8);
            v148 = v147 + 2;
            v149 = *v147;
            v150 = 2LL;
            if ( *v148 != 2 )
              v150 = 4LL;
            v140 = IppProcessLeaveRequest(Compartment, v2, v149, &v148[v150]);
            goto LABEL_304;
          }
          v204 = v203 - 1;
          if ( v204 )
          {
            v205 = v204 - 1;
            if ( v205 )
            {
              v206 = v205 - 1;
              if ( !v206 )
              {
                if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 1) != 0 )
                  goto LABEL_145;
                if ( v3[18] < 0x108 )
                  goto LABEL_138;
                v170 = (int *)*((_QWORD *)v3 + 8);
                v171 = 2LL;
                v172 = 1LL;
                v173 = v170 + 34;
                v9 = *((_WORD *)v170 + 68) == 2;
                v174 = v170 + 2;
                v175 = *v170;
                if ( !v9 )
                  v172 = 2LL;
                v176 = (__int64)&v173[v172];
                if ( *v174 != 2 )
                  v171 = 4LL;
                v140 = IppProcessAddSource(
                         (_DWORD)Compartment,
                         (_DWORD)v2,
                         2,
                         v175,
                         (__int64)&v174[v171],
                         v176,
                         *((_QWORD *)v3 + 12),
                         *((_QWORD *)v3 + 13));
                goto LABEL_304;
              }
              v207 = v206 - 1;
              if ( v207 )
              {
                v208 = v207 - 1;
                if ( v208 )
                {
                  v209 = v208 - 3;
                  if ( v209 )
                  {
                    if ( v209 != 1 )
                      goto LABEL_20;
                    if ( *(_WORD *)(*(_QWORD *)(v1 + 40) + 4LL) == 6 )
                      goto LABEL_145;
                    if ( v3[18] < 4 )
                      goto LABEL_138;
                    v11 = **((unsigned int **)v3 + 8);
                    if ( !(_DWORD)v11 || (v267 & 8) == 0 )
                    {
                      v11 = (unsigned int)-(int)v11;
                      BYTE2(v267) = BYTE2(v267) & 0xF7 | ((_DWORD)v11 != 0 ? 8 : 0);
                      goto LABEL_39;
                    }
                    goto LABEL_155;
                  }
                  if ( *(_WORD *)(*(_QWORD *)(v1 + 40) + 4LL) == 6 )
                    goto LABEL_145;
                  LODWORD(v1) = v266;
                  v17 = Compartment;
                  v18 = 0x80;
                  if ( v3[18] >= 4 )
                  {
                    BYTE2(v267) = BYTE2(v267) & 0xFE | (**((_DWORD **)v3 + 8) != 0);
                    goto LABEL_42;
                  }
                  goto LABEL_290;
                }
                if ( *(_WORD *)(*(_QWORD *)(v1 + 40) + 4LL) == 6 )
                  goto LABEL_145;
                LODWORD(v1) = v266;
                v17 = Compartment;
                v18 = 0x80;
                if ( v3[18] < 4 )
                  goto LABEL_290;
                v210 = (_DWORD *)*((_QWORD *)v3 + 8);
                v11 = (unsigned int)-*v210;
                v181 = *v210 != 0 ? 0x80 : 0;
                v182 = BYTE1(v267) & 0x7F;
                goto LABEL_434;
              }
              if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 1) != 0 )
                goto LABEL_145;
              if ( v3[18] >= 0x108 )
              {
                v161 = (int *)*((_QWORD *)v3 + 8);
                v162 = 4;
                v163 = 1LL;
                v164 = v161 + 34;
                v9 = *((_WORD *)v161 + 68) == 2;
                v165 = v161 + 2;
                v166 = *v161;
                if ( !v9 )
                  v163 = 2LL;
                if ( *v165 != 2 )
                  v162 = 8;
                v140 = IppProcessDropSource(
                         (_DWORD)Compartment,
                         (_DWORD)v2,
                         v166,
                         (int)v165 + v162,
                         (__int64)&v164[v163]);
                goto LABEL_304;
              }
            }
            else
            {
              if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 1) != 0 )
                goto LABEL_145;
              if ( v3[18] >= 0x108 )
              {
                v141 = (int *)*((_QWORD *)v3 + 8);
                v142 = 4;
                v143 = 1LL;
                v144 = v141 + 34;
                v9 = *((_WORD *)v141 + 68) == 2;
                v145 = v141 + 2;
                v146 = *v141;
                if ( !v9 )
                  v143 = 2LL;
                if ( *v145 != 2 )
                  v142 = 8;
                v140 = IppProcessUnblockSource(
                         (_DWORD)Compartment,
                         (_DWORD)v2,
                         v146,
                         (int)v145 + v142,
                         (__int64)&v144[v143]);
                goto LABEL_304;
              }
            }
          }
          else
          {
            if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 1) != 0 )
              goto LABEL_145;
            if ( v3[18] >= 0x108 )
            {
              v153 = (int *)*((_QWORD *)v3 + 8);
              v154 = 4;
              v155 = 1LL;
              v156 = v153 + 34;
              v9 = *((_WORD *)v153 + 68) == 2;
              v157 = v153 + 2;
              v158 = *v153;
              if ( !v9 )
                v155 = 2LL;
              if ( *v157 != 2 )
                v154 = 8;
              v140 = IppProcessBlockSource(
                       (_DWORD)Compartment,
                       (_DWORD)v2,
                       v158,
                       (int)v157 + v154,
                       (__int64)&v156[v155]);
              goto LABEL_304;
            }
          }
          LODWORD(v1) = v266;
        }
        else
        {
          if ( v14 == 41 )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 1) != 0 )
              goto LABEL_145;
            if ( v3[18] < 0x88 )
              goto LABEL_138;
            v199 = (unsigned int *)*((_QWORD *)v3 + 8);
            v200 = 2LL;
            v201 = v199 + 2;
            v202 = *v199;
            if ( *v201 != 2 )
              v200 = 4LL;
            v140 = IppProcessJoinRequest(
                     (__int64)Compartment,
                     (__int64)v2,
                     1LL,
                     v202,
                     (int *)&v201[v200],
                     *((_QWORD *)v3 + 12),
                     *((_QWORD *)v3 + 13));
            goto LABEL_304;
          }
          v42 = v14 - 25;
          if ( !v42 )
          {
            if ( *(_WORD *)(*(_QWORD *)(v1 + 40) + 4LL) == 6 )
              goto LABEL_145;
            LODWORD(v1) = v266;
            v17 = Compartment;
            v18 = 0x80;
            if ( v3[18] < 4 )
              goto LABEL_290;
            v80 = (_DWORD *)*((_QWORD *)v3 + 8);
            v11 = (unsigned int)-*v80;
            v72 = *v80 != 0 ? 0x40 : 0;
            v73 = v267 & 0xBF;
            goto LABEL_287;
          }
          v43 = v42 - 3;
          if ( !v43 )
          {
            if ( v3[18] >= 4 )
            {
              v11 = *v2;
              if ( **((_DWORD **)v3 + 8) )
              {
                if ( !v11 )
                {
                  v197 = (_DWORD *)ExAllocatePool2(64LL, 4LL, 1735290953LL);
                  v12 = 0LL;
                  if ( v197 )
                  {
                    *v197 = 0;
                    *v2 = (KSPIN_LOCK)v197;
                  }
                  else
                  {
                    if ( byte_1402339C3 < 0 )
                    {
                      McTemplateK0z_EtwWriteTransfer(
                        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (__int64)&TCPIP_MEMORY_FAILURES,
                        v198,
                        L"session state interface list (IPNG)");
                      v12 = 0LL;
                    }
                    v5 = -1073741670;
                  }
                }
              }
              else
              {
                if ( v11 )
                {
                  ExFreePoolWithTag((PVOID)v11, 0);
                  v12 = 0LL;
                  *v2 = 0LL;
                }
                v5 = 0;
              }
              goto LABEL_21;
            }
            goto LABEL_138;
          }
          v44 = v43 - 1;
          if ( !v44 )
          {
            if ( !*v2 )
              goto LABEL_145;
            if ( v3[18] < 4 )
              goto LABEL_138;
            v78 = **((_DWORD **)v3 + 8);
            v268 = v78;
            v79 = IppFindInterfaceByIndex((__int64)Compartment, v78);
            v12 = 0LL;
            if ( v79 )
            {
              IppDereferenceInterface(v79);
              v12 = 0LL;
              v11 = 0LL;
              v191 = *(unsigned int *)*v2;
              while ( (_DWORD)v11 != (_DWORD)v191 )
              {
                if ( *(_DWORD *)(*v2 + 4LL * (unsigned int)v11 + 4) == v78 )
                  goto LABEL_558;
                v11 = (unsigned int)(v11 + 1);
              }
              v192 = (unsigned int *)ExAllocatePool2(64LL, 4 * (int)v191 + 8, 1735290953LL);
              v12 = 0LL;
              v194 = v192;
              if ( v192 )
              {
                *v192 = v191 + 1;
                v196 = v191;
                memmove(v192 + 1, (const void *)(*v2 + 4), v196 * 4);
                v194[v196 + 1] = v78;
                ExFreePoolWithTag((PVOID)*v2, 0);
                v12 = 0LL;
                *v2 = (KSPIN_LOCK)v194;
                v5 = 0;
                goto LABEL_558;
              }
              v18 = 0x80;
              if ( byte_1402339C3 >= 0 )
                goto LABEL_397;
              v195 = L"session state interface list (IPNG)";
              goto LABEL_396;
            }
            v5 = -1073741275;
            goto LABEL_388;
          }
          v45 = v44 - 1;
          if ( !v45 )
          {
            v75 = (_DWORD *)*v2;
            if ( !*v2 )
              goto LABEL_145;
            if ( v3[18] >= 4 )
            {
              v76 = 0;
              v11 = (unsigned int)*v75;
              v77 = **((_DWORD **)v3 + 8);
              v268 = v77;
              while ( v76 != (_DWORD)v11 )
              {
                if ( v75[v76 + 1] == v77 )
                {
                  *v75 = v11 - 1;
                  memmove(
                    (void *)(*v2 + 4 + 4LL * v76),
                    (const void *)(*v2 + 8 + 4LL * v76),
                    4LL * ((unsigned int)v11 - v76 - 1));
                  v12 = 0LL;
                  goto LABEL_21;
                }
                ++v76;
              }
              v5 = -1073741275;
              goto LABEL_21;
            }
            goto LABEL_138;
          }
          v46 = v45 - 1;
          if ( !v46 )
          {
            if ( v3[18] < 4 )
              goto LABEL_138;
            v47 = (int *)*((_QWORD *)v3 + 8);
            LODWORD(v1) = v266;
            v48 = *v47;
            v268 = v48;
            if ( v48 )
            {
              if ( !*(_DWORD *)(v266 + 24) )
              {
                v49 = IppGetInterfaceIndexFromSocketOption(Compartment, v47, &v268, 6LL);
                v12 = 0LL;
                v5 = v49;
                if ( v49 < 0 )
                  goto LABEL_103;
                v48 = v268;
              }
              v50 = (unsigned int *)IppFindInterfaceByIndex((__int64)Compartment, v48);
              v12 = 0LL;
              v51 = v50;
              if ( !v50 )
                goto LABEL_136;
            }
            else
            {
              v51 = 0LL;
            }
            v11 = v2[2];
            if ( v11 )
            {
              IppDereferenceInterface((PVOID)v11);
              v12 = 0LL;
            }
            v2[2] = (KSPIN_LOCK)v51;
            goto LABEL_120;
          }
          v177 = v46 - 1;
          if ( !v177 )
          {
            v187 = v3[18];
            v188 = 0;
            LOWORD(v272) = 0;
            if ( (_DWORD)v187 )
            {
              v189 = (unsigned int *)ExAllocatePool2(66LL, v187, 1735290953LL);
              v68 = v189;
              if ( !v189 )
              {
                v18 = 0x80;
                if ( byte_1402339C3 >= 0 )
                  goto LABEL_227;
                v110 = L"session state routing header (IPNG)";
                goto LABEL_226;
              }
              memmove(v189, *((const void **)v3 + 8), v3[18]);
              v1 = v266;
              v190 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, int *, unsigned int **))(v266 + 328))(
                       v68,
                       v3[18],
                       &v272,
                       (unsigned int **)v2 + 10);
              v12 = 0LL;
              v5 = v190;
              if ( v190 < 0 )
                goto LABEL_264;
              v188 = v272;
            }
            else
            {
              v1 = v266;
              v68 = 0LL;
            }
            v123 = v188 + *((_WORD *)v2 + 26) + *(_WORD *)(Compartment[5] + 40LL);
            if ( *(_WORD *)(v1 + 19684) > v123 )
            {
              v11 = v2[9];
              v2[9] = (KSPIN_LOCK)v68;
              *((_WORD *)v2 + 33) = v188;
              if ( v11 )
              {
                ExFreePoolWithTag((PVOID)v11, 0);
                v12 = 0LL;
              }
              v124 = (_DWORD *)*((_QWORD *)v3 + 1);
              if ( !v124 )
                goto LABEL_266;
              v125 = *((unsigned __int16 *)v2 + 26);
              v126 = *((unsigned __int16 *)v2 + 33);
              goto LABEL_265;
            }
            goto LABEL_263;
          }
          v178 = v177 - 6;
          if ( v178 )
          {
            v179 = v178 - 1;
            if ( !v179 )
              goto LABEL_159;
            if ( v179 != 1 )
              goto LABEL_20;
            if ( *(_WORD *)(*(_QWORD *)(v1 + 40) + 4LL) == 6 )
              goto LABEL_145;
            LODWORD(v1) = v266;
            v17 = Compartment;
            v18 = 0x80;
            if ( v3[18] < 4 )
              goto LABEL_290;
            v180 = (_DWORD *)*((_QWORD *)v3 + 8);
            v11 = (unsigned int)-*v180;
            v181 = *v180 != 0 ? 0x40 : 0;
            v182 = BYTE1(v267) & 0xBF;
LABEL_434:
            BYTE1(v267) = v182 | v181;
            goto LABEL_42;
          }
          if ( *(_WORD *)(*(_QWORD *)(v1 + 40) + 4LL) == 6 )
            goto LABEL_145;
          LODWORD(v1) = v266;
          if ( v3[18] >= 4 )
          {
            v11 = (unsigned int)-**((_DWORD **)v3 + 8);
            BYTE1(v267) = BYTE1(v267) & 0xFB | (**((_DWORD **)v3 + 8) != 0 ? 4 : 0);
LABEL_439:
            v17 = Compartment;
            v18 = 0x80;
            goto LABEL_42;
          }
        }
LABEL_438:
        v5 = -1073741789;
        goto LABEL_439;
      }
      if ( *(_WORD *)(*(_QWORD *)(v1 + 40) + 4LL) == 6 )
        goto LABEL_145;
      LODWORD(v1) = v266;
      v17 = Compartment;
      v18 = 0x80;
      if ( v3[18] < 4 )
        goto LABEL_290;
      v81 = (_DWORD *)*((_QWORD *)v3 + 8);
      v11 = (unsigned int)-*v81;
      v82 = *v81 != 0 ? 2 : 0;
      v83 = BYTE2(v267) & 0xFD;
LABEL_452:
      BYTE2(v267) = v83 | v82;
      goto LABEL_42;
    }
    v84 = v14 - 70;
    if ( !v84 )
    {
      if ( *(_WORD *)(*(_QWORD *)(v1 + 40) + 4LL) == 6 )
        goto LABEL_145;
      LODWORD(v1) = v266;
      if ( v3[18] >= 4 )
      {
        v11 = (unsigned int)-**((_DWORD **)v3 + 8);
        BYTE2(v267) = BYTE2(v267) & 0xFB | (**((_DWORD **)v3 + 8) != 0 ? 4 : 0);
        goto LABEL_439;
      }
      goto LABEL_438;
    }
    v85 = v84 - 1;
    if ( v85 )
    {
      v86 = v85 - 3;
      if ( v86 )
      {
        v87 = v86 - 1;
        if ( !v87 )
        {
          if ( *(_WORD *)(*(_QWORD *)(v1 + 40) + 4LL) != 17 )
            goto LABEL_145;
          LODWORD(v1) = v266;
          v17 = Compartment;
          v18 = 0x80;
          if ( v3[18] < 4 )
            goto LABEL_290;
          v211 = (_DWORD *)*((_QWORD *)v3 + 8);
          v11 = (unsigned int)-*v211;
          v82 = *v211 != 0 ? 0x40 : 0;
          v83 = BYTE2(v267) & 0xBF;
          goto LABEL_452;
        }
        if ( v87 != 1 )
          goto LABEL_20;
        v88 = *((_DWORD *)v2 + 27);
        if ( v3[18] < 4 )
        {
          v5 = -1073741789;
          goto LABEL_458;
        }
        v11 = **((unsigned int **)v3 + 8);
        if ( *(_DWORD *)(v266 + 24) )
        {
          if ( (unsigned int)v11 >= 0x500 )
            goto LABEL_455;
          v5 = -1073741811;
        }
        else
        {
          v5 = (unsigned int)v11 < 0x240 ? 0xC000000D : 0;
          if ( (unsigned int)v11 >= 0x240 )
          {
LABEL_455:
            *((_DWORD *)v2 + 27) = v11;
            v212 = (_DWORD *)*((_QWORD *)v3 + 1);
            if ( v212 && (unsigned int)v11 < v212[28] )
            {
              v213 = *((_WORD *)v2 + 26) + *((_WORD *)v2 + 33);
              v214 = *(_WORD *)(Compartment[5] + 40LL) + v213;
              *((_BYTE *)v3 + 129) = 1;
              v3[33] = *((_DWORD *)v2 + 27) - v214;
              v3[36] = v213;
              v3[34] = *(unsigned __int16 *)(v266 + 19684) - v214;
              v11 = **(unsigned __int8 **)(*(_QWORD *)(*(_QWORD *)v212 + 8LL) + 48LL);
              LOWORD(v11) = v214 + v11;
              *((_WORD *)v3 + 70) = v11;
            }
          }
        }
LABEL_458:
        if ( (unsigned int)dword_140229448 <= 5 || !(unsigned __int8)tlgKeywordOn(&dword_140229448, 0x400000000000LL) )
          goto LABEL_558;
        v285 = v215;
        v289 = &v285;
        v291 = &v286;
        v290 = 8LL;
        v286 = 0x2000000LL;
        v292 = 8LL;
        v105 = PsGetCurrentProcess(v11);
        v106 = PsGetProcessImageFileName(v105);
        tlgCreate1Sz_char(&v293, v106);
        v280 = v5;
        v294 = &v280;
        v295 = 4LL;
        v297 = 4LL;
        LODWORD(v277) = v88;
        v281 = *(_DWORD *)(v266 + 24);
        v296 = &v281;
        v298 = &v277;
        v275 = *((_DWORD *)v2 + 27);
        v300 = &v275;
        v107 = *(_QWORD *)(v1 + 40);
        v299 = 4LL;
        v301 = 4LL;
        v108 = *(_WORD *)(v107 + 4);
        p_Size = &Size;
        LOWORD(Size) = v108;
        v303 = 2LL;
        tlgWriteAgg(
          (__int64)&dword_140229448,
          (unsigned __int8 *)&dword_1401F991B,
          v109,
          0xAu,
          (PEVENT_DATA_DESCRIPTOR)&v288);
        v17 = Compartment;
        LODWORD(v1) = v266;
        goto LABEL_225;
      }
      v216 = IoIs32bitProcess(0LL);
      v11 = v3[18];
      v12 = 0LL;
      if ( v216 )
      {
        if ( (unsigned int)v11 < 4 )
          goto LABEL_138;
        v217 = (void *)**((unsigned int **)v3 + 8);
        goto LABEL_469;
      }
      if ( (unsigned int)v11 >= 8 )
      {
        v217 = (void *)**((_QWORD **)v3 + 8);
LABEL_469:
        if ( !v217 )
        {
          v11 = v2[2];
          if ( v11 )
          {
            IppDereferenceInterface((PVOID)v11);
            v12 = 0LL;
            v2[2] = 0LL;
          }
          goto LABEL_39;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        Object = 0LL;
        v5 = ObReferenceObjectByHandle(v217, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
        if ( v5 >= 0 )
        {
          v218 = Object;
          if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
          {
            IfIndex = NetioNrtGetIfIndex(v218[3]);
            v268 = IfIndex;
            if ( IfIndex && (v220 = (unsigned int *)IppFindInterfaceByIndex((__int64)Compartment, IfIndex)) != 0LL )
            {
              RtlAcquireWriteLock(v2 + 14, &LockHandle);
              v221 = (unsigned int *)v2[2];
              if ( v221 )
                IppDereferenceInterface(v221);
              v2[2] = (KSPIN_LOCK)v220;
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
          ObfDereferenceObject(v218);
        }
        RtlAcquireWriteLock(v2 + 14, &LockHandle);
        goto LABEL_308;
      }
    }
    else
    {
      if ( (v267 & 0x800) != 0 )
        goto LABEL_357;
      if ( v3[18] )
      {
        v222 = **((_BYTE **)v3 + 8);
        if ( v222 >= 4u )
          goto LABEL_357;
        if ( ((v222 - 1) & 0xFD) != 0 )
        {
          if ( v222 == 2 )
            LOBYTE(v267) = v267 & 0xFB;
          else
            LOBYTE(v267) = v267 & 0xFB | (2 * (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 2));
        }
        else
        {
          LOBYTE(v267) = v267 | 4;
        }
        LODWORD(v1) = v266;
        v17 = Compartment;
        v18 = 0x80;
        BYTE2(v267) = BYTE2(v267) & 0xCF | (16 * (v222 & 3));
LABEL_42:
        v24 = v287;
        *((_DWORD *)v2 + 11) = v267;
        v25 = *(unsigned __int16 *)(*(_QWORD *)(v24 + 40) + 4LL);
        if ( (_WORD)v25 == 6 )
        {
          if ( (unsigned int *)v2[7] != v12 || (unsigned int *)v2[9] != v12 || (*((_BYTE *)v2 + 44) & 1) != 0 )
            goto LABEL_61;
          v26 = (*((_BYTE *)v2 + 45) & 3) == 0;
        }
        else
        {
          if ( (_WORD)v25 != 17
            || (unsigned int *)v2[2] != v12
            || (*((_BYTE *)v2 + 44) & 1) != 0
            || (*((_BYTE *)v2 + 45) & 2) != 0
            || (unsigned int *)v2[7] != v12 )
          {
            goto LABEL_61;
          }
          v26 = v2[9] == (_QWORD)v12;
        }
        if ( v26 && *((_WORD *)v2 + 21) != (_WORD)v12 )
        {
          v27 = 16;
LABEL_52:
          v28 = v27 | BYTE1(v267) & 0xEF;
          if ( (_WORD)v25 != 17
            || (unsigned int *)v2[3] != v12
            || (unsigned int *)v2[4] != v12
            || (unsigned int *)v2[7] != v12
            || (unsigned int *)v2[9] != v12
            || (*((_BYTE *)v2 + 44) & 1) != 0
            || (*((_BYTE *)v2 + 45) & 2) != 0
            || (v29 = 32, *((_WORD *)v2 + 20) == (_WORD)v12) )
          {
            v29 = (char)v12;
          }
          LOBYTE(v11) = v29 | v28 & 0xDF;
          BYTE1(v267) = v11;
          if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
          {
            v30 = Feature_5988_5730__private_featureState & 1;
          }
          else
          {
            v30 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v11, v25);
            LOBYTE(v12) = 0;
          }
          v31 = *(_WORD *)(*(_QWORD *)(v24 + 40) + 4LL);
          if ( v30 )
          {
            v34 = v31 == 17;
          }
          else
          {
            if ( v31 != 17 )
              goto LABEL_58;
            v34 = (*((_BYTE *)v2 + 44) & 0x10) == 0;
          }
          if ( v34 && (*((_BYTE *)v2 + 45) & 0x44) == 0 && (*((_BYTE *)v2 + 46) & 6) == 0 )
          {
LABEL_59:
            BYTE2(v267) = v18 | BYTE2(v267) & 0x7F;
            *((_DWORD *)v2 + 11) = v267;
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            IppGetAncillaryDataLength(v1, (_DWORD)v2, 0, 0, (__int64)(v3 + 28));
            LOBYTE(v32) = 1;
            IppGetAncillaryDataLength(v1, (_DWORD)v2, 0, v32, (__int64)(v3 + 29));
            v3[22] = HIDWORD(Size);
            IppDereferenceCompartment(v17);
            if ( v5 >= 0 )
              return (unsigned int)v5;
            goto LABEL_5;
          }
LABEL_58:
          v18 = (char)v12;
          goto LABEL_59;
        }
LABEL_61:
        v27 = (char)v12;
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
    if ( (byte_1402339CD & 2) != 0 )
      McTemplateK0qq_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_SESSION_SOCKET_IOCTL_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        v3[15],
        v5);
  }
  else if ( (byte_1402339CD & 2) != 0 )
  {
    McTemplateK0qqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_IP_SESSION_SOCKET_OPT_FAILURE,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v10,
      v3[15],
      v5);
  }
  return (unsigned int)v5;
}
