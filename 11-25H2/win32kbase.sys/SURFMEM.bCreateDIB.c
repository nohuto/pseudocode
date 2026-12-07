/*
 * XREFs of ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 * Callers:
 *     ?CreateDriverSurfMem@@YA?AVSURFMEM@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 *     ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 *     ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     ??1SectionObj@Gre@@QEAA@XZ
 *     ?AllocateKernelSection@@YAJKKPEAPEAX@Z
 *     ?AllocateKernelSectionForUserMapping@@YAJKPEAPEAX@Z
 *     ?AllocateSharedSection@@YAJKPEAPEAX00@Z
 *     ?bInit@W32PIDLOCK@@QEAA_NXZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?ReportOverflow@OBJECT@@QEAAXK@Z
 *     ?vAppContainerOwner@SURFACE@@QEAAXPEAU_W32PROCESS@@@Z
 *     ?vCleanUp@W32PIDLOCK@@QEAAXXZ
 *     ?vFreeKernelSection@@YAXPEAX@Z
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     EngAllocUserMemEx
 *     EngFreeUserMem
 *     GreDeleteFastMutex
 *     HmgInsertObjectInternal
 *     HmgShareLockCheck
 *     PALLOCMEM
 *     PALLOCNOZ
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 *     SURFACE_Allocate
 *     SURFACE_Free
 *     UMPDGetThreadClientPID
 */

__int64 __fastcall SURFMEM::bCreateDIB(
        SURFMEM *this,
        struct _DEVBITMAPINFO *a2,
        void *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned __int64 a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  __int64 v11; // r9
  unsigned int v12; // eax
  __int16 v15; // r15
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdi
  int v19; // eax
  unsigned __int64 v20; // rdi
  void *v21; // rsi
  _DWORD *v22; // r12
  _QWORD *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r9
  __int64 v26; // r8
  __int64 v27; // rcx
  _WORD *v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  _DWORD *v31; // rcx
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rdx
  _QWORD *v36; // rax
  _QWORD *v37; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 SessionState; // rax
  __int64 v42; // rdx
  OBJECT *v43; // rdi
  bool v44; // cf
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  int v48; // eax
  __int64 v49; // rcx
  SURFACE *v50; // rdi
  unsigned __int64 CurrentProcessWin32Process; // rax
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // r9
  unsigned int v55; // edi
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // r9
  int v62; // eax
  SIZE_T v63; // rcx
  void *v64; // rax
  int v66; // eax
  __int64 v67; // rax
  unsigned __int64 v68; // rdi
  unsigned __int64 v69; // rcx
  __int64 v70; // r15
  __int64 v71; // rax
  __int64 v72; // rdi
  int v73; // eax
  int v74; // eax
  int v75; // eax
  __int64 v76; // rdi
  int v77; // eax
  int v78; // eax
  int v79; // eax
  PVOID v80; // rax
  char *v81; // r8
  struct _GRETHREAD *v82; // rax
  unsigned int v83; // eax
  _OWORD *v84; // rax
  int v85; // [rsp+30h] [rbp-C1h]
  void *v86; // [rsp+38h] [rbp-B9h] BYREF
  char *v87; // [rsp+40h] [rbp-B1h] BYREF
  int v88; // [rsp+48h] [rbp-A9h]
  _DWORD *v89; // [rsp+50h] [rbp-A1h]
  void *v90; // [rsp+58h] [rbp-99h] BYREF
  __int64 v91; // [rsp+60h] [rbp-91h] BYREF
  __int64 v92; // [rsp+68h] [rbp-89h]
  PVOID v93; // [rsp+70h] [rbp-81h]
  __int64 v94; // [rsp+78h] [rbp-79h]
  __int64 v95; // [rsp+80h] [rbp-71h]
  int v96; // [rsp+88h] [rbp-69h]
  __int128 v97; // [rsp+90h] [rbp-61h] BYREF
  __int128 v98; // [rsp+A0h] [rbp-51h]
  __int128 v99; // [rsp+B0h] [rbp-41h]
  _OWORD v100[2]; // [rsp+C0h] [rbp-31h] BYREF
  OBJECT *v101; // [rsp+E0h] [rbp-11h]
  void *v102; // [rsp+140h] [rbp+4Fh] BYREF
  int v103; // [rsp+148h] [rbp+57h]
  PVOID pv; // [rsp+150h] [rbp+5Fh] BYREF
  void *v105; // [rsp+158h] [rbp+67h]

  v105 = a4;
  pv = a3;
  v11 = 0LL;
  *((_BYTE *)this + 8) = 8;
  *(_QWORD *)this = 0LL;
  v12 = *((_DWORD *)a2 + 1);
  v88 = 1;
  LOWORD(v85) = 0;
  v15 = 0;
  v16 = 0LL;
  if ( v12 > 0x7FFFFFFF )
  {
    return 0LL;
  }
  v17 = *((unsigned int *)a2 + 2);
  if ( (unsigned int)v17 > 0x7FFFFFFF )
  {
    return 0LL;
  }
  v18 = v12;
  v19 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 > 6u )
  {
    v77 = v19 - 7;
    if ( v77 )
    {
      v78 = v77 - 1;
      if ( v78 )
      {
        if ( (unsigned int)(v78 - 1) > 1 )
        {
          return 0LL;
        }
      }
    }
    LODWORD(v20) = 0;
    v16 = 1LL;
    goto LABEL_7;
  }
  if ( v19 == 6 )
  {
    v20 = 4 * v18;
    goto LABEL_6;
  }
  v66 = v19 - 1;
  if ( !v66 )
  {
    v67 = 0x1FFFFFFFFFFFFFFCLL;
    v68 = (unsigned __int64)(v18 + 31) >> 3;
LABEL_48:
    v20 = v67 & v68;
    goto LABEL_6;
  }
  v73 = v66 - 1;
  if ( !v73 )
  {
    v67 = 0x7FFFFFFFFFFFFFFCLL;
    v68 = (unsigned __int64)(v18 + 7) >> 1;
    goto LABEL_48;
  }
  v74 = v73 - 1;
  if ( v74 )
  {
    v75 = v74 - 1;
    if ( v75 )
    {
      if ( v75 != 1 )
      {
        return 0LL;
      }
      v76 = 3 * (v18 + 1);
    }
    else
    {
      v76 = 2 * v18 + 2;
    }
  }
  else
  {
    v76 = v18 + 3;
  }
  v20 = v76 & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_6:
  if ( v20 > 0x7FFFFFFF )
  {
    return 0LL;
  }
