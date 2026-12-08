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
  unsigned int v11; // eax
  __int16 v14; // r15
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdi
  int v18; // eax
  unsigned __int64 v19; // rdi
  void *v20; // rsi
  _DWORD *v21; // r12
  _QWORD *v22; // rax
  __int64 v23; // rcx
  _WORD *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  _DWORD *v27; // rcx
  struct _GRETHREAD *CurrentThread; // rax
  _QWORD *v29; // rax
  _QWORD *v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 SessionState; // rax
  __int64 v35; // rdx
  OBJECT *v36; // rdi
  bool v37; // cf
  int v38; // eax
  OBJECT *v39; // rcx
  SURFACE *v40; // rdi
  unsigned __int64 CurrentProcessWin32Process; // rax
  unsigned int v42; // edi
  int v43; // eax
  SIZE_T v44; // rcx
  void *v45; // rax
  int v47; // eax
  __int64 v48; // rax
  unsigned __int64 v49; // rdi
  unsigned __int64 v50; // rcx
  __int64 v51; // r15
  __int64 v52; // rax
  OBJECT *v53; // rdi
  int v54; // eax
  int v55; // eax
  int v56; // eax
  __int64 v57; // rdi
  int v58; // eax
  int v59; // eax
  int v60; // eax
  PVOID v61; // rax
  char *v62; // r8
  struct _GRETHREAD *v63; // rax
  unsigned int v64; // eax
  OBJECT *v65; // rax
  int v66; // [rsp+30h] [rbp-C1h]
  void *v67; // [rsp+38h] [rbp-B9h] BYREF
  char *v68; // [rsp+40h] [rbp-B1h] BYREF
  int v69; // [rsp+48h] [rbp-A9h]
  _DWORD *v70; // [rsp+50h] [rbp-A1h]
  void *v71; // [rsp+58h] [rbp-99h] BYREF
  __int64 v72; // [rsp+60h] [rbp-91h] BYREF
  __int64 v73; // [rsp+68h] [rbp-89h]
  PVOID v74; // [rsp+70h] [rbp-81h]
  __int64 v75; // [rsp+78h] [rbp-79h]
  __int64 v76; // [rsp+80h] [rbp-71h]
  int v77; // [rsp+88h] [rbp-69h]
  __int128 v78; // [rsp+90h] [rbp-61h] BYREF
  __int128 v79; // [rsp+A0h] [rbp-51h]
  __int128 v80; // [rsp+B0h] [rbp-41h]
  _OWORD v81[2]; // [rsp+C0h] [rbp-31h] BYREF
  OBJECT *v82; // [rsp+E0h] [rbp-11h]
  void *v83; // [rsp+140h] [rbp+4Fh] BYREF
  int v84; // [rsp+148h] [rbp+57h]
  PVOID pv; // [rsp+150h] [rbp+5Fh] BYREF
  void *v86; // [rsp+158h] [rbp+67h]

  v86 = a4;
  pv = a3;
  *((_BYTE *)this + 8) = 8;
  *(_QWORD *)this = 0LL;
  v11 = *((_DWORD *)a2 + 1);
  v69 = 1;
  LOWORD(v66) = 0;
  v14 = 0;
  v15 = 0LL;
  if ( v11 > 0x7FFFFFFF )
  {
    return 0LL;
  }
  v16 = *((unsigned int *)a2 + 2);
  if ( (unsigned int)v16 > 0x7FFFFFFF )
  {
    return 0LL;
  }
  v17 = v11;
  v18 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 > 6u )
  {
    v58 = v18 - 7;
    if ( v58 )
    {
      v59 = v58 - 1;
      if ( v59 )
      {
        if ( (unsigned int)(v59 - 1) > 1 )
        {
          return 0LL;
        }
      }
    }
    LODWORD(v19) = 0;
    v15 = 1LL;
    goto LABEL_7;
  }
  if ( v18 == 6 )
  {
    v19 = 4 * v17;
    goto LABEL_6;
  }
  v47 = v18 - 1;
  if ( !v47 )
  {
    v48 = 0x1FFFFFFFFFFFFFFCLL;
    v49 = (unsigned __int64)(v17 + 31) >> 3;
LABEL_48:
    v19 = v48 & v49;
    goto LABEL_6;
  }
  v54 = v47 - 1;
  if ( !v54 )
  {
    v48 = 0x7FFFFFFFFFFFFFFCLL;
    v49 = (unsigned __int64)(v17 + 7) >> 1;
    goto LABEL_48;
  }
  v55 = v54 - 1;
  if ( v55 )
  {
    v56 = v55 - 1;
    if ( v56 )
    {
      if ( v56 != 1 )
      {
        return 0LL;
      }
      v57 = 3 * (v17 + 1);
    }
    else
    {
      v57 = 2 * v17 + 2;
    }
  }
  else
  {
    v57 = v17 + 3;
  }
  v19 = v57 & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_6:
  if ( v19 > 0x7FFFFFFF )
  {
    return 0LL;
  }
