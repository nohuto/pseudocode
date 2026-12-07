/*
 * XREFs of ?MulEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?bAllowShareAccess@PDEVOBJ@@QEBAHXZ
 *     ?bRenderLddmDriver@PDEVOBJ@@QEAAHXZ
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?pRenderAdapter@PDEVOBJ@@QEAAPEAXXZ
 *     ?vReferencePdev@PDEVOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     bIntersect
 *     EngAllocMem
 *     EngFreeMem
 *     HmgDecrementShareReferenceCountEx
 *     HmgShareLockCheck
 *     vSpEnableMultiMon
 */

struct HDEV__ *__fastcall MulEnablePDEV(
        struct _devicemodeW *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        HSURF *a4,
        unsigned int a5,
        struct _GDIINFO *a6,
        unsigned int a7,
        struct tagDEVINFO *a8,
        HDEV a9)
{
  unsigned int v9; // r14d
  HDEV v10; // rsi
  int v11; // ebx
  struct HDEV__ *v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  char *v18; // rdi
  __int64 v19; // rax
  int v20; // esi
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r12
  __int64 v26; // rcx
  char **v27; // rax
  __int64 v28; // rax
  char *v29; // r12
  __int64 v30; // rax
  char *v31; // rbx
  int v32; // eax
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // eax
  struct _GDIINFO *v37; // rcx
  unsigned int v38; // ebx
  __int64 v39; // rdx
  __int64 v40; // r8
  int v41; // eax
  __int64 v42; // rbx
  bool v43; // zf
  signed __int32 v44; // ett
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rdi
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rax
  int v54; // r8d
  int v55; // edx
  struct _BASEOBJECT *v56; // rcx
  signed __int32 v58; // ett
  __int64 v59; // rdx
  unsigned int v60; // edi
  unsigned int v61; // r12d
  _QWORD *v62; // r8
  int v63; // eax
  _OWORD *v64; // rcx
  __int64 v65; // rdx
  struct _GDIINFO *v66; // rax
  __int128 v67; // xmm1
  __int128 v68; // xmm1
  struct tagDEVINFO *v69; // rcx
  _OWORD *v70; // rax
  __int128 v71; // xmm1
  signed __int32 v72; // ett
  _DWORD *v73; // rdx
  _DWORD *v74; // r8
  int v75; // ecx
  _QWORD *v76; // r15
  __int64 v77; // rbx
  signed __int32 v78; // ett
  signed __int32 v79; // ett
  signed __int32 v80; // ett
  __int64 v81; // rcx
  __int64 v82; // rdx
  signed __int32 v83; // ett
  void *v84; // rax
  signed __int32 v85; // ett
  signed __int32 v86; // ett
  __int64 v87; // rdx
  __int64 v88; // rax
  int v89; // [rsp+38h] [rbp-B9h]
  __int64 v90; // [rsp+40h] [rbp-B1h] BYREF
  __int64 v91; // [rsp+48h] [rbp-A9h]
  PVOID pv; // [rsp+50h] [rbp-A1h]
  struct tagDEVINFO *v93; // [rsp+58h] [rbp-99h]
  __int64 v94; // [rsp+60h] [rbp-91h]
  char **v95; // [rsp+68h] [rbp-89h]
  struct _GDIINFO *v96; // [rsp+70h] [rbp-81h]
  void *v97; // [rsp+78h] [rbp-79h]
  char *v98; // [rsp+80h] [rbp-71h]
  __int64 v99; // [rsp+88h] [rbp-69h]
  HDEV v100; // [rsp+90h] [rbp-61h]
  char *v101; // [rsp+98h] [rbp-59h] BYREF

  v9 = 0;
  v10 = a9;
  v11 = -1;
  v93 = a8;
  v96 = a6;
  v100 = a9;
  LODWORD(v91) = -1;
  v94 = 0LL;
  LODWORD(v90) = 0;
  v97 = 0LL;
  if ( !a9 )
  {
    return 0LL;
  }
  v95 = &v101;
  v98 = (char *)EngAllocMem(1u, 80 * *(_DWORD *)&a1->dmDeviceName[10] + 112, 0x76645647u);
  v13 = (struct HDEV__ *)v98;
  if ( !v98 )
  {
    return 0LL;
  }
  pv = EngAllocMem(1u, 8 * *(_DWORD *)&a1->dmDeviceName[10], 0x73647647u);
  if ( !pv )
  {
LABEL_43:
    EngFreeMem(v13);
    return 0LL;
  }
  v18 = v98 + 112;
  *((_DWORD *)v98 + 4) = *(_DWORD *)&a1->dmDeviceName[10];
  *((_DWORD *)v13 + 18) = 0x7FFFFFFF;
  *((_DWORD *)v13 + 19) = 0x7FFFFFFF;
  *((_DWORD *)v13 + 20) = 0x80000000;
  *((_DWORD *)v13 + 21) = 0x80000000;
  v19 = 0LL;
  *((_QWORD *)v13 + 4) = a9;
  v89 = 0;
  if ( *(_DWORD *)&a1->dmDeviceName[10] )
  {
    v20 = -1;
    do
    {
      v99 = 56 * v19;
      v21 = *(_QWORD *)&a1->dmDeviceName[28 * v19 + 20];
      v25 = *(_QWORD *)(W32GetSessionState(v15, v14, v16, v17) + 88);
      if ( *(_QWORD *)(v21 + 2568) == -4LL && !*(_DWORD *)(v25 + 3076) )
      {
        GrepCaptureLiveMemoryDump(0x190u, 38LL, v21, (__int64)a1, 0LL, 0);
        *(_DWORD *)(v25 + 3076) = 1;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v21 + 2568) + 160LL) & 4) != 0 )
      {
        v63 = *(_DWORD *)(v21 + 2156);
        v64 = (_OWORD *)(v21 + 2120);
        v24 = 2LL;
        v94 = v21;
        v65 = 2LL;
        LODWORD(v90) = v63 & 0x100;
        v66 = v96;
        v23 = 128LL;
        do
        {
          *(_OWORD *)&v66->ulVersion = *v64;
          *(_OWORD *)&v66->ulHorzRes = v64[1];
          *(_OWORD *)&v66->ulNumColors = v64[2];
          *(_OWORD *)&v66->flTextCaps = v64[3];
          *(_OWORD *)&v66->ulAspectX = v64[4];
          *(_OWORD *)&v66->yStyleStep = v64[5];
          *(_OWORD *)&v66->szlPhysSize.cx = v64[6];
          v66 = (struct _GDIINFO *)((char *)v66 + 128);
          v67 = v64[7];
          v64 += 8;
          *(_OWORD *)&v66[-1].flShadeBlend = v67;
          --v65;
        }
        while ( v65 );
        v22 = 2LL;
        *(_OWORD *)&v66->ulVersion = *v64;
        *(_OWORD *)&v66->ulHorzRes = v64[1];
        *(_OWORD *)&v66->ulNumColors = v64[2];
        v68 = v64[3];
        v69 = v93;
        *(_OWORD *)&v66->flTextCaps = v68;
        v70 = (_OWORD *)(v21 + 1808);
        do
        {
          *(_OWORD *)v69 = *v70;
          *((_OWORD *)v69 + 1) = v70[1];
          *((_OWORD *)v69 + 2) = v70[2];
          *((_OWORD *)v69 + 3) = v70[3];
          *((_OWORD *)v69 + 4) = v70[4];
          *((_OWORD *)v69 + 5) = v70[5];
          *((_OWORD *)v69 + 6) = v70[6];
          v69 = (struct tagDEVINFO *)((char *)v69 + 128);
          v71 = v70[7];
          v70 += 8;
          *((_OWORD *)v69 - 1) = v71;
          --v22;
        }
        while ( v22 );
        *(_OWORD *)v69 = *v70;
        *((_OWORD *)v69 + 1) = v70[1];
        *((_OWORD *)v69 + 2) = v70[2];
        *((_QWORD *)v69 + 6) = *((_QWORD *)v70 + 6);
      }
      v20 &= *(_DWORD *)(v21 + 1808);
      v26 = v99;
      LODWORD(v91) = *(_DWORD *)(v21 + 2112) & v91;
      v27 = v95;
      *v95 = v18;
      v27[1] = v18;
      *((_DWORD *)v18 + 4) = v89;
      *(_OWORD *)(v18 + 28) = *(_OWORD *)((char *)&a1->dmDeviceName[28] + v26);
      v28 = *(_QWORD *)((char *)&a1->dmDeviceName[20] + v26);
      *((_QWORD *)v18 + 7) = v28;
      *((_QWORD *)v18 + 6) = v28;
      PDEVOBJ::vReferencePdev((PDEVOBJ *)(v18 + 56), v22, v23, v24);
      v29 = v101;
      *((_DWORD *)v18 + 18) = -*(_DWORD *)(v21 + 2576);
      *((_DWORD *)v18 + 19) = -*(_DWORD *)(v21 + 2580);
      v30 = *(_QWORD *)(v21 + 2544);
      v31 = v29;
      *((_DWORD *)v18 + 5) = 1;
      *((_QWORD *)v18 + 8) = (v30 + 24) & -(__int64)(v30 != 0);
      if ( v29 != v18 )
      {
        do
        {
          if ( bIntersect((_DWORD *)v31 + 7, (_DWORD *)v18 + 7) )
          {
            *(_DWORD *)(*((_QWORD *)v18 + 7) + 1808LL) |= 0x8000000u;
            *((_DWORD *)v18 + 5) = 0;
          }
          v31 = *(char **)v31;
        }
        while ( v31 != v18 );
        v13 = (struct HDEV__ *)v98;
      }
      v32 = *((_DWORD *)v18 + 7);
      v33 = *((_DWORD *)v13 + 18);
      v95 = (char **)v18;
      if ( v33 >= v32 )
      {
        v33 = v32;
      }
      *((_DWORD *)v13 + 18) = v33;
      v34 = *((_DWORD *)v13 + 19);
      if ( v34 >= *((_DWORD *)v18 + 8) )
      {
        v34 = *((_DWORD *)v18 + 8);
      }
      *((_DWORD *)v13 + 19) = v34;
      v35 = *((_DWORD *)v13 + 20);
      if ( v35 <= *((_DWORD *)v18 + 9) )
      {
        v35 = *((_DWORD *)v18 + 9);
      }
      *((_DWORD *)v13 + 20) = v35;
      v36 = *((_DWORD *)v18 + 10);
      v15 = *((unsigned int *)v13 + 21);
      if ( (int)v15 <= v36 )
      {
        v15 = (unsigned int)v36;
      }
      v19 = (unsigned int)(v89 + 1);
      *((_DWORD *)v13 + 21) = v15;
      v18 += 80;
      v89 = v19;
    }
    while ( (unsigned int)v19 < *(_DWORD *)&a1->dmDeviceName[10] );
    v11 = v20;
    v10 = v100;
  }
  else
  {
    v29 = v101;
  }
  v37 = v96;
  v38 = v11 & 0xFFFEE7FF;
  v39 = (__int64)v93;
  v40 = v94;
  v96->ulHorzSize = -v96->ulHorzSize;
  v37->ulVertSize = -v37->ulVertSize;
  v41 = v38 | 0x80020;
  if ( !(_DWORD)v90 )
  {
    v41 = v38;
  }
  *(_DWORD *)v39 = v41;
  *(_DWORD *)(v39 + 304) = v91;
  *(_DWORD *)(v13 + 16) = *(_DWORD *)(struct HDEV__ *)(v39 + 284);
  *(_QWORD *)v13 = v29;
  *((_QWORD *)v13 + 1) = v29;
  *((_QWORD *)v13 + 5) = v40;
  while ( v29 )
  {
    v42 = *((_QWORD *)v29 + 6);
    v43 = v29 == *(char **)v13;
    _m_prefetchw((const void *)(v42 + 40));
    if ( v43 )
    {
      do
      {
        v44 = *(_DWORD *)(v42 + 40);
      }
      while ( v44 != _InterlockedCompareExchange((volatile signed __int32 *)(v42 + 40), v44 | 0x10000000, v44) );
      v45 = 0LL;
    }
    else
    {
      do
      {
        v72 = *(_DWORD *)(v42 + 40);
      }
      while ( v72 != _InterlockedCompareExchange((volatile signed __int32 *)(v42 + 40), v72 & 0xEFFFFFFF, v72) );
      v45 = *(_QWORD *)(*(_QWORD *)v13 + 48LL);
    }
    *(_QWORD *)(v42 + 32) = v45;
    if ( v42 == v40 )
    {
      *((_DWORD *)v29 + 6) = 0;
    }
    else
    {
      v46 = (unsigned int)(*(_DWORD *)(v42 + 2092) - *((_DWORD *)v13 + 16));
      *((_DWORD *)v29 + 6) = v46;
      if ( !(_DWORD)v46 )
      {
        v47 = *(_QWORD *)(v39 + 296);
        LOBYTE(v39) = 8;
        v48 = HmgShareLockCheck(v47, v39, v40, v17);
        LOBYTE(v49) = 8;
        v50 = v48;
        v53 = HmgShareLockCheck(*(_QWORD *)(v42 + 2104), v49, v51, v52);
        if ( !v50 )
        {
          if ( v53 )
          {
            v56 = (struct _BASEOBJECT *)v53;
            goto LABEL_41;
          }
LABEL_42:
          EngFreeMem(pv);
          goto LABEL_43;
        }
        if ( !v53 )
        {
          v56 = (struct _BASEOBJECT *)v50;
LABEL_41:
          HmgDecrementShareReferenceCountEx(v56, 0LL);
          goto LABEL_42;
        }
        v54 = *(_DWORD *)(v53 + 24) & 0x1F;
        v55 = *(_DWORD *)(v50 + 24) & 0x1F;
        *((_DWORD *)v29 + 6) = v55 != v54;
        if ( v55 == v54 && (*(_DWORD *)(v50 + 24) & 0x1F) == 2 )
        {
          v73 = *(_DWORD **)(v53 + 112);
          v74 = *(_DWORD **)(v50 + 112);
          if ( *v74 != *v73 || v74[1] != v73[1] || (v75 = 0, v74[2] != v73[2]) )
          {
            v75 = 1;
          }
          *((_DWORD *)v29 + 6) = v75;
        }
        HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v53, 0LL);
        HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v50, 0LL);
      }
      if ( *((_DWORD *)v29 + 6) )
      {
        *(_DWORD *)&a1->dmDeviceName[8] |= 1u;
        *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v46, v39, v40, v17) + 88) + 3072LL) = 1;
      }
    }
    v29 = *(char **)v29;
    v39 = (__int64)v93;
    v40 = v94;
  }
  v10[644] = v13[18];
  v10[645] = v13[19];
  *((_DWORD *)v10 + 425) = *((_DWORD *)v13 + 20) - *((_DWORD *)v13 + 18);
  *((_DWORD *)v10 + 426) = *((_DWORD *)v13 + 21) - *((_DWORD *)v13 + 19);
  _m_prefetchw(v10 + 10);
  do
  {
    v58 = *((_DWORD *)v10 + 10);
  }
  while ( v58 != _InterlockedCompareExchange((volatile signed __int32 *)v10 + 10, v58 | 0x20000, v58) );
  v59 = *(unsigned int *)&a1->dmDeviceName[10];
  v60 = 0;
  v61 = 0;
  if ( !(_DWORD)v59 )
  {
    goto LABEL_49;
  }
  v76 = pv;
  do
  {
    v77 = *(_QWORD *)&a1->dmDeviceName[28 * v61 + 20];
    v90 = v77;
    if ( (*(_DWORD *)(v77 + 1808) & 0x8000000) != 0 )
    {
      _m_prefetchw(v10 + 10);
      do
      {
        v78 = *((_DWORD *)v10 + 10);
      }
      while ( v78 != _InterlockedCompareExchange((volatile signed __int32 *)v10 + 10, v78 | 0x1000000, v78) );
      v77 = v90;
      if ( (*(_DWORD *)(v90 + 2112) & 0x1000) != 0 )
      {
        _m_prefetchw(v10 + 10);
        do
        {
          v79 = *((_DWORD *)v10 + 10);
        }
        while ( v79 != _InterlockedCompareExchange((volatile signed __int32 *)v10 + 10, v79 | 0x2000000, v79) );
        *((_DWORD *)v10 + 528) |= 0x1000u;
        v77 = v90;
      }
      if ( (*(_DWORD *)(v77 + 2112) & 0x8000) != 0 )
      {
        _m_prefetchw(v10 + 10);
        do
        {
          v80 = *((_DWORD *)v10 + 10);
        }
        while ( v80 != _InterlockedCompareExchange((volatile signed __int32 *)v10 + 10, v80 | 0x20000000, v80) );
        v77 = v90;
      }
      v81 = v60++;
      v76[v81] = *(_QWORD *)&a1->dmDeviceName[28 * v61 + 20];
    }
    if ( !(unsigned int)PDEVOBJ::bRenderLddmDriver((PDEVOBJ *)&v90, v61, v40, v17) && *(_DWORD *)(v77 + 2604) != 5 )
    {
      _m_prefetchw(v10 + 10);
      do
      {
        v83 = *((_DWORD *)v10 + 10);
      }
      while ( v83 != _InterlockedCompareExchange((volatile signed __int32 *)v10 + 10, v83 | 0x8000000, v83) );
      v77 = v90;
    }
    if ( ((_DWORD)v10[10] & 0x4000000) == 0 && ((*(_DWORD *)(v77 + 2112) & 0x8000) == 0 || !*(_QWORD *)(v77 + 2760)) )
    {
      if ( !v97 || (v84 = PDEVOBJ::pRenderAdapter((PDEVOBJ *)&v90), v84 == (void *)v82) )
      {
        v97 = PDEVOBJ::pRenderAdapter((PDEVOBJ *)&v90);
      }
      else
      {
        _m_prefetchw(v10 + 10);
        do
        {
          v85 = *((_DWORD *)v10 + 10);
        }
        while ( v85 != _InterlockedCompareExchange((volatile signed __int32 *)v10 + 10, v85 | 0x4000000, v85) );
      }
    }
    if ( ((_DWORD)v10[10] & 0x40000000) == 0 && !PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v90, v82, v40, v17) )
    {
      _m_prefetchw(v10 + 10);
      do
      {
        v86 = *((_DWORD *)v10 + 10);
      }
      while ( v86 != _InterlockedCompareExchange((volatile signed __int32 *)v10 + 10, v86 | 0x40000000, v86) );
    }
    v59 = *(unsigned int *)&a1->dmDeviceName[10];
    ++v61;
  }
  while ( v61 < (unsigned int)v59 );
  v13 = (struct HDEV__ *)v98;
  if ( (_DWORD)v59 )
  {
    v62 = pv;
    do
    {
      v87 = *(_QWORD *)&a1->dmDeviceName[28 * v9 + 20];
      if ( (*(_DWORD *)(v87 + 1808) & 0x8000000) == 0 )
      {
        v88 = v60++;
        v62[v88] = v87;
      }
      v59 = *(unsigned int *)&a1->dmDeviceName[10];
      ++v9;
    }
    while ( v9 < (unsigned int)v59 );
  }
  else
  {
LABEL_49:
    v62 = pv;
  }
  vSpEnableMultiMon((__int64)v10, v59, (__int64)v62, v17);
  return v13;
}
