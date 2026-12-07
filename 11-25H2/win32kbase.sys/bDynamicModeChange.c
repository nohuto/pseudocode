/*
 * XREFs of bDynamicModeChange
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 * Callees:
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?bDynamicIntersectVisRect@@YAHPEAVSURFACE@@UtagSIZE@@@Z
 *     ?bDynamicMatchEnoughForModeChange@@YAHPEAUHDEV__@@0@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0@@YAXPEAVBRUSH@@@Z
 *     ?HmgShareLockEx@@YAPEAU_BASEOBJECT@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?SETFLAG@@YAXHAECKK@Z
 *     ?vChangeWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@01@Z
 *     ?vInitBrush@EBRUSHOBJ@@QEAAXPEAVDC@@PEAVBRUSH@@VXEPALOBJ@@2PEAVSURFACE@@H@Z
 *     ?vReferencePdev@PDEVOBJ@@QEAAXXZ
 *     ?vResetSurfacePalette@@YAXPEAUHDEV__@@@Z
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     _bDynamicModeChange_::_64_::_lambda_1_::operator()
 *     _guard_dispatch_icall
 *     bDynamicProcessAllDriverRealizations
 *     GreDeleteFastMutex
 *     HmgSafeNextObjt
 *     IsvDisableSynchronizeSupported
 *     PALLOCNOZ
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 *     vDisableSynchronize
 *     vEnableSynchronize
 */