LABEL_7:
  v67 = 0LL;
  v84 = 0;
  v68 = 0LL;
  v20 = 0LL;
  v71 = 0LL;
  LOBYTE(v83) = 0;
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  if ( a3 )
  {
    if ( !a9 || ((_DWORD)v15 ? (v15 = *((unsigned int *)a2 + 3)) : (v15 = (unsigned int)v19 * v16), v15 <= 0x7FFFFFFF) )
    {
      v21 = (_DWORD *)((char *)a2 + 24);
      if ( (*((_DWORD *)a2 + 6) & 0x800) == 0 )
      {
        goto LABEL_10;
      }
      if ( W32PIDLOCK::bInit((W32PIDLOCK *)&v78) )
      {
        v14 = 2048;
        v84 = 1;
        goto LABEL_10;
      }
    }
    return 0LL;
  }
  if ( (_DWORD)v15 )
  {
    v50 = *((unsigned int *)a2 + 3);
  }
  else
  {
    v50 = (unsigned int)v19 * v16;
  }
  v51 = v50 + 696;
  if ( v50 + 696 < v50 || (unsigned __int64)v51 > 0x7FFFFFFF )
  {
    return 0LL;
  }
  v21 = (_DWORD *)((char *)a2 + 24);
  v43 = *((_DWORD *)a2 + 6);
  if ( (v43 & 0x40000) != 0 && v51 > 4096 )
  {
    v43 |= 8u;
    *v21 = v43;
  }
  if ( (v43 & 8) != 0 )
  {
    if ( (v43 & 0x80u) == 0 )
    {
      v60 = EngAllocUserMemEx((int)v51, v16, &pv);
    }
    else
    {
      v60 = AllocateSharedSection(v51, &v67, &v71, &pv);
      v15 = (unsigned __int64)v71;
      v20 = v67;
      v68 = (char *)v71;
    }
    if ( v60 < 0 )
    {
      return 0LL;
    }
    v61 = pv;
LABEL_66:
    if ( v61 || v20 )
    {
      goto LABEL_67;
    }
    goto LABEL_42;
  }
  if ( (v43 & 0x810) != 0 )
  {
    if ( (v43 & 0x800) != 0 )
    {
      if ( !W32PIDLOCK::bInit((W32PIDLOCK *)&v78) )
      {
        return 0LL;
      }
      AllocateKernelSectionForUserMapping(v51 - 696, &v67);
      v20 = v67;
      if ( !v67 )
      {
        W32PIDLOCK::vCleanUp((W32PIDLOCK *)&v78);
        return 0LL;
      }
    }
    else
    {
      AllocateKernelSection(v51, v16, &pv);
    }
    v61 = pv;
    if ( pv || v20 )
    {
      a3 = (void *)(*v21 & 0x800 | 0x10u);
      v66 = *v21 & 0x800 | 0x10;
      goto LABEL_66;
    }
  }
LABEL_42:
  v44 = (unsigned int)(v51 - 696);
  if ( (*v21 & 2) != 0 )
  {
    v45 = PALLOCNOZ(v44, 1835167815LL, (__int64)a3);
  }
  else
  {
    v45 = (void *)PALLOCMEM(v44, 1835167815LL, (__int64)a3);
  }
  pv = v45;
  LOBYTE(v83) = 1;
  if ( !v45 )
  {
    return 0LL;
  }
LABEL_67:
  v14 = v66;
