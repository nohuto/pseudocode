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

__int64 __fastcall bDynamicModeChange(HDEV a1, HDEV a2, int a3)
{
  unsigned int v6; // r14d
  __int64 v7; // r8
  __int64 v8; // rsi
  int v9; // eax
  int v10; // eax
  __int64 v11; // r14
  bool *v12; // r15
  struct SURFACE *v13; // r8
  struct tagSIZE v14; // r12
  struct SURFACE *v15; // r13
  __int64 (__fastcall *v16)(__int64, __int64); // rax
  unsigned int v17; // r9d
  struct SURFACE *v18; // rsi
  DC *v19; // r14
  struct SURFACE *v20; // rax
  int v21; // edx
  unsigned int v22; // edx
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // eax
  unsigned int v26; // eax
  struct SURFACE *v27; // r14
  unsigned int v28; // r15d
  __int64 i; // rcx
  HDEV v30; // rcx
  struct PDEV **v31; // rcx
  unsigned int v32; // r15d
  __int64 v33; // r15
  __int64 v34; // rax
  ULONG_PTR v35; // r12
  __int64 v36; // rax
  int v37; // ecx
  int v38; // eax
  HDEV v39; // rax
  HDEV v40; // rdx
  __int64 v41; // r8
  _OWORD *v42; // rcx
  __int64 v43; // r9
  HDEV v44; // rax
  __int128 v45; // xmm1
  __int64 v46; // r9
  HDEV v47; // rcx
  HDEV v48; // rax
  __int128 v49; // xmm1
  _OWORD *v50; // rax
  __int64 v51; // rdx
  __int128 v52; // xmm1
  __int64 v53; // r9
  HDEV v54; // rax
  HDEV v55; // rdx
  _OWORD *v56; // rcx
  __int128 v57; // xmm1
  __int64 v58; // r9
  __int128 v59; // xmm1
  HDEV v60; // rdx
  HDEV v61; // rcx
  __int128 v62; // xmm1
  _OWORD *v63; // rax
  __int128 v64; // xmm1
  int v65; // ecx
  int v66; // r8d
  int v67; // r10d
  volatile unsigned int *v68; // r11
  int v69; // ecx
  int v70; // r8d
  int v71; // r10d
  volatile unsigned int *v72; // r11
  int v73; // ecx
  int v74; // r8d
  int v75; // r10d
  volatile unsigned int *v76; // r11
  int v77; // ecx
  int v78; // r8d
  int v79; // r10d
  int v80; // ecx
  int v81; // r8d
  int v82; // r10d
  int v83; // ecx
  int v84; // r8d
  int v85; // r10d
  int v86; // ecx
  int v87; // r8d
  int v88; // r10d
  signed __int32 v89; // ett
  signed __int32 v90; // ett
  __int64 v91; // r8
  _OWORD *v92; // rcx
  __int64 v93; // r9
  HDEV v94; // rax
  HDEV v95; // rdx
  __int128 v96; // xmm1
  __int64 v97; // r9
  __int128 v98; // xmm1
  HDEV v99; // rdx
  HDEV v100; // rcx
  __int128 v101; // xmm1
  _OWORD *v102; // rax
  __int128 v103; // xmm1
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // r8
  __int64 v107; // r9
  int (*v108)(void); // rax
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // r8
  __int64 v112; // r9
  void (__fastcall *v113)(HDEV, HDEV); // rax
  __int64 v114; // rdx
  __int64 v115; // r8
  __int64 v116; // r9
  __int64 v117; // rdx
  __int64 v118; // r8
  __int64 v119; // r9
  unsigned int v121; // [rsp+48h] [rbp-79h]
  struct PDEV *v122; // [rsp+50h] [rbp-71h] BYREF
  struct PDEV *v123; // [rsp+58h] [rbp-69h] BYREF
  bool *v124; // [rsp+60h] [rbp-61h] BYREF
  __int64 v125; // [rsp+68h] [rbp-59h] BYREF
  __int64 v126; // [rsp+70h] [rbp-51h]
  int v127; // [rsp+78h] [rbp-49h]
  int v128; // [rsp+7Ch] [rbp-45h]
  DC *v129; // [rsp+80h] [rbp-41h] BYREF
  struct SURFACE *v130; // [rsp+88h] [rbp-39h]
  __int64 v131; // [rsp+90h] [rbp-31h] BYREF
  __int64 v132; // [rsp+98h] [rbp-29h]
  struct tagSIZE v133; // [rsp+A0h] [rbp-21h]
  ULONG_PTR v134; // [rsp+A8h] [rbp-19h]
  PVOID v135; // [rsp+B0h] [rbp-11h]
  __int64 v136; // [rsp+B8h] [rbp-9h]
  ULONG_PTR v137; // [rsp+C0h] [rbp-1h]
  struct BRUSH *v138; // [rsp+C8h] [rbp+7h] BYREF
  _OWORD v139[2]; // [rsp+D0h] [rbp+Fh] BYREF
  bool v140; // [rsp+140h] [rbp+7Fh] BYREF

  v125 = 0LL;
  v6 = 0;
  v129 = 0LL;
  v136 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v131 = 0LL;
  if ( !(unsigned int)bDynamicMatchEnoughForModeChange(a1, a2) )
  {
    return v6;
  }
  v135 = PALLOCNOZ(0x850uLL, 1886221383LL, v7);
  v8 = (__int64)v135;
  if ( !v135 )
  {
    return v6;
  }
  v9 = (_DWORD)a2[10] & 0x400;
  v122 = (struct PDEV *)a1;
  v127 = v9;
  v10 = (_DWORD)a1[10] & 0x400;
  v123 = (struct PDEV *)a2;
  v128 = v10;
  if ( (int)IsvDisableSynchronizeSupported() >= 0 )
  {
    vDisableSynchronize((__int64)a2);
    vDisableSynchronize((__int64)a1);
  }
  v140 = *((_DWORD *)a1 + 536) * *((_DWORD *)a1 + 537) != *((_DWORD *)a2 + 536) * *((_DWORD *)a2 + 537);
  if ( !(unsigned int)bDynamicProcessAllDriverRealizations((__int64)a2, 0LL, 1)
    || !(unsigned int)bDynamicProcessAllDriverRealizations((__int64)a1, (__int64)a2, a3) )
  {
    goto LABEL_113;
  }
  LODWORD(v11) = 1;
  if ( _bittest((const signed __int32 *)a1 + 10, 0x11u) )
  {
    v12 = *(bool **)(a1 + 425);
  }
  else
  {
    v12 = (bool *)*((_QWORD *)a1 + 267);
  }
  v13 = (struct SURFACE *)*((_QWORD *)a1 + 318);
  v134 = *((_QWORD *)a1 + 224);
  v132 = *((_QWORD *)a1 + 223);
  v124 = v12;
  v130 = v13;
  if ( _bittest((const signed __int32 *)a2 + 10, 0x11u) )
  {
    v14 = *(struct tagSIZE *)(a2 + 425);
  }
  else
  {
    v14 = (struct tagSIZE)*((_QWORD *)a2 + 267);
  }
  v15 = (struct SURFACE *)*((_QWORD *)a2 + 318);
  v137 = *((_QWORD *)a2 + 224);
  v126 = *((_QWORD *)a2 + 223);
  v133 = v14;
  if ( v14.cx < (int)v12 || v14.cy < SHIDWORD(v12) )
  {
    v11 = bDynamicIntersectVisRect(v13, v14) & 1;
  }
  if ( (int)v12 < v14.cx || SHIDWORD(v124) < v133.cy )
  {
    LODWORD(v11) = bDynamicIntersectVisRect(v15, (struct tagSIZE)v12) & v11;
  }
  v16 = (__int64 (__fastcall *)(__int64, __int64))*((_QWORD *)a2 + 342);
  if ( v16
    && v16 == *((__int64 (__fastcall **)(__int64, __int64))a1 + 342)
    && *((_QWORD *)a2 + 222) == *((_QWORD *)a1 + 222) )
  {
    if ( !(_DWORD)v11 )
    {
LABEL_112:
      v6 = 0;
      goto LABEL_113;
    }
    LODWORD(v11) = v16(v132, v126);
  }
  if ( !(_DWORD)v11 )
  {
    goto LABEL_112;
  }
  v121 = HmgSafeNextObjt(0LL, 1, &v129);
  v17 = v121;
  if ( v121 )
  {
    v18 = v130;
    while ( 1 )
    {
      v19 = v129;
      if ( (*((_DWORD *)v129 + 9) & 0x2000) != 0 )
      {
        goto LABEL_42;
      }
      v20 = (struct SURFACE *)*((_QWORD *)v129 + 62);
      if ( v20 == v18 )
      {
        DC::pSurface(v129, v15);
        *((struct tagSIZE *)v19 + 64) = v14;
      }
      else
      {
        if ( v20 != v15 )
        {
          goto LABEL_33;
        }
        DC::pSurface(v129, v18);
        *((_QWORD *)v19 + 64) = v12;
      }
      v17 = v121;
      *((_DWORD *)v19 + 79) |= 0xFu;
LABEL_33:
      v21 = *((_DWORD *)v19 + 9);
      if ( (v21 & 0x200) != 0 && _bittest((const signed __int32 *)(*((_QWORD *)v19 + 62) + 112LL), 9u) )
      {
        v22 = v21 | 0x8000;
      }
      else
      {
        v22 = v21 & 0xFFFF7FFF;
      }
      v23 = v132;
      *((_DWORD *)v19 + 9) = v22;
      v24 = *((_QWORD *)v19 + 3);
      if ( v24 == v23 )
      {
        *((_QWORD *)v19 + 3) = v126;
        *(_DWORD *)((struct HDEV__ *)v19 + 18) = a2[452];
        v25 = *((_DWORD *)a2 + 528);
LABEL_41:
        *((_DWORD *)v19 + 19) = v25;
        goto LABEL_42;
      }
      if ( v24 == v126 )
      {
        *((_QWORD *)v19 + 3) = v23;
        *(_DWORD *)((struct HDEV__ *)v19 + 18) = a1[452];
        v25 = *((_DWORD *)a1 + 528);
        goto LABEL_41;
      }
LABEL_42:
      v121 = HmgSafeNextObjt(v17, 1, &v129);
      v17 = v121;
      if ( !v121 )
      {
        v8 = (__int64)v135;
        break;
      }
    }
  }
  v26 = HmgSafeNextObjt(0LL, 5, &v125);
  v27 = v130;
  while ( 1 )
  {
    v28 = v26;
    if ( !v26 )
    {
      break;
    }
    v124 = &v140;
    if ( !bDynamicModeChange_::_64_::_lambda_1_::operator()(&v124, v125, (__int64)v27, &v122, &v123) )
    {
      bDynamicModeChange_::_64_::_lambda_1_::operator()(&v124, v125, (__int64)v15, &v123, &v122);
    }
    v26 = HmgSafeNextObjt(v28, 5, &v125);
  }
  for ( i = 0LL; ; i = v32 )
  {
    v32 = HmgSafeNextObjt(i, 28, &v131);
    if ( !v32 )
    {
      break;
    }
    v30 = *(HDEV *)(v131 + 40);
    if ( v30 == a1 )
    {
      *(_QWORD *)(v131 + 40) = a2;
      PDEVOBJ::vReferencePdev((PDEVOBJ *)&v123);
      v31 = &v122;
    }
    else
    {
      if ( v30 != a2 )
      {
        continue;
      }
      *(_QWORD *)(v131 + 40) = a1;
      PDEVOBJ::vReferencePdev((PDEVOBJ *)&v122);
      v31 = &v123;
    }
    PDEVOBJ::vUnreferencePdev((HDEV *)v31);
  }
  vChangeWndObjs(v27, a1, v15, a2);
  v33 = v136;
  v138 = (struct BRUSH *)HmgShareLockEx(*(_QWORD *)(v136 + 56), 16, 0);
  memset(v139, 0, sizeof(v139));
  PushThreadGuardedObject(
    v139,
    (__int64)&v138,
    (__int64)UnexpectedThreadTerminationHandler<HmgShareLockResult<BRUSH>>::OnUnexpectedThreadTerminationStatic);
  *(_QWORD *)(v8 + 976) = v8 + 544;
  *(_DWORD *)(v8 + 728) = 0;
  *(_DWORD *)(*(_QWORD *)(v8 + 976) + 176LL) = 0xFFFFFF;
  v34 = *(_QWORD *)(v8 + 976);
  *(_DWORD *)(v8 + 120) = 0;
  *(_QWORD *)(v34 + 248) = 0LL;
  v35 = v137;
  EBRUSHOBJ::vInitBrush((unsigned int *)a1 + 390, v8, (__int64)v138, *(_QWORD *)(v33 + 3768), v137, (__int64)v15, 1u);
  EBRUSHOBJ::vInitBrush((unsigned int *)a2 + 390, v8, (__int64)v138, *(_QWORD *)(v33 + 3768), v134, (__int64)v27, 1u);
  *((_QWORD *)a2 + 224) = v134;
  *((_QWORD *)a2 + 223) = v132;
  v36 = v126;
  *((_QWORD *)a2 + 318) = v27;
  *((_QWORD *)a1 + 223) = v36;
  *((_QWORD *)a1 + 318) = v15;
  *((_QWORD *)a1 + 224) = v35;
  v37 = *((_DWORD *)v27 + 28);
  v38 = *((_DWORD *)v15 + 28);
  if ( (v37 & 0x10000000) != 0 )
  {
    *((_DWORD *)v15 + 28) = v38 | 0x10000000;
    if ( a1 != (HDEV)-80LL && (((_DWORD)a1[43] & 0x10000000) != 0 || ((_DWORD)a1[45] & 0x10000000) != 0) )
    {
      v39 = a2 + 20;
LABEL_67:
      if ( v39 )
      {
        *((_DWORD *)v39 + 23) |= 0x10000000u;
        *((_DWORD *)v39 + 25) |= 0x10000000u;
      }
    }
  }
  else if ( (v38 & 0x10000000) != 0 )
  {
    *((_DWORD *)v27 + 28) = v37 | 0x10000000;
    if ( a2 != (HDEV)-80LL && (((_DWORD)a2[43] & 0x10000000) != 0 || ((_DWORD)a2[45] & 0x10000000) != 0) )
    {
      v39 = a1 + 20;
      goto LABEL_67;
    }
  }
  v40 = a2 + 452;
  *(_QWORD *)v8 = *((_QWORD *)a2 + 222);
  v41 = 2LL;
  v42 = (_OWORD *)v8;
  *((_QWORD *)a2 + 222) = *((_QWORD *)a1 + 222);
  v43 = 2LL;
  *((_QWORD *)a1 + 222) = *(_QWORD *)v8;
  v44 = a2 + 452;
  do
  {
    *v42 = *(_OWORD *)v44;
    v42[1] = *((_OWORD *)v44 + 1);
    v42[2] = *((_OWORD *)v44 + 2);
    v42[3] = *((_OWORD *)v44 + 3);
    v42[4] = *((_OWORD *)v44 + 4);
    v42[5] = *((_OWORD *)v44 + 5);
    v42[6] = *((_OWORD *)v44 + 6);
    v42 += 8;
    v45 = *((_OWORD *)v44 + 7);
    v44 += 32;
    *(v42 - 1) = v45;
    --v43;
  }
  while ( v43 );
  v46 = 2LL;
  *v42 = *(_OWORD *)v44;
  v42[1] = *((_OWORD *)v44 + 1);
  v42[2] = *((_OWORD *)v44 + 2);
  *((_QWORD *)v42 + 6) = *((_QWORD *)v44 + 6);
  v47 = a1 + 452;
  v48 = a1 + 452;
  do
  {
    *(_OWORD *)v40 = *(_OWORD *)v48;
    *((_OWORD *)v40 + 1) = *((_OWORD *)v48 + 1);
    *((_OWORD *)v40 + 2) = *((_OWORD *)v48 + 2);
    *((_OWORD *)v40 + 3) = *((_OWORD *)v48 + 3);
    *((_OWORD *)v40 + 4) = *((_OWORD *)v48 + 4);
    *((_OWORD *)v40 + 5) = *((_OWORD *)v48 + 5);
    *((_OWORD *)v40 + 6) = *((_OWORD *)v48 + 6);
    v40 += 32;
    v49 = *((_OWORD *)v48 + 7);
    v48 += 32;
    *((_OWORD *)v40 - 1) = v49;
    --v46;
  }
  while ( v46 );
  *(_OWORD *)v40 = *(_OWORD *)v48;
  *((_OWORD *)v40 + 1) = *((_OWORD *)v48 + 1);
  *((_OWORD *)v40 + 2) = *((_OWORD *)v48 + 2);
  *((_QWORD *)v40 + 6) = *((_QWORD *)v48 + 6);
  v50 = (_OWORD *)v8;
  v51 = 2LL;
  do
  {
    *(_OWORD *)v47 = *v50;
    *((_OWORD *)v47 + 1) = v50[1];
    *((_OWORD *)v47 + 2) = v50[2];
    *((_OWORD *)v47 + 3) = v50[3];
    *((_OWORD *)v47 + 4) = v50[4];
    *((_OWORD *)v47 + 5) = v50[5];
    *((_OWORD *)v47 + 6) = v50[6];
    v47 += 32;
    v52 = v50[7];
    v50 += 8;
    *((_OWORD *)v47 - 1) = v52;
    --v51;
  }
  while ( v51 );
  v53 = 2LL;
  *(_OWORD *)v47 = *v50;
  *((_OWORD *)v47 + 1) = v50[1];
  *((_OWORD *)v47 + 2) = v50[2];
  *((_QWORD *)v47 + 6) = *((_QWORD *)v50 + 6);
  v54 = a2 + 530;
  v55 = a2 + 530;
  v56 = (_OWORD *)v8;
  do
  {
    *v56 = *(_OWORD *)v55;
    v56[1] = *((_OWORD *)v55 + 1);
    v56[2] = *((_OWORD *)v55 + 2);
    v56[3] = *((_OWORD *)v55 + 3);
    v56[4] = *((_OWORD *)v55 + 4);
    v56[5] = *((_OWORD *)v55 + 5);
    v56[6] = *((_OWORD *)v55 + 6);
    v56 += 8;
    v57 = *((_OWORD *)v55 + 7);
    v55 += 32;
    *(v56 - 1) = v57;
    --v53;
  }
  while ( v53 );
  v58 = 2LL;
  *v56 = *(_OWORD *)v55;
  v56[1] = *((_OWORD *)v55 + 1);
  v56[2] = *((_OWORD *)v55 + 2);
  v59 = *((_OWORD *)v55 + 3);
  v60 = a1 + 530;
  v56[3] = v59;
  v61 = a1 + 530;
  do
  {
    *(_OWORD *)v54 = *(_OWORD *)v61;
    *((_OWORD *)v54 + 1) = *((_OWORD *)v61 + 1);
    *((_OWORD *)v54 + 2) = *((_OWORD *)v61 + 2);
    *((_OWORD *)v54 + 3) = *((_OWORD *)v61 + 3);
    *((_OWORD *)v54 + 4) = *((_OWORD *)v61 + 4);
    *((_OWORD *)v54 + 5) = *((_OWORD *)v61 + 5);
    *((_OWORD *)v54 + 6) = *((_OWORD *)v61 + 6);
    v54 += 32;
    v62 = *((_OWORD *)v61 + 7);
    v61 += 32;
    *((_OWORD *)v54 - 1) = v62;
    --v58;
  }
  while ( v58 );
  *(_OWORD *)v54 = *(_OWORD *)v61;
  *((_OWORD *)v54 + 1) = *((_OWORD *)v61 + 1);
  *((_OWORD *)v54 + 2) = *((_OWORD *)v61 + 2);
  *((_OWORD *)v54 + 3) = *((_OWORD *)v61 + 3);
  v63 = (_OWORD *)v8;
  do
  {
    *(_OWORD *)v60 = *v63;
    *((_OWORD *)v60 + 1) = v63[1];
    *((_OWORD *)v60 + 2) = v63[2];
    *((_OWORD *)v60 + 3) = v63[3];
    *((_OWORD *)v60 + 4) = v63[4];
    *((_OWORD *)v60 + 5) = v63[5];
    *((_OWORD *)v60 + 6) = v63[6];
    v60 += 32;
    v64 = v63[7];
    v63 += 8;
    *((_OWORD *)v60 - 1) = v64;
    --v41;
  }
  while ( v41 );
  *(_OWORD *)v60 = *v63;
  *((_OWORD *)v60 + 1) = v63[1];
  *((_OWORD *)v60 + 2) = v63[2];
  *((_OWORD *)v60 + 3) = v63[3];
  *(_OWORD *)v8 = *(_OWORD *)(a2 + 610);
  *(_OWORD *)(v8 + 16) = *(_OWORD *)(a2 + 614);
  *(_OWORD *)(v8 + 32) = *(_OWORD *)(a2 + 618);
  *(_OWORD *)(v8 + 48) = *(_OWORD *)(a2 + 622);
  *(_OWORD *)(v8 + 64) = *(_OWORD *)(a2 + 626);
  *(_OWORD *)(v8 + 80) = *(_OWORD *)(a2 + 630);
  *(_OWORD *)(a2 + 610) = *(_OWORD *)(a1 + 610);
  *(_OWORD *)(a2 + 614) = *(_OWORD *)(a1 + 614);
  *(_OWORD *)(a2 + 618) = *(_OWORD *)(a1 + 618);
  *(_OWORD *)(a2 + 622) = *(_OWORD *)(a1 + 622);
  *(_OWORD *)(a2 + 626) = *(_OWORD *)(a1 + 626);
  *(_OWORD *)(a2 + 630) = *(_OWORD *)(a1 + 630);
  *(_OWORD *)(a1 + 610) = *(_OWORD *)v8;
  *(_OWORD *)(a1 + 614) = *(_OWORD *)(v8 + 16);
  *(_OWORD *)(a1 + 618) = *(_OWORD *)(v8 + 32);
  *(_OWORD *)(a1 + 622) = *(_OWORD *)(v8 + 48);
  *(_OWORD *)(a1 + 626) = *(_OWORD *)(v8 + 64);
  *(_OWORD *)(a1 + 630) = *(_OWORD *)(v8 + 80);
  *(_QWORD *)v8 = *((_QWORD *)a2 + 319);
  *((_QWORD *)a2 + 319) = *((_QWORD *)a1 + 319);
  *((_QWORD *)a1 + 319) = *(_QWORD *)v8;
  *(_QWORD *)v8 = *((_QWORD *)a2 + 320);
  *((_QWORD *)a2 + 320) = *((_QWORD *)a1 + 320);
  *((_QWORD *)a1 + 320) = *(_QWORD *)v8;
  *(_QWORD *)v8 = *((_QWORD *)a2 + 321);
  *((_QWORD *)a2 + 321) = *((_QWORD *)a1 + 321);
  *((_QWORD *)a1 + 321) = *(_QWORD *)v8;
  *(_QWORD *)v8 = *((_QWORD *)a2 + 322);
  *((_QWORD *)a2 + 322) = *((_QWORD *)a1 + 322);
  *((_QWORD *)a1 + 322) = *(_QWORD *)v8;
  *(_QWORD *)v8 = *((_QWORD *)a2 + 323);
  *((_QWORD *)a2 + 323) = *((_QWORD *)a1 + 323);
  *((_QWORD *)a1 + 323) = *(_QWORD *)v8;
  *(_DWORD *)(struct HDEV__ *)v8 = a2[886];
  a2[886] = a1[886];
  *(_DWORD *)(a1 + 886) = *(_DWORD *)(HDEV)v8;
  *(_DWORD *)(struct HDEV__ *)v8 = a2[887];
  a2[887] = a1[887];
  *(_DWORD *)(a1 + 887) = *(_DWORD *)(HDEV)v8;
  *(_QWORD *)v8 = *((_QWORD *)a2 + 324);
  *((_QWORD *)a2 + 324) = *((_QWORD *)a1 + 324);
  *((_QWORD *)a1 + 324) = *(_QWORD *)v8;
  *(_DWORD *)(struct HDEV__ *)v8 = a2[650];
  a2[650] = a1[650];
  *(_DWORD *)(a1 + 650) = *(_DWORD *)(HDEV)v8;
  *(_DWORD *)(struct HDEV__ *)v8 = a2[651];
  a2[651] = a1[651];
  *(_DWORD *)(a1 + 651) = *(_DWORD *)(HDEV)v8;
  v65 = (_DWORD)a2[10] & 0x20000;
  if ( ((_DWORD)a1[10] & 0x20000) != v65 )
  {
    SETFLAG(v65, (volatile unsigned int *)a1 + 10, 0x20000);
    SETFLAG(v67, v68, v66);
  }
  v69 = (_DWORD)a2[10] & 0x1000000;
  if ( ((_DWORD)a1[10] & 0x1000000) != v69 )
  {
    SETFLAG(v69, (volatile unsigned int *)a1 + 10, 0x1000000);
    SETFLAG(v71, v72, v70);
  }
  v73 = (_DWORD)a2[10] & 0x20000000;
  if ( ((_DWORD)a1[10] & 0x20000000) != v73 )
  {
    SETFLAG(v73, (volatile unsigned int *)a1 + 10, 0x20000000);
    SETFLAG(v75, v76, v74);
  }
  v77 = (_DWORD)a2[10] & 0x2000000;
  if ( ((_DWORD)a1[10] & 0x2000000) != v77 )
  {
    SETFLAG(v77, (volatile unsigned int *)a1 + 10, 0x2000000);
    SETFLAG(v79, (volatile unsigned int *)a2 + 10, v78);
  }
  v80 = (_DWORD)a2[10] & 0x8000000;
  if ( ((_DWORD)a1[10] & 0x8000000) != v80 )
  {
    SETFLAG(v80, (volatile unsigned int *)a1 + 10, 0x8000000);
    SETFLAG(v82, (volatile unsigned int *)a2 + 10, v81);
  }
  v83 = (_DWORD)a2[10] & 0x4000000;
  if ( ((_DWORD)a1[10] & 0x4000000) != v83 )
  {
    SETFLAG(v83, (volatile unsigned int *)a1 + 10, 0x4000000);
    SETFLAG(v85, (volatile unsigned int *)a2 + 10, v84);
  }
  v86 = (_DWORD)a2[10] & 0x40000000;
  if ( ((_DWORD)a1[10] & 0x40000000) != v86 )
  {
    SETFLAG(v86, (volatile unsigned int *)a1 + 10, 0x40000000);
    SETFLAG(v88, (volatile unsigned int *)a2 + 10, v87);
  }
  _m_prefetchw(a1 + 10);
  do
  {
    v89 = *((_DWORD *)a1 + 10);
  }
  while ( v89 != _InterlockedCompareExchange((volatile signed __int32 *)a1 + 10, v89 & 0xEFFFFFFF, v89) );
  _m_prefetchw(a2 + 10);
  do
  {
    v90 = *((_DWORD *)a2 + 10);
  }
  while ( v90 != _InterlockedCompareExchange((volatile signed __int32 *)a2 + 10, v90 & 0xEFFFFFFF, v90) );
  *((_QWORD *)a1 + 4) = 0LL;
  v91 = 6LL;
  *((_QWORD *)a2 + 4) = 0LL;
  v92 = (_OWORD *)v8;
  v93 = 6LL;
  *(_QWORD *)v8 = *(_QWORD *)(a2 + 425);
  *(_QWORD *)(a2 + 425) = *(_QWORD *)(a1 + 425);
  *(_QWORD *)(a1 + 425) = *(_QWORD *)v8;
  *(_OWORD *)v8 = *((_OWORD *)a2 + 91);
  *(_OWORD *)(v8 + 16) = *((_OWORD *)a2 + 92);
  *(_OWORD *)(v8 + 32) = *((_OWORD *)a2 + 93);
  *((_OWORD *)a2 + 91) = *((_OWORD *)a1 + 91);
  *((_OWORD *)a2 + 92) = *((_OWORD *)a1 + 92);
  *((_OWORD *)a2 + 93) = *((_OWORD *)a1 + 93);
  *((_OWORD *)a1 + 91) = *(_OWORD *)v8;
  *((_OWORD *)a1 + 92) = *(_OWORD *)(v8 + 16);
  *((_OWORD *)a1 + 93) = *(_OWORD *)(v8 + 32);
  *(_QWORD *)v8 = *((_QWORD *)a2 + 179);
  *((_QWORD *)a2 + 179) = *((_QWORD *)a1 + 179);
  *((_QWORD *)a1 + 179) = *(_QWORD *)v8;
  *(_QWORD *)v8 = *((_QWORD *)a2 + 180);
  *((_QWORD *)a2 + 180) = *((_QWORD *)a1 + 180);
  *((_QWORD *)a1 + 180) = *(_QWORD *)v8;
  *(_QWORD *)v8 = *((_QWORD *)a2 + 181);
  *((_QWORD *)a2 + 181) = *((_QWORD *)a1 + 181);
  *((_QWORD *)a1 + 181) = *(_QWORD *)v8;
  v94 = a2 + 670;
  v95 = a2 + 670;
  do
  {
    *v92 = *(_OWORD *)v95;
    v92[1] = *((_OWORD *)v95 + 1);
    v92[2] = *((_OWORD *)v95 + 2);
    v92[3] = *((_OWORD *)v95 + 3);
    v92[4] = *((_OWORD *)v95 + 4);
    v92[5] = *((_OWORD *)v95 + 5);
    v92[6] = *((_OWORD *)v95 + 6);
    v92 += 8;
    v96 = *((_OWORD *)v95 + 7);
    v95 += 32;
    *(v92 - 1) = v96;
    --v93;
  }
  while ( v93 );
  v97 = 6LL;
  *v92 = *(_OWORD *)v95;
  v92[1] = *((_OWORD *)v95 + 1);
  v92[2] = *((_OWORD *)v95 + 2);
  v98 = *((_OWORD *)v95 + 3);
  v99 = a1 + 670;
  v92[3] = v98;
  v100 = a1 + 670;
  do
  {
    *(_OWORD *)v94 = *(_OWORD *)v100;
    *((_OWORD *)v94 + 1) = *((_OWORD *)v100 + 1);
    *((_OWORD *)v94 + 2) = *((_OWORD *)v100 + 2);
    *((_OWORD *)v94 + 3) = *((_OWORD *)v100 + 3);
    *((_OWORD *)v94 + 4) = *((_OWORD *)v100 + 4);
    *((_OWORD *)v94 + 5) = *((_OWORD *)v100 + 5);
    *((_OWORD *)v94 + 6) = *((_OWORD *)v100 + 6);
    v94 += 32;
    v101 = *((_OWORD *)v100 + 7);
    v100 += 32;
    *((_OWORD *)v94 - 1) = v101;
    --v97;
  }
  while ( v97 );
  *(_OWORD *)v94 = *(_OWORD *)v100;
  *((_OWORD *)v94 + 1) = *((_OWORD *)v100 + 1);
  *((_OWORD *)v94 + 2) = *((_OWORD *)v100 + 2);
  *((_OWORD *)v94 + 3) = *((_OWORD *)v100 + 3);
  v102 = (_OWORD *)v8;
  do
  {
    *(_OWORD *)v99 = *v102;
    *((_OWORD *)v99 + 1) = v102[1];
    *((_OWORD *)v99 + 2) = v102[2];
    *((_OWORD *)v99 + 3) = v102[3];
    *((_OWORD *)v99 + 4) = v102[4];
    *((_OWORD *)v99 + 5) = v102[5];
    *((_OWORD *)v99 + 6) = v102[6];
    v99 += 32;
    v103 = v102[7];
    v102 += 8;
    *((_OWORD *)v99 - 1) = v103;
    --v91;
  }
  while ( v91 );
  *(_OWORD *)v99 = *v102;
  *((_OWORD *)v99 + 1) = v102[1];
  *((_OWORD *)v99 + 2) = v102[2];
  *((_OWORD *)v99 + 3) = v102[3];
  *(_QWORD *)v8 = *((_QWORD *)a2 + 214);
  *((_QWORD *)a2 + 214) = *((_QWORD *)a1 + 214);
  *((_QWORD *)a1 + 214) = *(_QWORD *)v8;
  *(_QWORD *)v8 = *((_QWORD *)a2 + 215);
  *((_QWORD *)a2 + 215) = *((_QWORD *)a1 + 215);
  *((_QWORD *)a1 + 215) = *(_QWORD *)v8;
  *(_QWORD *)v8 = *((_QWORD *)a2 + 217);
  *((_QWORD *)a2 + 217) = *((_QWORD *)a1 + 217);
  *((_QWORD *)a1 + 217) = *(_QWORD *)v8;
  *(_QWORD *)v8 = *((_QWORD *)a2 + 218);
  *((_QWORD *)a2 + 218) = *((_QWORD *)a1 + 218);
  *((_QWORD *)a1 + 218) = *(_QWORD *)v8;
  *(_QWORD *)v8 = *((_QWORD *)a2 + 219);
  *((_QWORD *)a2 + 219) = *((_QWORD *)a1 + 219);
  *((_QWORD *)a1 + 219) = *(_QWORD *)v8;
  *(_QWORD *)v8 = *((_QWORD *)a2 + 220);
  *((_QWORD *)a2 + 220) = *((_QWORD *)a1 + 220);
  *((_QWORD *)a1 + 220) = *(_QWORD *)v8;
  *(_QWORD *)v8 = *((_QWORD *)a2 + 330);
  *((_QWORD *)a2 + 330) = *((_QWORD *)a1 + 330);
  *((_QWORD *)a1 + 330) = *(_QWORD *)v8;
  *(_QWORD *)v8 = *((_QWORD *)a2 + 331);
  *((_QWORD *)a2 + 331) = *((_QWORD *)a1 + 331);
  *((_QWORD *)a1 + 331) = *(_QWORD *)v8;
  *(_QWORD *)v8 = *((_QWORD *)a2 + 333);
  *((_QWORD *)a2 + 333) = *((_QWORD *)a1 + 333);
  *((_QWORD *)a1 + 333) = *(_QWORD *)v8;
  *(_QWORD *)v8 = *((_QWORD *)a2 + 334);
  *((_QWORD *)a2 + 334) = *((_QWORD *)a1 + 334);
  *((_QWORD *)a1 + 334) = *(_QWORD *)v8;
  *(_QWORD *)v8 = *((_QWORD *)a2 + 332);
  *((_QWORD *)a2 + 332) = *((_QWORD *)a1 + 332);
  *((_QWORD *)a1 + 332) = *(_QWORD *)v8;
  (*((void (__fastcall **)(_QWORD, HDEV))a2 + 336))(*((_QWORD *)a2 + 223), a2);
  (*((void (__fastcall **)(_QWORD, HDEV))a1 + 336))(*((_QWORD *)a1 + 223), a1);
  PDEVOBJ::bDisabled((PDEVOBJ *)&v122, v127);
  PDEVOBJ::bDisabled((PDEVOBJ *)&v123, v128);
  vResetSurfacePalette(a1);
  vResetSurfacePalette(a2);
  v108 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v105, v104, v106, v107) + 24) + 1608LL);
  if ( v108 )
  {
    if ( v108() >= 0 )
    {
      v113 = *(void (__fastcall **)(HDEV, HDEV))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v110, v109, v111, v112) + 24)
                                               + 1616LL);
      if ( v113 )
      {
        v113(a1, a2);
      }
    }
  }
  ++*(_DWORD *)(v33 + 3640);
  v6 = 1;
  if ( v138 )
  {
    DEC_SHARE_REF_CNT_LAZY0((struct HOBJ__ **)v138);
    v138 = 0LL;
  }
  PopThreadGuardedObject(v139);
LABEL_113:
  GreDeleteFastMutex((char *)v8);
  vEnableSynchronize((__int64)a2, v114, v115, v116);
  vEnableSynchronize((__int64)a1, v117, v118, v119);
  return v6;
}