LABEL_7:
  v86 = 0LL;
  v103 = 0;
  v87 = 0LL;
  v21 = 0LL;
  v90 = 0LL;
  LOBYTE(v102) = 0;
  v97 = 0LL;
  v98 = 0LL;
  v99 = 0LL;
  if ( a3 )
  {
    if ( !a9 || ((_DWORD)v16 ? (v16 = *((unsigned int *)a2 + 3)) : (v16 = (unsigned int)v20 * v17), v16 <= 0x7FFFFFFF) )
    {
      v22 = (_DWORD *)((char *)a2 + 24);
      if ( (*((_DWORD *)a2 + 6) & 0x800) == 0 )
      {
        goto LABEL_10;
      }
      if ( W32PIDLOCK::bInit((W32PIDLOCK *)&v97) )
      {
        v15 = 2048;
        v103 = 1;
        goto LABEL_10;
      }
    }
    return 0LL;
  }
  if ( (_DWORD)v16 )
  {
    v69 = *((unsigned int *)a2 + 3);
  }
  else
  {
    v69 = (unsigned int)v20 * v17;
  }
  v70 = v69 + 696;
  if ( v69 + 696 < v69 || (unsigned __int64)v70 > 0x7FFFFFFF )
  {
    return 0LL;
  }
  v22 = (_DWORD *)((char *)a2 + 24);
  v62 = *((_DWORD *)a2 + 6);
  if ( (v62 & 0x40000) != 0 && v70 > 4096 )
  {
    v62 |= 8u;
    *v22 = v62;
  }
  if ( (v62 & 8) != 0 )
  {
    if ( (v62 & 0x80u) == 0 )
    {
      v79 = EngAllocUserMemEx((int)v70, v17, &pv);
    }
    else
    {
      v79 = AllocateSharedSection(v70, &v86, &v90, &pv);
      v16 = (unsigned __int64)v90;
      v21 = v86;
      v87 = (char *)v90;
    }
    if ( v79 < 0 )
    {
      return 0LL;
    }
    v80 = pv;
LABEL_66:
    if ( v80 || v21 )
    {
      goto LABEL_67;
    }
    goto LABEL_42;
  }
  if ( (v62 & 0x810) != 0 )
  {
    if ( (v62 & 0x800) != 0 )
    {
      if ( !W32PIDLOCK::bInit((W32PIDLOCK *)&v97) )
      {
        return 0LL;
      }
      AllocateKernelSectionForUserMapping(v70 - 696, &v86);
      v21 = v86;
      if ( !v86 )
      {
        W32PIDLOCK::vCleanUp((W32PIDLOCK *)&v97);
        return 0LL;
      }
    }
    else
    {
      AllocateKernelSection(v70, v17, &pv);
    }
    v80 = pv;
    if ( pv || v21 )
    {
      a3 = (void *)(*v22 & 0x800 | 0x10u);
      v85 = *v22 & 0x800 | 0x10;
      goto LABEL_66;
    }
  }
