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
  __int64 v14; // rcx
  __int64 v15; // r9
  char *v16; // rdi
  __int64 v17; // rax
  int v18; // esi
  __int64 v19; // rbx
  __int64 v20; // r12
  __int64 v21; // rcx
  char **v22; // rax
  __int64 v23; // rax
  char *v24; // r12
  __int64 v25; // rax
  char *v26; // rbx
  int v27; // eax
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // eax
  struct _GDIINFO *v32; // rcx
  unsigned int v33; // ebx
  struct tagDEVINFO *v34; // rdx
  __int64 v35; // r8
  int v36; // eax
  __int64 v37; // rbx
  bool v38; // zf
  signed __int32 v39; // ett
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rdi
  __int64 v43; // rax
  int v44; // r8d
  int v45; // edx
  struct _BASEOBJECT *v46; // rcx
  signed __int32 v48; // ett
  __int64 v49; // rdx
  unsigned int v50; // edi
  unsigned int v51; // r12d
  _QWORD *v52; // r8
  int v53; // eax
  _OWORD *v54; // rcx
  __int64 v55; // rdx
  struct _GDIINFO *v56; // rax
  __int128 v57; // xmm1
  __int64 v58; // rdx
  __int128 v59; // xmm1
  struct tagDEVINFO *v60; // rcx
  _OWORD *v61; // rax
  __int128 v62; // xmm1
  signed __int32 v63; // ett
  _DWORD *v64; // rdx
  _DWORD *v65; // r8
  int v66; // ecx
  _QWORD *v67; // r15
  __int64 v68; // rbx
  signed __int32 v69; // ett
  signed __int32 v70; // ett
  signed __int32 v71; // ett
  __int64 v72; // rcx
  signed __int32 v73; // ett
  void *v74; // rax
  void *v75; // rdx
  signed __int32 v76; // ett
  signed __int32 v77; // ett
  __int64 v78; // rdx
  __int64 v79; // rax
  int v80; // [rsp+38h] [rbp-B9h]
  __int64 v81; // [rsp+40h] [rbp-B1h] BYREF
  __int64 v82; // [rsp+48h] [rbp-A9h]
  PVOID pv; // [rsp+50h] [rbp-A1h]
  struct tagDEVINFO *v84; // [rsp+58h] [rbp-99h]
  __int64 v85; // [rsp+60h] [rbp-91h]
  char **v86; // [rsp+68h] [rbp-89h]
  struct _GDIINFO *v87; // [rsp+70h] [rbp-81h]
  void *v88; // [rsp+78h] [rbp-79h]
  char *v89; // [rsp+80h] [rbp-71h]
  __int64 v90; // [rsp+88h] [rbp-69h]
  HDEV v91; // [rsp+90h] [rbp-61h]
  char *v92; // [rsp+98h] [rbp-59h] BYREF

  v9 = 0;
  v10 = a9;
  v11 = -1;
  v84 = a8;
  v87 = a6;
  v91 = a9;
  LODWORD(v82) = -1;
  v85 = 0LL;
  LODWORD(v81) = 0;
  v88 = 0LL;
  if ( !a9 )
  {
    return 0LL;
  }
  v86 = &v92;
  v89 = (char *)EngAllocMem(1u, 80 * *(_DWORD *)&a1->dmDeviceName[10] + 112, 0x76645647u);
  v13 = (struct HDEV__ *)v89;
  if ( !v89 )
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
  v16 = v89 + 112;
  *((_DWORD *)v89 + 4) = *(_DWORD *)&a1->dmDeviceName[10];
  *((_DWORD *)v13 + 18) = 0x7FFFFFFF;
  *((_DWORD *)v13 + 19) = 0x7FFFFFFF;
  *((_DWORD *)v13 + 20) = 0x80000000;
  *((_DWORD *)v13 + 21) = 0x80000000;
  v17 = 0LL;
  *((_QWORD *)v13 + 4) = a9;
  v80 = 0;
  if ( *(_DWORD *)&a1->dmDeviceName[10] )
  {
    v18 = -1;
    do
    {
      v90 = 56 * v17;
      v19 = *(_QWORD *)&a1->dmDeviceName[28 * v17 + 20];
      v20 = *(_QWORD *)(W32GetSessionState(v14) + 88);
      if ( *(_QWORD *)(v19 + 2568) == -4LL && !*(_DWORD *)(v20 + 3076) )
      {
        GrepCaptureLiveMemoryDump(0x190u, 38LL, v19, (__int64)a1, 0LL, 0);
        *(_DWORD *)(v20 + 3076) = 1;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v19 + 2568) + 160LL) & 4) != 0 )
      {
        v53 = *(_DWORD *)(v19 + 2156);
        v54 = (_OWORD *)(v19 + 2120);
        v85 = v19;
        v55 = 2LL;
        LODWORD(v81) = v53 & 0x100;
        v56 = v87;
        do
        {
          *(_OWORD *)&v56->ulVersion = *v54;
          *(_OWORD *)&v56->ulHorzRes = v54[1];
          *(_OWORD *)&v56->ulNumColors = v54[2];
          *(_OWORD *)&v56->flTextCaps = v54[3];
          *(_OWORD *)&v56->ulAspectX = v54[4];
          *(_OWORD *)&v56->yStyleStep = v54[5];
          *(_OWORD *)&v56->szlPhysSize.cx = v54[6];
          v56 = (struct _GDIINFO *)((char *)v56 + 128);
          v57 = v54[7];
          v54 += 8;
          *(_OWORD *)&v56[-1].flShadeBlend = v57;
          --v55;
        }
        while ( v55 );
        v58 = 2LL;
        *(_OWORD *)&v56->ulVersion = *v54;
        *(_OWORD *)&v56->ulHorzRes = v54[1];
        *(_OWORD *)&v56->ulNumColors = v54[2];
        v59 = v54[3];
        v60 = v84;
        *(_OWORD *)&v56->flTextCaps = v59;
        v61 = (_OWORD *)(v19 + 1808);
        do
        {
          *(_OWORD *)v60 = *v61;
          *((_OWORD *)v60 + 1) = v61[1];
          *((_OWORD *)v60 + 2) = v61[2];
          *((_OWORD *)v60 + 3) = v61[3];
          *((_OWORD *)v60 + 4) = v61[4];
          *((_OWORD *)v60 + 5) = v61[5];
          *((_OWORD *)v60 + 6) = v61[6];
          v60 = (struct tagDEVINFO *)((char *)v60 + 128);
          v62 = v61[7];
          v61 += 8;
          *((_OWORD *)v60 - 1) = v62;
          --v58;
        }
        while ( v58 );
        *(_OWORD *)v60 = *v61;
        *((_OWORD *)v60 + 1) = v61[1];
        *((_OWORD *)v60 + 2) = v61[2];
        *((_QWORD *)v60 + 6) = *((_QWORD *)v61 + 6);
      }
      v18 &= *(_DWORD *)(v19 + 1808);
      v21 = v90;
      LODWORD(v82) = *(_DWORD *)(v19 + 2112) & v82;
      v22 = v86;
      *v86 = v16;
      v22[1] = v16;
      *((_DWORD *)v16 + 4) = v80;
      *(_OWORD *)(v16 + 28) = *(_OWORD *)((char *)&a1->dmDeviceName[28] + v21);
      v23 = *(_QWORD *)((char *)&a1->dmDeviceName[20] + v21);
      *((_QWORD *)v16 + 7) = v23;
      *((_QWORD *)v16 + 6) = v23;
      PDEVOBJ::vReferencePdev((PDEVOBJ *)(v16 + 56));
      v24 = v92;
      *((_DWORD *)v16 + 18) = -*(_DWORD *)(v19 + 2576);
      *((_DWORD *)v16 + 19) = -*(_DWORD *)(v19 + 2580);
      v25 = *(_QWORD *)(v19 + 2544);
      v26 = v24;
      *((_DWORD *)v16 + 5) = 1;
      *((_QWORD *)v16 + 8) = (v25 + 24) & -(__int64)(v25 != 0);
      if ( v24 != v16 )
      {
        do
        {
          if ( bIntersect((_DWORD *)v26 + 7, (_DWORD *)v16 + 7) )
          {
            *(_DWORD *)(*((_QWORD *)v16 + 7) + 1808LL) |= 0x8000000u;
            *((_DWORD *)v16 + 5) = 0;
          }
          v26 = *(char **)v26;
        }
        while ( v26 != v16 );
        v13 = (struct HDEV__ *)v89;
      }
      v27 = *((_DWORD *)v16 + 7);
      v28 = *((_DWORD *)v13 + 18);
      v86 = (char **)v16;
      if ( v28 >= v27 )
      {
        v28 = v27;
      }
      *((_DWORD *)v13 + 18) = v28;
      v29 = *((_DWORD *)v13 + 19);
      if ( v29 >= *((_DWORD *)v16 + 8) )
      {
        v29 = *((_DWORD *)v16 + 8);
      }
      *((_DWORD *)v13 + 19) = v29;
      v30 = *((_DWORD *)v13 + 20);
      if ( v30 <= *((_DWORD *)v16 + 9) )
      {
        v30 = *((_DWORD *)v16 + 9);
      }
      *((_DWORD *)v13 + 20) = v30;
      v31 = *((_DWORD *)v16 + 10);
      v14 = *((unsigned int *)v13 + 21);
      if ( (int)v14 <= v31 )
      {
        v14 = (unsigned int)v31;
      }
      v17 = (unsigned int)(v80 + 1);
      *((_DWORD *)v13 + 21) = v14;
      v16 += 80;
      v80 = v17;
    }
    while ( (unsigned int)v17 < *(_DWORD *)&a1->dmDeviceName[10] );
    v11 = v18;
    v10 = v91;
  }
  else
  {
    v24 = v92;
  }
  v32 = v87;
  v33 = v11 & 0xFFFEE7FF;
  v34 = v84;
  v35 = v85;
  v87->ulHorzSize = -v87->ulHorzSize;
  v32->ulVertSize = -v32->ulVertSize;
  v36 = v33 | 0x80020;
  if ( !(_DWORD)v81 )
  {
    v36 = v33;
  }
  *(_DWORD *)v34 = v36;
  *((_DWORD *)v34 + 76) = v82;
  v13[16] = *(_DWORD *)(struct HDEV__ *)((int)v34 + 284);
  *(_QWORD *)v13 = v24;
  *((_QWORD *)v13 + 1) = v24;
  *((_QWORD *)v13 + 5) = v35;
  while ( v24 )
  {
    v37 = *((_QWORD *)v24 + 6);
    v38 = v24 == *(char **)v13;
    _m_prefetchw((const void *)(v37 + 40));
    if ( v38 )
    {
      do
      {
        v39 = *(_DWORD *)(v37 + 40);
      }
      while ( v39 != _InterlockedCompareExchange((volatile signed __int32 *)(v37 + 40), v39 | 0x10000000, v39) );
      v40 = 0LL;
    }
    else
    {
      do
      {
        v63 = *(_DWORD *)(v37 + 40);
      }
      while ( v63 != _InterlockedCompareExchange((volatile signed __int32 *)(v37 + 40), v63 & 0xEFFFFFFF, v63) );
      v40 = *(_QWORD *)(*(_QWORD *)v13 + 48LL);
    }
    *(_QWORD *)(v37 + 32) = v40;
    if ( v37 == v35 )
    {
      *((_DWORD *)v24 + 6) = 0;
    }
    else
    {
      v41 = (unsigned int)(*(_DWORD *)(v37 + 2092) - *((_DWORD *)v13 + 16));
      *((_DWORD *)v24 + 6) = v41;
      if ( !(_DWORD)v41 )
      {
        v42 = HmgShareLockCheck(*((_QWORD *)v34 + 37), 8);
        v43 = HmgShareLockCheck(*(_QWORD *)(v37 + 2104), 8);
        if ( !v42 )
        {
          if ( v43 )
          {
            v46 = (struct _BASEOBJECT *)v43;
            goto LABEL_41;
          }
LABEL_42:
          EngFreeMem(pv);
          goto LABEL_43;
        }
        if ( !v43 )
        {
          v46 = (struct _BASEOBJECT *)v42;
LABEL_41:
          HmgDecrementShareReferenceCountEx(v46, 0LL);
          goto LABEL_42;
        }
        v44 = *(_DWORD *)(v43 + 24) & 0x1F;
        v45 = *(_DWORD *)(v42 + 24) & 0x1F;
        *((_DWORD *)v24 + 6) = v45 != v44;
        if ( v45 == v44 && (*(_DWORD *)(v42 + 24) & 0x1F) == 2 )
        {
          v64 = *(_DWORD **)(v43 + 112);
          v65 = *(_DWORD **)(v42 + 112);
          if ( *v65 != *v64 || v65[1] != v64[1] || (v66 = 0, v65[2] != v64[2]) )
          {
            v66 = 1;
          }
          *((_DWORD *)v24 + 6) = v66;
        }
        HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v43, 0LL);
        HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v42, 0LL);
      }
      if ( *((_DWORD *)v24 + 6) )
      {
        *(_DWORD *)&a1->dmDeviceName[8] |= 1u;
        *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v41) + 88) + 3072LL) = 1;
      }
    }
    v24 = *(char **)v24;
    v34 = v84;
    v35 = v85;
  }
  v10[644] = v13[18];
  v10[645] = v13[19];
  *((_DWORD *)v10 + 425) = *((_DWORD *)v13 + 20) - *((_DWORD *)v13 + 18);
  *((_DWORD *)v10 + 426) = *((_DWORD *)v13 + 21) - *((_DWORD *)v13 + 19);
  _m_prefetchw(v10 + 10);
  do
  {
    v48 = *((_DWORD *)v10 + 10);
  }
  while ( v48 != _InterlockedCompareExchange((volatile signed __int32 *)v10 + 10, v48 | 0x20000, v48) );
  v49 = *(unsigned int *)&a1->dmDeviceName[10];
  v50 = 0;
  v51 = 0;
  if ( !(_DWORD)v49 )
  {
    goto LABEL_49;
  }
  v67 = pv;
  do
  {
    v68 = *(_QWORD *)&a1->dmDeviceName[28 * v51 + 20];
    v81 = v68;
    if ( (*(_DWORD *)(v68 + 1808) & 0x8000000) != 0 )
    {
      _m_prefetchw(v10 + 10);
      do
      {
        v69 = *((_DWORD *)v10 + 10);
      }
      while ( v69 != _InterlockedCompareExchange((volatile signed __int32 *)v10 + 10, v69 | 0x1000000, v69) );
      v68 = v81;
      if ( (*(_DWORD *)(v81 + 2112) & 0x1000) != 0 )
      {
        _m_prefetchw(v10 + 10);
        do
        {
          v70 = *((_DWORD *)v10 + 10);
        }
        while ( v70 != _InterlockedCompareExchange((volatile signed __int32 *)v10 + 10, v70 | 0x2000000, v70) );
        *((_DWORD *)v10 + 528) |= 0x1000u;
        v68 = v81;
      }
      if ( (*(_DWORD *)(v68 + 2112) & 0x8000) != 0 )
      {
        _m_prefetchw(v10 + 10);
        do
        {
          v71 = *((_DWORD *)v10 + 10);
        }
        while ( v71 != _InterlockedCompareExchange((volatile signed __int32 *)v10 + 10, v71 | 0x20000000, v71) );
        v68 = v81;
      }
      v72 = v50++;
      v67[v72] = *(_QWORD *)&a1->dmDeviceName[28 * v51 + 20];
    }
    if ( !(unsigned int)PDEVOBJ::bRenderLddmDriver((PDEVOBJ *)&v81) && *(_DWORD *)(v68 + 2604) != 5 )
    {
      _m_prefetchw(v10 + 10);
      do
      {
        v73 = *((_DWORD *)v10 + 10);
      }
      while ( v73 != _InterlockedCompareExchange((volatile signed __int32 *)v10 + 10, v73 | 0x8000000, v73) );
      v68 = v81;
    }
    if ( ((_DWORD)v10[10] & 0x4000000) == 0 && ((*(_DWORD *)(v68 + 2112) & 0x8000) == 0 || !*(_QWORD *)(v68 + 2760)) )
    {
      if ( !v88 || (v74 = PDEVOBJ::pRenderAdapter((PDEVOBJ *)&v81), v74 == v75) )
      {
        v88 = PDEVOBJ::pRenderAdapter((PDEVOBJ *)&v81);
      }
      else
      {
        _m_prefetchw(v10 + 10);
        do
        {
          v76 = *((_DWORD *)v10 + 10);
        }
        while ( v76 != _InterlockedCompareExchange((volatile signed __int32 *)v10 + 10, v76 | 0x4000000, v76) );
      }
    }
    if ( ((_DWORD)v10[10] & 0x40000000) == 0 && !PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v81) )
    {
      _m_prefetchw(v10 + 10);
      do
      {
        v77 = *((_DWORD *)v10 + 10);
      }
      while ( v77 != _InterlockedCompareExchange((volatile signed __int32 *)v10 + 10, v77 | 0x40000000, v77) );
    }
    v49 = *(unsigned int *)&a1->dmDeviceName[10];
    ++v51;
  }
  while ( v51 < (unsigned int)v49 );
  v13 = (struct HDEV__ *)v89;
  if ( (_DWORD)v49 )
  {
    v52 = pv;
    do
    {
      v78 = *(_QWORD *)&a1->dmDeviceName[28 * v9 + 20];
      if ( (*(_DWORD *)(v78 + 1808) & 0x8000000) == 0 )
      {
        v79 = v50++;
        v52[v79] = v78;
      }
      v49 = *(unsigned int *)&a1->dmDeviceName[10];
      ++v9;
    }
    while ( v9 < (unsigned int)v49 );
  }
  else
  {
LABEL_49:
    v52 = pv;
  }
  vSpEnableMultiMon((__int64)v10, v49, (__int64)v52, v15);
  return v13;
}