LABEL_10:
  v22 = SURFACE_Allocate(v15);
  *(_QWORD *)this = v22;
  if ( v22 )
  {
    v22[7] = *(_QWORD *)((char *)a2 + 4);
    *(_WORD *)(*(_QWORD *)this + 100LL) = 0;
    *(_QWORD *)(*(_QWORD *)this + 144LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 224LL) = 0LL;
    v23 = *((_QWORD *)a2 + 2);
    if ( v23 )
    {
      v52 = HmgShareLockCheck(v23, 8);
      if ( !v52 )
      {
        v52 = 0LL;
      }
      *(_QWORD *)(*(_QWORD *)this + 128LL) = v52;
      v24 = (_WORD *)((char *)a2 + 24);
    }
    else
    {
      v24 = v21;
      *(_QWORD *)(*(_QWORD *)this + 128LL) = 0LL;
    }
    v25 = *(_QWORD *)this;
    v70 = v24;
    *(_QWORD *)(v25 + 72) = pv;
    v26 = *(_QWORD *)this;
    pv = 0LL;
    *(_BYTE *)(v26 + 688) = (_BYTE)v83;
    *(_DWORD *)(*(_QWORD *)this + 96LL) = *(_DWORD *)a2;
    *(_WORD *)(*(_QWORD *)this + 102LL) = v14 | *v24 & 0x89;
    *(_DWORD *)(*(_QWORD *)this + 208LL) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
    *(_QWORD *)(*(_QWORD *)this + 184LL) = v86;
    *(_DWORD *)(*(_QWORD *)this + 212LL) = a5;
    *(_QWORD *)(*(_QWORD *)this + 192LL) = a6;
    *(_QWORD *)(*(_QWORD *)this + 200LL) = a7;
    *(_DWORD *)(*(_QWORD *)this + 216LL) = a10;
    v27 = v70;
    *(_QWORD *)(*(_QWORD *)this + 24LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 40LL) = 0LL;
    *(_DWORD *)(*(_QWORD *)this + 112LL) = *v27 & 0x40000;
    *(_QWORD *)(*(_QWORD *)this + 136LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 152LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 160LL) = 0LL;
    *(_DWORD *)(*(_QWORD *)this + 168LL) = 0;
    *(_QWORD *)(*(_QWORD *)this + 176LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 48LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 104LL) = 0LL;
    CurrentThread = GreGetCurrentThread();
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
    v29 = (_QWORD *)(*(_QWORD *)this + 232LL);
    v29[1] = v29;
    *v29 = v29;
    *(_DWORD *)(*(_QWORD *)this + 320LL) = 0;
    *(_DWORD *)(*(_QWORD *)this + 324LL) = 0;
    *(_QWORD *)(*(_QWORD *)this + 632LL) = 0LL;
    v30 = (_QWORD *)(*(_QWORD *)this + 528LL);
    v30[1] = v30;
    *v30 = v30;
    *(_QWORD *)(*(_QWORD *)this + 624LL) = 0LL;
    if ( v84 )
    {
      *(_DWORD *)(*(_QWORD *)this + 116LL) |= 1u;
    }
    if ( a6 && !a10 )
    {
      *(_WORD *)(*(_QWORD *)this + 102LL) |= 4u;
    }
    v31 = *(_QWORD *)this;
    if ( (unsigned int)(*(_DWORD *)a2 - 7) <= 3 )
    {
      *(_WORD *)(v31 + 102) &= ~0x800u;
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
      *(_DWORD *)(v31 + 64) = *((_DWORD *)a2 + 2) * v19;
      v32 = *(_QWORD *)this;
      if ( (*v70 & 1) != 0 )
      {
        *(_DWORD *)(v32 + 88) = v19;
        *(_QWORD *)(*(_QWORD *)this + 80LL) = *(_QWORD *)(*(_QWORD *)this + 72LL);
      }
      else
      {
        *(_DWORD *)(v32 + 88) = -(int)v19;
        *(_QWORD *)(*(_QWORD *)this + 80LL) = *(_QWORD *)(*(_QWORD *)this + 72LL)
                                            + (unsigned int)(*(_DWORD *)(*(_QWORD *)this + 64LL) - v19);
      }
    }
    v33 = *(_QWORD *)this;
    if ( *(char *)(*(_QWORD *)this + 102LL) < 0 )
    {
      v62 = v68;
      *(_QWORD *)(v33 + 584) = v20;
      *(_QWORD *)(*(_QWORD *)this + 592LL) = v62;
      *(_QWORD *)(*(_QWORD *)this + 600LL) = &v62[*(_QWORD *)(*(_QWORD *)this + 80LL)
                                                - *(_QWORD *)(*(_QWORD *)this + 72LL)];
      *(_DWORD *)(*(_QWORD *)this + 608LL) = 1;
      v63 = GreGetCurrentThread();
      if ( v63 && *((_QWORD *)v63 + 8) )
      {
        v64 = (unsigned int)UMPDGetThreadClientPID((__int64)v63);
        v33 = *(_QWORD *)this;
        *(_DWORD *)(*(_QWORD *)this + 612LL) = v64;
        *(_DWORD *)(*(_QWORD *)this + 616LL) = 1;
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)this + 612LL) = 0;
        *(_DWORD *)(*(_QWORD *)this + 616LL) = 0;
      }
    }
    SessionState = W32GetSessionState(v33);
    v35 = *(_QWORD *)this;
    *(_DWORD *)(v35 + 92) = _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(SessionState + 88) + 4252LL));
    memset(v81, 0, sizeof(v81));
    PushThreadGuardedObject(
      v81,
      (__int64)v81,
      (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
    v36 = *(OBJECT **)this;
    v37 = a8 != 0;
    a8 = -a8;
    v82 = 0LL;
    if ( HmgInsertObjectInternal(v36, v37 ? 11 : 3, 5u) )
    {
      v38 = a11;
      v82 = v36;
      *((_DWORD *)this + 3) = a11;
      if ( v38 )
      {
        v53 = *(OBJECT **)this;
        if ( *(_WORD *)(*(_QWORD *)this + 12LL) == 0xFFFF )
        {
          OBJECT::ReportOverflow(*(OBJECT **)this, 2);
        }
        _InterlockedIncrement((volatile signed __int32 *)v53 + 3);
      }
      v39 = *(OBJECT **)this;
      *((_QWORD *)v39 + 4) = **(_QWORD **)this;
      v40 = *(SURFACE **)this;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v39);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      SURFACE::vAppContainerOwner(v40, (struct _W32PROCESS *)CurrentProcessWin32Process);
      v42 = v69;
    }
    else
    {
      if ( *(_QWORD *)(*(_QWORD *)this + 128LL) )
      {
        v68 = *(char **)(*(_QWORD *)this + 128LL);
        XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v68);
        *(_QWORD *)(*(_QWORD *)this + 128LL) = 0LL;
      }
      SURFACE_Free(*(_QWORD **)this);
      *(_QWORD *)this = 0LL;
      v42 = 0;
    }
    if ( v82 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v82);
    }
    PopThreadGuardedObject(v81);
    if ( v42 )
    {
      if ( (*(_WORD *)(*(_QWORD *)this + 102LL) & 0x800) != 0 && *((_QWORD *)&v80 + 1) )
      {
        *(_QWORD *)(*(_QWORD *)this + 248LL) = v67;
        v65 = *(OBJECT **)this;
        *((_OWORD *)v65 + 17) = v78;
        *((_OWORD *)v65 + 18) = v79;
        *((_OWORD *)v65 + 19) = v80;
        *(_QWORD *)(*(_QWORD *)this + 72LL) = 0LL;
        *(_QWORD *)(*(_QWORD *)this + 80LL) = 0LL;
        *(_DWORD *)(*(_QWORD *)this + 112LL) |= 0x200u;
      }
      return v42;
    }
    v20 = v67;
  }
  else
  {
    v42 = 0;
  }
  if ( pv || v20 )
  {
    if ( (*v21 & 8) != 0 )
    {
      if ( (*v21 & 0x80u) == 0 )
      {
        EngFreeUserMem(pv);
        return v42;
      }
      if ( *((_QWORD *)GreGetCurrentThread() + 8) )
      {
        v72 = 0LL;
        v73 = 0LL;
        v74 = pv;
        v75 = 0LL;
        v76 = 0LL;
        v77 = 1;
        Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v72);
        v72 = 0LL;
        v73 = 0LL;
        v74 = pv;
        v75 = 0LL;
        v76 = 0LL;
        v77 = 2;
        Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v72);
        if ( !v20 )
        {
          goto LABEL_118;
        }
        goto LABEL_123;
      }
    }
    else
    {
      if ( (v14 & 0x800) == 0 )
      {
        if ( (v14 & 0x10) != 0 )
        {
          vFreeKernelSection(pv);
        }
        else if ( (_BYTE)v83 )
        {
          if ( pv )
          {
            GreDeleteFastMutex((char *)pv);
          }
        }
        return v42;
      }
      W32PIDLOCK::vCleanUp((W32PIDLOCK *)&v78);
      if ( !v84 )
      {
        if ( !v20 )
        {
LABEL_118:
          GrepCaptureLiveMemoryDump(0x190u, 68LL, 2LL, 0LL, 0LL, 0);
          return v42;
        }
LABEL_123:
        v83 = v20;
        Gre::SectionObj::~SectionObj(&v83);
      }
    }
  }
  return v42;
}