__int64 __fastcall bDynamicModeChange(HDEV a1, HDEV a2, __int64 a3, __int64 a4)
{
  int v4; // r15d
  unsigned int v7; // r14d
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rsi
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r9
  __int64 v26; // r14
  bool *v27; // r15
  struct SURFACE *v28; // r8
  struct tagSIZE v29; // r12
  struct SURFACE *v30; // r13
  __int64 (__fastcall *v31)(__int64, __int64); // rax
  __int64 v32; // rdx
  __int64 v33; // r9
  struct SURFACE *v34; // rsi
  DC *v35; // r14
  struct SURFACE *v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // eax
  unsigned int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // r9
  struct SURFACE *v43; // r14
  unsigned int v44; // r15d
  __int64 v45; // rdx
  __int64 v46; // r9
  __int64 i; // rcx
  HDEV v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // r9
  struct PDEV **v52; // rcx
  __int64 v53; // r8
  unsigned int v54; // r15d
  __int64 v55; // r15
  __int64 v56; // rax
  ULONG_PTR v57; // r12
  __int64 v58; // rax
  int v59; // ecx
  int v60; // eax
  HDEV v61; // rax
  HDEV v62; // rdx
  __int64 v63; // r8
  _OWORD *v64; // rcx
  __int64 v65; // r9
  HDEV v66; // rax
  __int128 v67; // xmm1
  __int64 v68; // r9
  HDEV v69; // rcx
  HDEV v70; // rax
  __int128 v71; // xmm1
  _OWORD *v72; // rax
  __int64 v73; // rdx
  __int128 v74; // xmm1
  __int64 v75; // r9
  HDEV v76; // rax
  HDEV v77; // rdx
  _OWORD *v78; // rcx
  __int128 v79; // xmm1
  __int64 v80; // r9
  __int128 v81; // xmm1
  HDEV v82; // rdx
  HDEV v83; // rcx
  __int128 v84; // xmm1
  _OWORD *v85; // rax
  __int128 v86; // xmm1
  int v87; // ecx
  int v88; // r8d
  int v89; // r10d
  volatile unsigned int *v90; // r11
  int v91; // ecx
  int v92; // r8d
  int v93; // r10d
  volatile unsigned int *v94; // r11
  int v95; // ecx
  int v96; // r8d
  int v97; // r10d
  volatile unsigned int *v98; // r11
  int v99; // ecx
  int v100; // r8d
  int v101; // r10d
  int v102; // ecx
  int v103; // r8d
  int v104; // r10d
  int v105; // ecx
  int v106; // r8d
  int v107; // r10d
  int v108; // ecx
  int v109; // r8d
  int v110; // r10d
  signed __int32 v111; // ett
  signed __int32 v112; // ett
  __int64 v113; // r8
  _OWORD *v114; // rcx
  __int64 v115; // r9
  HDEV v116; // rax
  HDEV v117; // rdx
  __int128 v118; // xmm1
  __int64 v119; // r9
  __int128 v120; // xmm1
  HDEV v121; // rdx
  HDEV v122; // rcx
  __int128 v123; // xmm1
  _OWORD *v124; // rax
  __int128 v125; // xmm1
  __int64 v126; // rdx
  __int64 v127; // r8
  __int64 v128; // r9
  __int64 v129; // rdx
  __int64 v130; // r8
  __int64 v131; // r9
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // r8
  __int64 v135; // r9
  int (*v136)(void); // rax
  __int64 v137; // rdx
  __int64 v138; // r8
  __int64 v139; // r9
  __int64 v140; // rcx
  void (__fastcall *v141)(HDEV, HDEV); // rax
  __int64 v142; // rdx
  __int64 v143; // r8
  __int64 v144; // r9
  __int64 v145; // rdx
  __int64 v146; // r8
  __int64 v147; // r9
  unsigned int v149; // [rsp+48h] [rbp-79h]
  struct PDEV *v150; // [rsp+50h] [rbp-71h] BYREF
  struct PDEV *v151; // [rsp+58h] [rbp-69h] BYREF
  bool *v152; // [rsp+60h] [rbp-61h] BYREF
  __int64 v153; // [rsp+68h] [rbp-59h] BYREF
  __int64 v154; // [rsp+70h] [rbp-51h]
  int v155; // [rsp+78h] [rbp-49h]
  int v156; // [rsp+7Ch] [rbp-45h]
  DC *v157; // [rsp+80h] [rbp-41h] BYREF
  struct SURFACE *v158; // [rsp+88h] [rbp-39h]
  __int64 v159; // [rsp+90h] [rbp-31h] BYREF
  __int64 v160; // [rsp+98h] [rbp-29h]
  struct tagSIZE v161; // [rsp+A0h] [rbp-21h]
  ULONG_PTR v162; // [rsp+A8h] [rbp-19h]
  PVOID v163; // [rsp+B0h] [rbp-11h]
  __int64 v164; // [rsp+B8h] [rbp-9h]
  ULONG_PTR v165; // [rsp+C0h] [rbp-1h]
  struct BRUSH *v166; // [rsp+C8h] [rbp+7h] BYREF
  _OWORD v167[2]; // [rsp+D0h] [rbp+Fh] BYREF
  bool v168; // [rsp+140h] [rbp+7Fh] BYREF

  v4 = a3;
  v153 = 0LL;
  v7 = 0;
  v157 = 0LL;
  v164 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v159 = 0LL;
  if ( !(unsigned int)bDynamicMatchEnoughForModeChange(a1, a2, v8, v9) )
  {
    return v7;
  }
  v163 = PALLOCNOZ(0x850uLL, 1886221383LL, v10);
  v14 = (__int64)v163;
  if ( !v163 )
  {
    return v7;
  }
  v15 = (_DWORD)a2[10] & 0x400;
  v150 = (struct PDEV *)a1;
  v155 = v15;
  v16 = (_DWORD)a1[10] & 0x400;
  v151 = (struct PDEV *)a2;
  v156 = v16;
  if ( (int)IsvDisableSynchronizeSupported(1024LL, v11, v12, v13) >= 0 )
  {
    vDisableSynchronize((__int64)a2, v17, v18, v19);
    vDisableSynchronize((__int64)a1, v20, v21, v22);
  }
  v168 = *((_DWORD *)a1 + 536) * *((_DWORD *)a1 + 537) != *((_DWORD *)a2 + 536) * *((_DWORD *)a2 + 537);
  if ( !(unsigned int)bDynamicProcessAllDriverRealizations((__int64)a2, 0LL, 1, v19)
    || !(unsigned int)bDynamicProcessAllDriverRealizations((__int64)a1, (__int64)a2, v4, v23) )
  {
    goto LABEL_113;
  }
  LODWORD(v26) = 1;
  if ( _bittest((const signed __int32 *)a1 + 10, 0x11u) )
  {
    v27 = *(bool **)(a1 + 425);
  }
  else
  {
    v27 = (bool *)*((_QWORD *)a1 + 267);
  }
  v28 = (struct SURFACE *)*((_QWORD *)a1 + 318);
  v162 = *((_QWORD *)a1 + 224);
  v160 = *((_QWORD *)a1 + 223);
  v152 = v27;
  v158 = v28;
  if ( _bittest((const signed __int32 *)a2 + 10, 0x11u) )
  {
    v29 = *(struct tagSIZE *)(a2 + 425);
  }
  else
  {
    v29 = (struct tagSIZE)*((_QWORD *)a2 + 267);
  }
  v30 = (struct SURFACE *)*((_QWORD *)a2 + 318);
  v165 = *((_QWORD *)a2 + 224);
  v154 = *((_QWORD *)a2 + 223);
  v161 = v29;
  if ( v29.cx < (int)v27 || v29.cy < SHIDWORD(v27) )
  {
    v26 = bDynamicIntersectVisRect(v28, v29, (__int64)v28, v25) & 1;
  }
  if ( (int)v27 < v29.cx || SHIDWORD(v152) < v161.cy )
  {
    LODWORD(v26) = bDynamicIntersectVisRect(v30, (struct tagSIZE)v27, (__int64)v28, v25) & v26;
  }
  v31 = (__int64 (__fastcall *)(__int64, __int64))*((_QWORD *)a2 + 342);
  if ( v31
    && v31 == *((__int64 (__fastcall **)(__int64, __int64))a1 + 342)
    && *((_QWORD *)a2 + 222) == *((_QWORD *)a1 + 222) )
  {
    if ( !(_DWORD)v26 )
    {
LABEL_112:
      v7 = 0;
      goto LABEL_113;
    }
    LODWORD(v26) = v31(v160, v154);
  }
  if ( !(_DWORD)v26 )
  {
    goto LABEL_112;
  }
  LOBYTE(v24) = 1;
  v149 = HmgSafeNextObjt(0LL, v24, &v157, v25);
  v33 = v149;
  if ( v149 )
  {
    v34 = v158;
    while ( 1 )
    {
      v35 = v157;
      if ( (*((_DWORD *)v157 + 9) & 0x2000) != 0 )
      {
        goto LABEL_42;
      }
      v36 = (struct SURFACE *)*((_QWORD *)v157 + 62);
      if ( v36 == v34 )
      {
        DC::pSurface(v157, v30);
        *((struct tagSIZE *)v35 + 64) = v29;
      }
      else
      {
        if ( v36 != v30 )
        {
          goto LABEL_33;
        }
        DC::pSurface(v157, v34);
        *((_QWORD *)v35 + 64) = v27;
      }
      v33 = v149;
      *((_DWORD *)v35 + 79) |= 0xFu;
LABEL_33:
      v32 = *((unsigned int *)v35 + 9);
      if ( (v32 & 0x200) != 0 && _bittest((const signed __int32 *)(*((_QWORD *)v35 + 62) + 112LL), 9u) )
      {
        LODWORD(v32) = v32 | 0x8000;
      }
      else
      {
        LODWORD(v32) = v32 & 0xFFFF7FFF;
      }
      v37 = v160;
      *((_DWORD *)v35 + 9) = v32;
      v38 = *((_QWORD *)v35 + 3);
      if ( v38 == v37 )
      {
        *((_QWORD *)v35 + 3) = v154;
        *(_DWORD *)((struct HDEV__ *)v35 + 18) = a2[452];
        v39 = *((_DWORD *)a2 + 528);
LABEL_41:
        *((_DWORD *)v35 + 19) = v39;
        goto LABEL_42;
      }
      if ( v38 == v154 )
      {
        *((_QWORD *)v35 + 3) = v37;
        *(_DWORD *)((struct HDEV__ *)v35 + 18) = a1[452];
        v39 = *((_DWORD *)a1 + 528);
        goto LABEL_41;
      }
LABEL_42:
      LOBYTE(v32) = 1;
      v149 = HmgSafeNextObjt((unsigned int)v33, v32, &v157, v33);
      v33 = v149;
      if ( !v149 )
      {
        v14 = (__int64)v163;
        break;
      }
    }
  }
  LOBYTE(v32) = 5;
  v40 = HmgSafeNextObjt(0LL, v32, &v153, v33);
  v43 = v158;
  while ( 1 )
  {
    v44 = v40;
    if ( !v40 )
    {
      break;
    }
    v152 = &v168;
    if ( !bDynamicModeChange_::_64_::_lambda_1_::operator()(&v152, v153, (__int64)v43, &v150, &v151) )
    {
      bDynamicModeChange_::_64_::_lambda_1_::operator()(&v152, v153, (__int64)v30, &v151, &v150);
    }
    LOBYTE(v45) = 5;
    v40 = HmgSafeNextObjt(v44, v45, &v153, v46);
  }
  for ( i = 0LL; ; i = v54 )
  {
    LOBYTE(v41) = 28;
    v54 = HmgSafeNextObjt(i, v41, &v159, v42);
    if ( !v54 )
    {
      break;
    }
    v48 = *(HDEV *)(v159 + 40);
    if ( v48 == a1 )
    {
      *(_QWORD *)(v159 + 40) = a2;
      PDEVOBJ::vReferencePdev((PDEVOBJ *)&v151, v41, v53, v42);
      v52 = &v150;
    }
    else
    {
      if ( v48 != a2 )
      {
        continue;
      }
      *(_QWORD *)(v159 + 40) = a1;
      PDEVOBJ::vReferencePdev((PDEVOBJ *)&v150, v41, v53, v42);
      v52 = &v151;
    }
    PDEVOBJ::vUnreferencePdev((HDEV *)v52, v49, v50, v51);
  }
  vChangeWndObjs(v43, a1, v30, a2);
  v55 = v164;
  v166 = (struct BRUSH *)HmgShareLockEx(*(_QWORD *)(v164 + 56), 16, 0);
  memset(v167, 0, sizeof(v167));
  PushThreadGuardedObject(
    v167,
    (__int64)&v166,
    (__int64)UnexpectedThreadTerminationHandler<HmgShareLockResult<BRUSH>>::OnUnexpectedThreadTerminationStatic);
  *(_QWORD *)(v14 + 976) = v14 + 544;
  *(_DWORD *)(v14 + 728) = 0;
  *(_DWORD *)(*(_QWORD *)(v14 + 976) + 176LL) = 0xFFFFFF;
  v56 = *(_QWORD *)(v14 + 976);
  *(_DWORD *)(v14 + 120) = 0;
  *(_QWORD *)(v56 + 248) = 0LL;
  v57 = v165;
  EBRUSHOBJ::vInitBrush((unsigned int *)a1 + 390, v14, (__int64)v166, *(_QWORD *)(v55 + 3768), v165, (__int64)v30, 1u);
  EBRUSHOBJ::vInitBrush((unsigned int *)a2 + 390, v14, (__int64)v166, *(_QWORD *)(v55 + 3768), v162, (__int64)v43, 1u);
  *((_QWORD *)a2 + 224) = v162;
  *((_QWORD *)a2 + 223) = v160;
  v58 = v154;
  *((_QWORD *)a2 + 318) = v43;
  *((_QWORD *)a1 + 223) = v58;
  *((_QWORD *)a1 + 318) = v30;
  *((_QWORD *)a1 + 224) = v57;
  v59 = *((_DWORD *)v43 + 28);
  v60 = *((_DWORD *)v30 + 28);
  if ( (v59 & 0x10000000) != 0 )
  {
    *((_DWORD *)v30 + 28) = v60 | 0x10000000;
    if ( a1 != (HDEV)-80LL && (((_DWORD)a1[43] & 0x10000000) != 0 || ((_DWORD)a1[45] & 0x10000000) != 0) )
    {
      v61 = a2 + 20;
LABEL_67:
      if ( v61 )
      {
        *((_DWORD *)v61 + 23) |= 0x10000000u;
        *((_DWORD *)v61 + 25) |= 0x10000000u;
      }
    }
  }
  else if ( (v60 & 0x10000000) != 0 )
  {
    *((_DWORD *)v43 + 28) = v59 | 0x10000000;
    if ( a2 != (HDEV)-80LL && (((_DWORD)a2[43] & 0x10000000) != 0 || ((_DWORD)a2[45] & 0x10000000) != 0) )
    {
      v61 = a1 + 20;
      goto LABEL_67;
    }
  }
  v62 = a2 + 452;
  *(_QWORD *)v14 = *((_QWORD *)a2 + 222);
  v63 = 2LL;
  v64 = (_OWORD *)v14;
  *((_QWORD *)a2 + 222) = *((_QWORD *)a1 + 222);
  v65 = 2LL;
  *((_QWORD *)a1 + 222) = *(_QWORD *)v14;
  v66 = a2 + 452;
  do
  {
    *v64 = *(_OWORD *)v66;
    v64[1] = *((_OWORD *)v66 + 1);
    v64[2] = *((_OWORD *)v66 + 2);
    v64[3] = *((_OWORD *)v66 + 3);
    v64[4] = *((_OWORD *)v66 + 4);
    v64[5] = *((_OWORD *)v66 + 5);
    v64[6] = *((_OWORD *)v66 + 6);
    v64 += 8;
    v67 = *((_OWORD *)v66 + 7);
    v66 += 32;
    *(v64 - 1) = v67;
    --v65;
  }
  while ( v65 );
  v68 = 2LL;
  *v64 = *(_OWORD *)v66;
  v64[1] = *((_OWORD *)v66 + 1);
  v64[2] = *((_OWORD *)v66 + 2);
  *((_QWORD *)v64 + 6) = *((_QWORD *)v66 + 6);
  v69 = a1 + 452;
  v70 = a1 + 452;
  do
  {
    *(_OWORD *)v62 = *(_OWORD *)v70;
    *((_OWORD *)v62 + 1) = *((_OWORD *)v70 + 1);
    *((_OWORD *)v62 + 2) = *((_OWORD *)v70 + 2);
    *((_OWORD *)v62 + 3) = *((_OWORD *)v70 + 3);
    *((_OWORD *)v62 + 4) = *((_OWORD *)v70 + 4);
    *((_OWORD *)v62 + 5) = *((_OWORD *)v70 + 5);
    *((_OWORD *)v62 + 6) = *((_OWORD *)v70 + 6);
    v62 += 32;
    v71 = *((_OWORD *)v70 + 7);
    v70 += 32;
    *((_OWORD *)v62 - 1) = v71;
    --v68;
  }
  while ( v68 );
  *(_OWORD *)v62 = *(_OWORD *)v70;
  *((_OWORD *)v62 + 1) = *((_OWORD *)v70 + 1);
  *((_OWORD *)v62 + 2) = *((_OWORD *)v70 + 2);
  *((_QWORD *)v62 + 6) = *((_QWORD *)v70 + 6);
  v72 = (_OWORD *)v14;
  v73 = 2LL;
  do
  {
    *(_OWORD *)v69 = *v72;
    *((_OWORD *)v69 + 1) = v72[1];
    *((_OWORD *)v69 + 2) = v72[2];
    *((_OWORD *)v69 + 3) = v72[3];
    *((_OWORD *)v69 + 4) = v72[4];
    *((_OWORD *)v69 + 5) = v72[5];
    *((_OWORD *)v69 + 6) = v72[6];
    v69 += 32;
    v74 = v72[7];
    v72 += 8;
    *((_OWORD *)v69 - 1) = v74;
    --v73;
  }
  while ( v73 );
  v75 = 2LL;
  *(_OWORD *)v69 = *v72;
  *((_OWORD *)v69 + 1) = v72[1];
  *((_OWORD *)v69 + 2) = v72[2];
  *((_QWORD *)v69 + 6) = *((_QWORD *)v72 + 6);
  v76 = a2 + 530;
  v77 = a2 + 530;
  v78 = (_OWORD *)v14;
  do
  {
    *v78 = *(_OWORD *)v77;
    v78[1] = *((_OWORD *)v77 + 1);
    v78[2] = *((_OWORD *)v77 + 2);
    v78[3] = *((_OWORD *)v77 + 3);
    v78[4] = *((_OWORD *)v77 + 4);
    v78[5] = *((_OWORD *)v77 + 5);
    v78[6] = *((_OWORD *)v77 + 6);
    v78 += 8;
    v79 = *((_OWORD *)v77 + 7);
    v77 += 32;
    *(v78 - 1) = v79;
    --v75;
  }
  while ( v75 );
  v80 = 2LL;
  *v78 = *(_OWORD *)v77;
  v78[1] = *((_OWORD *)v77 + 1);
  v78[2] = *((_OWORD *)v77 + 2);
  v81 = *((_OWORD *)v77 + 3);
  v82 = a1 + 530;
  v78[3] = v81;
  v83 = a1 + 530;
  do
  {
    *(_OWORD *)v76 = *(_OWORD *)v83;
    *((_OWORD *)v76 + 1) = *((_OWORD *)v83 + 1);
    *((_OWORD *)v76 + 2) = *((_OWORD *)v83 + 2);
    *((_OWORD *)v76 + 3) = *((_OWORD *)v83 + 3);
    *((_OWORD *)v76 + 4) = *((_OWORD *)v83 + 4);
    *((_OWORD *)v76 + 5) = *((_OWORD *)v83 + 5);
    *((_OWORD *)v76 + 6) = *((_OWORD *)v83 + 6);
    v76 += 32;
    v84 = *((_OWORD *)v83 + 7);
    v83 += 32;
    *((_OWORD *)v76 - 1) = v84;
    --v80;
  }
  while ( v80 );
  *(_OWORD *)v76 = *(_OWORD *)v83;
  *((_OWORD *)v76 + 1) = *((_OWORD *)v83 + 1);
  *((_OWORD *)v76 + 2) = *((_OWORD *)v83 + 2);
  *((_OWORD *)v76 + 3) = *((_OWORD *)v83 + 3);
  v85 = (_OWORD *)v14;
  do
  {
    *(_OWORD *)v82 = *v85;
    *((_OWORD *)v82 + 1) = v85[1];
    *((_OWORD *)v82 + 2) = v85[2];
    *((_OWORD *)v82 + 3) = v85[3];
    *((_OWORD *)v82 + 4) = v85[4];
    *((_OWORD *)v82 + 5) = v85[5];
    *((_OWORD *)v82 + 6) = v85[6];
    v82 += 32;
    v86 = v85[7];
    v85 += 8;
    *((_OWORD *)v82 - 1) = v86;
    --v63;
  }
  while ( v63 );
  *(_OWORD *)v82 = *v85;
  *((_OWORD *)v82 + 1) = v85[1];
  *((_OWORD *)v82 + 2) = v85[2];
  *((_OWORD *)v82 + 3) = v85[3];
  *(_OWORD *)v14 = *(_OWORD *)(a2 + 610);
  *(_OWORD *)(v14 + 16) = *(_OWORD *)(a2 + 614);
  *(_OWORD *)(v14 + 32) = *(_OWORD *)(a2 + 618);
  *(_OWORD *)(v14 + 48) = *(_OWORD *)(a2 + 622);
  *(_OWORD *)(v14 + 64) = *(_OWORD *)(a2 + 626);
  *(_OWORD *)(v14 + 80) = *(_OWORD *)(a2 + 630);
  *(_OWORD *)(a2 + 610) = *(_OWORD *)(a1 + 610);
  *(_OWORD *)(a2 + 614) = *(_OWORD *)(a1 + 614);
  *(_OWORD *)(a2 + 618) = *(_OWORD *)(a1 + 618);
  *(_OWORD *)(a2 + 622) = *(_OWORD *)(a1 + 622);
  *(_OWORD *)(a2 + 626) = *(_OWORD *)(a1 + 626);
  *(_OWORD *)(a2 + 630) = *(_OWORD *)(a1 + 630);
  *(_OWORD *)(a1 + 610) = *(_OWORD *)v14;
  *(_OWORD *)(a1 + 614) = *(_OWORD *)(v14 + 16);
  *(_OWORD *)(a1 + 618) = *(_OWORD *)(v14 + 32);
  *(_OWORD *)(a1 + 622) = *(_OWORD *)(v14 + 48);
  *(_OWORD *)(a1 + 626) = *(_OWORD *)(v14 + 64);
  *(_OWORD *)(a1 + 630) = *(_OWORD *)(v14 + 80);
  *(_QWORD *)v14 = *((_QWORD *)a2 + 319);
  *((_QWORD *)a2 + 319) = *((_QWORD *)a1 + 319);
  *((_QWORD *)a1 + 319) = *(_QWORD *)v14;
  *(_QWORD *)v14 = *((_QWORD *)a2 + 320);
  *((_QWORD *)a2 + 320) = *((_QWORD *)a1 + 320);
  *((_QWORD *)a1 + 320) = *(_QWORD *)v14;
  *(_QWORD *)v14 = *((_QWORD *)a2 + 321);
  *((_QWORD *)a2 + 321) = *((_QWORD *)a1 + 321);
  *((_QWORD *)a1 + 321) = *(_QWORD *)v14;
  *(_QWORD *)v14 = *((_QWORD *)a2 + 322);
  *((_QWORD *)a2 + 322) = *((_QWORD *)a1 + 322);
  *((_QWORD *)a1 + 322) = *(_QWORD *)v14;
  *(_QWORD *)v14 = *((_QWORD *)a2 + 323);
  *((_QWORD *)a2 + 323) = *((_QWORD *)a1 + 323);
  *((_QWORD *)a1 + 323) = *(_QWORD *)v14;
  *(_DWORD *)(struct HDEV__ *)v14 = a2[886];
  a2[886] = a1[886];
  *(_DWORD *)(a1 + 886) = *(_DWORD *)(HDEV)v14;
  *(_DWORD *)(struct HDEV__ *)v14 = a2[887];
  a2[887] = a1[887];
  *(_DWORD *)(a1 + 887) = *(_DWORD *)(HDEV)v14;
  *(_QWORD *)v14 = *((_QWORD *)a2 + 324);
  *((_QWORD *)a2 + 324) = *((_QWORD *)a1 + 324);
  *((_QWORD *)a1 + 324) = *(_QWORD *)v14;
  *(_DWORD *)(struct HDEV__ *)v14 = a2[650];
  a2[650] = a1[650];
  *(_DWORD *)(a1 + 650) = *(_DWORD *)(HDEV)v14;
  *(_DWORD *)(struct HDEV__ *)v14 = a2[651];
  a2[651] = a1[651];
  *(_DWORD *)(a1 + 651) = *(_DWORD *)(HDEV)v14;
  v87 = (_DWORD)a2[10] & 0x20000;
  if ( ((_DWORD)a1[10] & 0x20000) != v87 )
  {
    SETFLAG(v87, (volatile unsigned int *)a1 + 10, 0x20000);
    SETFLAG(v89, v90, v88);
  }
  v91 = (_DWORD)a2[10] & 0x1000000;
  if ( ((_DWORD)a1[10] & 0x1000000) != v91 )
  {
    SETFLAG(v91, (volatile unsigned int *)a1 + 10, 0x1000000);
    SETFLAG(v93, v94, v92);
  }
  v95 = (_DWORD)a2[10] & 0x20000000;
  if ( ((_DWORD)a1[10] & 0x20000000) != v95 )
  {
    SETFLAG(v95, (volatile unsigned int *)a1 + 10, 0x20000000);
    SETFLAG(v97, v98, v96);
  }
  v99 = (_DWORD)a2[10] & 0x2000000;
  if ( ((_DWORD)a1[10] & 0x2000000) != v99 )
  {
    SETFLAG(v99, (volatile unsigned int *)a1 + 10, 0x2000000);
    SETFLAG(v101, (volatile unsigned int *)a2 + 10, v100);
  }
  v102 = (_DWORD)a2[10] & 0x8000000;
  if ( ((_DWORD)a1[10] & 0x8000000) != v102 )
  {
    SETFLAG(v102, (volatile unsigned int *)a1 + 10, 0x8000000);
    SETFLAG(v104, (volatile unsigned int *)a2 + 10, v103);
  }
  v105 = (_DWORD)a2[10] & 0x4000000;
  if ( ((_DWORD)a1[10] & 0x4000000) != v105 )
  {
    SETFLAG(v105, (volatile unsigned int *)a1 + 10, 0x4000000);
    SETFLAG(v107, (volatile unsigned int *)a2 + 10, v106);
  }
  v108 = (_DWORD)a2[10] & 0x40000000;
  if ( ((_DWORD)a1[10] & 0x40000000) != v108 )
  {
    SETFLAG(v108, (volatile unsigned int *)a1 + 10, 0x40000000);
    SETFLAG(v110, (volatile unsigned int *)a2 + 10, v109);
  }
  _m_prefetchw(a1 + 10);
  do
  {
    v111 = *((_DWORD *)a1 + 10);
  }
  while ( v111 != _InterlockedCompareExchange((volatile signed __int32 *)a1 + 10, v111 & 0xEFFFFFFF, v111) );
  _m_prefetchw(a2 + 10);
  do
  {
    v112 = *((_DWORD *)a2 + 10);
  }
  while ( v112 != _InterlockedCompareExchange((volatile signed __int32 *)a2 + 10, v112 & 0xEFFFFFFF, v112) );
  *((_QWORD *)a1 + 4) = 0LL;
  v113 = 6LL;
  *((_QWORD *)a2 + 4) = 0LL;
  v114 = (_OWORD *)v14;
  v115 = 6LL;
  *(_QWORD *)v14 = *(_QWORD *)(a2 + 425);
  *(_QWORD *)(a2 + 425) = *(_QWORD *)(a1 + 425);
  *(_QWORD *)(a1 + 425) = *(_QWORD *)v14;
  *(_OWORD *)v14 = *((_OWORD *)a2 + 91);
  *(_OWORD *)(v14 + 16) = *((_OWORD *)a2 + 92);
  *(_OWORD *)(v14 + 32) = *((_OWORD *)a2 + 93);
  *((_OWORD *)a2 + 91) = *((_OWORD *)a1 + 91);
  *((_OWORD *)a2 + 92) = *((_OWORD *)a1 + 92);
  *((_OWORD *)a2 + 93) = *((_OWORD *)a1 + 93);
  *((_OWORD *)a1 + 91) = *(_OWORD *)v14;
  *((_OWORD *)a1 + 92) = *(_OWORD *)(v14 + 16);
  *((_OWORD *)a1 + 93) = *(_OWORD *)(v14 + 32);
  *(_QWORD *)v14 = *((_QWORD *)a2 + 179);
  *((_QWORD *)a2 + 179) = *((_QWORD *)a1 + 179);
  *((_QWORD *)a1 + 179) = *(_QWORD *)v14;
  *(_QWORD *)v14 = *((_QWORD *)a2 + 180);
  *((_QWORD *)a2 + 180) = *((_QWORD *)a1 + 180);
  *((_QWORD *)a1 + 180) = *(_QWORD *)v14;
  *(_QWORD *)v14 = *((_QWORD *)a2 + 181);
  *((_QWORD *)a2 + 181) = *((_QWORD *)a1 + 181);
  *((_QWORD *)a1 + 181) = *(_QWORD *)v14;
  v116 = a2 + 670;
  v117 = a2 + 670;
  do
  {
    *v114 = *(_OWORD *)v117;
    v114[1] = *((_OWORD *)v117 + 1);
    v114[2] = *((_OWORD *)v117 + 2);
    v114[3] = *((_OWORD *)v117 + 3);
    v114[4] = *((_OWORD *)v117 + 4);
    v114[5] = *((_OWORD *)v117 + 5);
    v114[6] = *((_OWORD *)v117 + 6);
    v114 += 8;
    v118 = *((_OWORD *)v117 + 7);
    v117 += 32;
    *(v114 - 1) = v118;
    --v115;
  }
  while ( v115 );
  v119 = 6LL;
  *v114 = *(_OWORD *)v117;
  v114[1] = *((_OWORD *)v117 + 1);
  v114[2] = *((_OWORD *)v117 + 2);
  v120 = *((_OWORD *)v117 + 3);
  v121 = a1 + 670;
  v114[3] = v120;
  v122 = a1 + 670;
  do
  {
    *(_OWORD *)v116 = *(_OWORD *)v122;
    *((_OWORD *)v116 + 1) = *((_OWORD *)v122 + 1);
    *((_OWORD *)v116 + 2) = *((_OWORD *)v122 + 2);
    *((_OWORD *)v116 + 3) = *((_OWORD *)v122 + 3);
    *((_OWORD *)v116 + 4) = *((_OWORD *)v122 + 4);
    *((_OWORD *)v116 + 5) = *((_OWORD *)v122 + 5);
    *((_OWORD *)v116 + 6) = *((_OWORD *)v122 + 6);
    v116 += 32;
    v123 = *((_OWORD *)v122 + 7);
    v122 += 32;
    *((_OWORD *)v116 - 1) = v123;
    --v119;
  }
  while ( v119 );
  *(_OWORD *)v116 = *(_OWORD *)v122;
  *((_OWORD *)v116 + 1) = *((_OWORD *)v122 + 1);
  *((_OWORD *)v116 + 2) = *((_OWORD *)v122 + 2);
  *((_OWORD *)v116 + 3) = *((_OWORD *)v122 + 3);
  v124 = (_OWORD *)v14;
  do
  {
    *(_OWORD *)v121 = *v124;
    *((_OWORD *)v121 + 1) = v124[1];
    *((_OWORD *)v121 + 2) = v124[2];
    *((_OWORD *)v121 + 3) = v124[3];
    *((_OWORD *)v121 + 4) = v124[4];
    *((_OWORD *)v121 + 5) = v124[5];
    *((_OWORD *)v121 + 6) = v124[6];
    v121 += 32;
    v125 = v124[7];
    v124 += 8;
    *((_OWORD *)v121 - 1) = v125;
    --v113;
  }
  while ( v113 );
  *(_OWORD *)v121 = *v124;
  *((_OWORD *)v121 + 1) = v124[1];
  *((_OWORD *)v121 + 2) = v124[2];
  *((_OWORD *)v121 + 3) = v124[3];
  *(_QWORD *)v14 = *((_QWORD *)a2 + 214);
  *((_QWORD *)a2 + 214) = *((_QWORD *)a1 + 214);
  *((_QWORD *)a1 + 214) = *(_QWORD *)v14;
  *(_QWORD *)v14 = *((_QWORD *)a2 + 215);
  *((_QWORD *)a2 + 215) = *((_QWORD *)a1 + 215);
  *((_QWORD *)a1 + 215) = *(_QWORD *)v14;
  *(_QWORD *)v14 = *((_QWORD *)a2 + 217);
  *((_QWORD *)a2 + 217) = *((_QWORD *)a1 + 217);
  *((_QWORD *)a1 + 217) = *(_QWORD *)v14;
  *(_QWORD *)v14 = *((_QWORD *)a2 + 218);
  *((_QWORD *)a2 + 218) = *((_QWORD *)a1 + 218);
  *((_QWORD *)a1 + 218) = *(_QWORD *)v14;
  *(_QWORD *)v14 = *((_QWORD *)a2 + 219);
  *((_QWORD *)a2 + 219) = *((_QWORD *)a1 + 219);
  *((_QWORD *)a1 + 219) = *(_QWORD *)v14;
  *(_QWORD *)v14 = *((_QWORD *)a2 + 220);
  *((_QWORD *)a2 + 220) = *((_QWORD *)a1 + 220);
  *((_QWORD *)a1 + 220) = *(_QWORD *)v14;
  *(_QWORD *)v14 = *((_QWORD *)a2 + 330);
  *((_QWORD *)a2 + 330) = *((_QWORD *)a1 + 330);
  *((_QWORD *)a1 + 330) = *(_QWORD *)v14;
  *(_QWORD *)v14 = *((_QWORD *)a2 + 331);
  *((_QWORD *)a2 + 331) = *((_QWORD *)a1 + 331);
  *((_QWORD *)a1 + 331) = *(_QWORD *)v14;
  *(_QWORD *)v14 = *((_QWORD *)a2 + 333);
  *((_QWORD *)a2 + 333) = *((_QWORD *)a1 + 333);
  *((_QWORD *)a1 + 333) = *(_QWORD *)v14;
  *(_QWORD *)v14 = *((_QWORD *)a2 + 334);
  *((_QWORD *)a2 + 334) = *((_QWORD *)a1 + 334);
  *((_QWORD *)a1 + 334) = *(_QWORD *)v14;
  *(_QWORD *)v14 = *((_QWORD *)a2 + 332);
  *((_QWORD *)a2 + 332) = *((_QWORD *)a1 + 332);
  *((_QWORD *)a1 + 332) = *(_QWORD *)v14;
  (*((void (__fastcall **)(_QWORD, HDEV))a2 + 336))(*((_QWORD *)a2 + 223), a2);
  (*((void (__fastcall **)(_QWORD, HDEV))a1 + 336))(*((_QWORD *)a1 + 223), a1);
  PDEVOBJ::bDisabled((PDEVOBJ *)&v150, v155);
  PDEVOBJ::bDisabled((PDEVOBJ *)&v151, v156);
  vResetSurfacePalette(a1, v126, v127, v128);
  vResetSurfacePalette(a2, v129, v130, v131);
  v136 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v133, v132, v134, v135) + 24) + 1608LL);
  if ( v136 )
  {
    if ( v136() >= 0 )
    {
      v141 = *(void (__fastcall **)(HDEV, HDEV))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v140, v137, v138, v139) + 24)
                                               + 1616LL);
      if ( v141 )
      {
        v141(a1, a2);
      }
    }
  }
  ++*(_DWORD *)(v55 + 3640);
  v7 = 1;
  if ( v166 )
  {
    DEC_SHARE_REF_CNT_LAZY0((struct HOBJ__ **)v166, v137, v138, v139);
    v166 = 0LL;
  }
  PopThreadGuardedObject(v167);
LABEL_113:
  GreDeleteFastMutex((char *)v14);
  vEnableSynchronize((__int64)a2, v142, v143, v144);
  vEnableSynchronize((__int64)a1, v145, v146, v147);
  return v7;
}