LABEL_42:
  v63 = (unsigned int)(v70 - 696);
  if ( (*v22 & 2) != 0 )
  {
    v64 = PALLOCNOZ(v63, 1835167815LL, (__int64)a3);
  }
  else
  {
    v64 = (void *)PALLOCMEM(v63, 1835167815LL, (__int64)a3);
  }
  pv = v64;
  LOBYTE(v102) = 1;
  if ( !v64 )
  {
    return 0LL;
  }
LABEL_67:
  v15 = v85;
LABEL_10:
  v23 = SURFACE_Allocate(v16, v17, (__int64)a3, v11);
  v26 = 0LL;
  *(_QWORD *)this = v23;
  if ( v23 )
  {
    v23[7] = *(_QWORD *)((char *)a2 + 4);
    *(_WORD *)(*(_QWORD *)this + 100LL) = 0;
    *(_QWORD *)(*(_QWORD *)this + 144LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 224LL) = 0LL;
    v27 = *((_QWORD *)a2 + 2);
    if ( v27 )
    {
      LOBYTE(v24) = 8;
      v71 = HmgShareLockCheck(v27, v24, 0LL, v25);
      if ( !v71 )
      {
        v71 = 0LL;
      }
      *(_QWORD *)(*(_QWORD *)this + 128LL) = v71;
      v28 = (_WORD *)((char *)a2 + 24);
    }
    else
    {
      v28 = v22;
      *(_QWORD *)(*(_QWORD *)this + 128LL) = 0LL;
    }
    v29 = *(_QWORD *)this;
    v89 = v28;
    *(_QWORD *)(v29 + 72) = pv;
    v30 = *(_QWORD *)this;
    pv = 0LL;
    *(_BYTE *)(v30 + 688) = (_BYTE)v102;
    *(_DWORD *)(*(_QWORD *)this + 96LL) = *(_DWORD *)a2;
    *(_WORD *)(*(_QWORD *)this + 102LL) = v15 | *v28 & 0x89;
    *(_DWORD *)(*(_QWORD *)this + 208LL) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
    *(_QWORD *)(*(_QWORD *)this + 184LL) = v105;
    *(_DWORD *)(*(_QWORD *)this + 212LL) = a5;
    *(_QWORD *)(*(_QWORD *)this + 192LL) = a6;
    *(_QWORD *)(*(_QWORD *)this + 200LL) = a7;
    *(_DWORD *)(*(_QWORD *)this + 216LL) = a10;
    v31 = v89;
    *(_QWORD *)(*(_QWORD *)this + 24LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 40LL) = 0LL;
    *(_DWORD *)(*(_QWORD *)this + 112LL) = *v31 & 0x40000;
    *(_QWORD *)(*(_QWORD *)this + 136LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 152LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 160LL) = 0LL;
    *(_DWORD *)(*(_QWORD *)this + 168LL) = 0;
    *(_QWORD *)(*(_QWORD *)this + 176LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 48LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 104LL) = 0LL;
    CurrentThread = GreGetCurrentThread();
    v35 = 0LL;
    if ( CurrentThread )
    {
      *((_QWORD *)CurrentThread + 36) = 0LL;
    }
    *(_QWORD *)(*(_QWORD *)this + 248LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 256LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 264LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 648LL) = 0LL;
    *(_DWORD *)(*(_QWORD *)this + 656LL) = 0;
    *(_DWORD *)(*(_QWORD *)this + 116LL) = 0;
    *(_DWORD *)(*(_QWORD *)this + 120LL) = 0;
    *(_QWORD *)(*(_QWORD *)this + 568LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 560LL) = 0LL;
    v36 = (_QWORD *)(*(_QWORD *)this + 232LL);
    v36[1] = v36;
    *v36 = v36;
    *(_DWORD *)(*(_QWORD *)this + 320LL) = 0;
    *(_DWORD *)(*(_QWORD *)this + 324LL) = 0;
    *(_QWORD *)(*(_QWORD *)this + 632LL) = 0LL;
    v37 = (_QWORD *)(*(_QWORD *)this + 528LL);
    v37[1] = v37;
    *v37 = v37;
    *(_QWORD *)(*(_QWORD *)this + 624LL) = 0LL;
    if ( v103 )
    {
      *(_DWORD *)(*(_QWORD *)this + 116LL) |= 1u;
    }
    if ( a6 && !a10 )
    {
      *(_WORD *)(*(_QWORD *)this + 102LL) |= 4u;
    }
    v38 = *(_QWORD *)this;
    if ( (unsigned int)(*(_DWORD *)a2 - 7) <= 3 )
    {
      *(_WORD *)(v38 + 102) &= ~0x800u;
      *(_DWORD *)(*(_QWORD *)this + 88LL) = 0;
      *(_DWORD *)(*(_QWORD *)this + 64LL) = *((_DWORD *)a2 + 3);
      if ( (unsigned int)(*(_DWORD *)a2 - 9) <= 1 )
      {
        *(_QWORD *)(*(_QWORD *)this + 80LL) = 0LL;
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)this + 80LL) = *(_QWORD *)(*(_QWORD *)this + 72LL);
      }
    }
    else
    {
      *(_DWORD *)(v38 + 64) = *((_DWORD *)a2 + 2) * v20;
      v39 = *(_QWORD *)this;
      if ( (*v89 & 1) != 0 )
      {
        *(_DWORD *)(v39 + 88) = v20;
        *(_QWORD *)(*(_QWORD *)this + 80LL) = *(_QWORD *)(*(_QWORD *)this + 72LL);
      }
      else
      {
        *(_DWORD *)(v39 + 88) = -(int)v20;
        v35 = *(_QWORD *)this;
        *(_QWORD *)(*(_QWORD *)this + 80LL) = *(_QWORD *)(*(_QWORD *)this + 72LL)
                                            + (unsigned int)(*(_DWORD *)(*(_QWORD *)this + 64LL) - v20);
      }
    }
    v40 = *(_QWORD *)this;
    if ( *(char *)(*(_QWORD *)this + 102LL) < 0 )
    {
      v81 = v87;
      *(_QWORD *)(v40 + 584) = v21;
      *(_QWORD *)(*(_QWORD *)this + 592LL) = v81;
      *(_QWORD *)(*(_QWORD *)this + 600LL) = &v81[*(_QWORD *)(*(_QWORD *)this + 80LL)
                                                - *(_QWORD *)(*(_QWORD *)this + 72LL)];
      *(_DWORD *)(*(_QWORD *)this + 608LL) = 1;
      v82 = GreGetCurrentThread();
      if ( v82 && *((_QWORD *)v82 + 8) )
      {
        v83 = (unsigned int)UMPDGetThreadClientPID((__int64)v82, v35, v33, v34);
        v40 = *(_QWORD *)this;
        *(_DWORD *)(*(_QWORD *)this + 612LL) = v83;
        *(_DWORD *)(*(_QWORD *)this + 616LL) = 1;
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)this + 612LL) = 0;
        *(_DWORD *)(*(_QWORD *)this + 616LL) = 0;
      }
    }
    SessionState = W32GetSessionState(v40, v35, v33, v34);
    v42 = *(_QWORD *)this;
    *(_DWORD *)(v42 + 92) = _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(SessionState + 88) + 4252LL));
    memset(v100, 0, sizeof(v100));
    PushThreadGuardedObject(
      v100,
      (__int64)v100,
      (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
    v43 = *(OBJECT **)this;
    v44 = a8 != 0;
    a8 = -a8;
    v101 = 0LL;
    if ( HmgInsertObjectInternal(v43, v44 ? 11 : 3, 5u) )
    {
      v48 = a11;
      v101 = v43;
      *((_DWORD *)this + 3) = a11;
      if ( v48 )
      {
        v72 = *(_QWORD *)this;
        if ( *(_WORD *)(*(_QWORD *)this + 12LL) == 0xFFFF )
        {
          OBJECT::ReportOverflow(*(OBJECT **)this, 2LL, v46, v47);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v72 + 12));
      }
      v49 = *(_QWORD *)this;
      *(_QWORD *)(v49 + 32) = **(_QWORD **)this;
      v50 = *(SURFACE **)this;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v49);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      SURFACE::vAppContainerOwner(v50, (struct _W32PROCESS *)CurrentProcessWin32Process);
      v55 = v88;
    }
    else
    {
      if ( *(_QWORD *)(*(_QWORD *)this + 128LL) )
      {
        v87 = *(char **)(*(_QWORD *)this + 128LL);
        XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v87, v45, v46, v47);
        *(_QWORD *)(*(_QWORD *)this + 128LL) = 0LL;
      }
      SURFACE_Free(*(_QWORD **)this, v45, v46, v47);
      *(_QWORD *)this = 0LL;
      v55 = 0;
    }
    if ( v101 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v101, v52, v53, v54);
    }
    PopThreadGuardedObject(v100);
    if ( v55 )
    {
      if ( (*(_WORD *)(*(_QWORD *)this + 102LL) & 0x800) != 0 && *((_QWORD *)&v99 + 1) )
      {
        *(_QWORD *)(*(_QWORD *)this + 248LL) = v86;
        v84 = *(_OWORD **)this;
        v84[17] = v97;
        v84[18] = v98;
        v84[19] = v99;
        *(_QWORD *)(*(_QWORD *)this + 72LL) = 0LL;
        *(_QWORD *)(*(_QWORD *)this + 80LL) = 0LL;
        *(_DWORD *)(*(_QWORD *)this + 112LL) |= 0x200u;
      }
      return v55;
    }
    v21 = v86;
  }
  else
  {
    v55 = 0;
  }
  if ( pv || v21 )
  {
    if ( (*v22 & 8) != 0 )
    {
      if ( (*v22 & 0x80u) == 0 )
      {
        EngFreeUserMem(pv);
        return v55;
      }
      if ( *((_QWORD *)GreGetCurrentThread() + 8) )
      {
        v91 = 0LL;
        v92 = 0LL;
        v93 = pv;
        v94 = 0LL;
        v95 = 0LL;
        v96 = 1;
        Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v91, v56, v57, v58);
        v91 = 0LL;
        v92 = 0LL;
        v93 = pv;
        v94 = 0LL;
        v95 = 0LL;
        v96 = 2;
        Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v91, v59, v60, v61);
        if ( !v21 )
        {
          goto LABEL_118;
        }
        goto LABEL_123;
      }
    }
    else
    {
      if ( (v15 & 0x800) == 0 )
      {
        if ( (v15 & 0x10) != 0 )
        {
          vFreeKernelSection(pv, v24, v26, v25);
        }
        else if ( (_BYTE)v102 )
        {
          if ( pv )
          {
            GreDeleteFastMutex((char *)pv);
          }
        }
        return v55;
      }
      W32PIDLOCK::vCleanUp((W32PIDLOCK *)&v97);
      if ( !v103 )
      {
        if ( !v21 )
        {
LABEL_118:
          GrepCaptureLiveMemoryDump(0x190u, 68LL, 2LL, 0LL, 0LL, 0);
          return v55;
        }
LABEL_123:
        v102 = v21;
        Gre::SectionObj::~SectionObj(&v102);
      }
    }
  }
  return v55;
}
