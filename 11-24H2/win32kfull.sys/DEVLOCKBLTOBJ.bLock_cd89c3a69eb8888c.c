/*
 * XREFs of ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 * Callers:
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 *     GreAlphaBlend
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepAcquireLockValidate@$0O@@@YAXXZ
 *     ??$GreReleaseSemaphoreExclusive@$01@@YAXXZ
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0SURFREF@@QEAA@PEAVSURFACE@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?bCopySurface@@YAHPEAVSURFMEM@@PEAU_SURFOBJ@@@Z
 *     ?bDisposeSrcDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?bMapSrcSurfaceView@DEVLOCKBLTOBJ@@QEAAHH@Z
 *     ?bMapTrgSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bPrepareSrcDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@HH@Z
 *     ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 *     ?bUnMapSrcSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?SaveAttributes@XDCOBJ@@AEAAHXZ
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 */

__int64 __fastcall DEVLOCKBLTOBJ::bLock(DEVLOCKBLTOBJ *this, __int64 **a2, __int64 **a3)
{
  int v3; // r14d
  int v7; // ebp
  _ERESOURCE **v9; // r13
  __int64 *v10; // rcx
  __int64 *v11; // rdx
  __int64 *v12; // r8
  __int64 *v13; // rcx
  int v14; // eax
  struct Gre::Base::SESSION_GLOBALS *v15; // rax
  __int64 v16; // rdx
  __int64 *v17; // rcx
  __int64 *v18; // rbx
  int v19; // esi
  int v20; // eax
  int v21; // eax
  struct Gre::Base::SESSION_GLOBALS *v22; // rax
  __int64 *v23; // rdx
  unsigned int v24; // r8d
  __int64 *v25; // rdx
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v30; // rdx
  __int64 v31; // rax
  int v32; // eax
  int v33; // ebx
  __int64 *v34; // rdx
  __int64 *v35; // rdx
  __int64 *v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rcx
  _QWORD *v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rsi
  struct _GRETHREAD *v43; // rax
  __int64 *v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  _QWORD *v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rax
  _ERESOURCE *v50; // rbx
  struct _GRETHREAD *v51; // rax
  unsigned __int64 v52; // rcx
  __int64 *v53; // rdx
  unsigned __int64 v54; // rax
  int v55; // ebp
  __int64 *v56; // rdx
  int v57; // ecx
  __int64 v58; // rbx
  __int64 v59; // rax
  OBJECT *v60; // rdx
  int v61; // eax
  DC *v62; // rcx
  __int64 v63; // rdx
  int v64; // ecx
  int v65; // eax
  __int64 v66; // rax
  __int64 v67; // rax
  OBJECT *v68; // rdx
  __int64 v69; // rax
  __int64 UserAttr; // rax
  __int64 v71; // rdx
  OBJECT **v72; // rsi
  OBJECT *v73; // rax
  __int64 v74; // rax
  OBJECT *v75; // rdx
  __int64 v76; // rax
  int v77; // r9d
  int v78; // r10d
  bool v79; // zf
  __int64 v80; // rbx
  __int64 v81; // rdx
  __int64 v82; // rdx
  __int64 v83; // rcx
  struct _GRETHREAD *CurrentThread; // rax
  int v85; // ecx
  int v86; // ecx
  int v87; // ecx
  _ERESOURCE *v88; // r9
  int v89; // edx
  DC *v90; // rcx
  struct SURFACE **v91; // rbx
  struct SURFACE *v92; // rsi
  __int64 v93; // rcx
  __int64 v94; // r9
  __int64 v95; // rdx
  __int64 *v96; // rcx
  struct _GRETHREAD *v97; // rax
  struct _GRETHREAD *v98; // rsi
  __int64 v99; // rcx
  _ERESOURCE *v100; // rdx
  int v101; // esi
  int v102; // ebx
  int v103; // ebx
  signed __int32 v104[8]; // [rsp+0h] [rbp-A8h] BYREF
  _BYTE v105[8]; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int8 v106; // [rsp+38h] [rbp-70h]
  _BYTE v107[32]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v108; // [rsp+60h] [rbp-48h]
  __int64 v109; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v110; // [rsp+C0h] [rbp+18h] BYREF

  v3 = 0;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  v7 = 1;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 28) = 1;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = **a2;
  *((_QWORD *)this + 41) = **a3;
  if ( !TrapAppContainerRenderingWorker(a2, (HSURF *)this + 37, (HSURF *)this + 36, (unsigned int *)this + 29)
    || !TrapAppContainerRenderingWorker(a3, (HSURF *)this + 40, (HSURF *)this + 39, 0LL) )
  {
    *((_DWORD *)this + 28) &= ~1u;
    return 0LL;
  }
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  v9 = (_ERESOURCE **)a2[2];
  if ( *a3 && (*((_DWORD *)*a3 + 9) & 0x200) != 0 || *a2 && (*((_DWORD *)*a2 + 9) & 0x200) != 0 )
  {
    v10 = a2[2];
    *((_QWORD *)this + 2) = *v9 + 6;
    GreAcquireSemaphoreShared<1,>(v10);
    *((_DWORD *)this + 28) |= 8u;
    if ( !(unsigned int)GreGetLockCount() && !ExIsResourceAcquiredSharedLite(*v9 + 11) )
    {
      GreAcquireSemaphoreShared<2,>(v9);
      v3 = 1;
    }
    v11 = *a3;
    if ( *a3 )
    {
      v12 = *a2;
      if ( *a2 )
      {
        v77 = *((_DWORD *)v12 + 9);
        v78 = *((_DWORD *)v11 + 9);
        if ( ((v78 ^ v77) & 0x200) != 0 )
        {
          v7 = (*(_BYTE *)v11[122] & 1) != 0 && (v77 & 0x8000) != 0
            || (*(_BYTE *)v12[122] & 1) != 0 && (*((_DWORD *)v11 + 9) & 0x8000) != 0;
        }
        else
        {
          v7 = ((unsigned __int16)v78 & (unsigned __int16)v77 & 0x8200) == 33280;
        }
      }
      v109 = v11[6];
      v7 &= PDEVOBJ::bAllowShareAccess((__int64)&v109);
    }
    if ( *a2 )
    {
      v110 = (*a2)[6];
      v7 &= PDEVOBJ::bAllowShareAccess((__int64)&v110);
    }
  }
  v13 = *a3;
  v14 = *((_DWORD *)*a3 + 9);
  if ( (v14 & 0x200) != 0 )
  {
    if ( (v14 & 0x8000) == 0 || !v7 )
    {
      v100 = (_ERESOURCE *)v13[8];
      *((_QWORD *)this + 1) = v100;
      *((_QWORD *)this + 4) = (*a3)[6];
      if ( v3 && v100 == &(*v9)[11] )
      {
        GreReleaseSemaphoreShared<2,>((__int64 *)v9);
        v3 = 0;
      }
      if ( *((_ERESOURCE **)this + 1) == &(*v9)[11] )
      {
        *((_DWORD *)this + 28) |= 0x200000u;
        GreAcquireSemaphore<2,>((__int64 *)v9);
      }
      else
      {
        GreAcquireSemaphore<8,PDEVOBJ>(*((_QWORD *)this + 4));
      }
    }
    if ( (!*a2 || (*((_DWORD *)*a2 + 9) & 0x200) == 0) && !(unsigned int)GreGetLockCount() )
    {
      *((_DWORD *)this + 28) |= 0x1000u;
      CurrentThread = GreGetCurrentThread(v83, v82);
      if ( CurrentThread )
      {
        *((_QWORD *)CurrentThread + 38) = 0LL;
        *((_QWORD *)CurrentThread + 37) = 0LL;
      }
      GreIncLockCount();
      GreAcquireSemaphoreShared<3,>(v9);
    }
    v13 = (__int64 *)*((unsigned int *)*a3 + 9);
    if ( ((unsigned __int16)v13 & 0x1000) != 0 && ((unsigned __int16)v13 & 0x4000) == 0 )
    {
      if ( (*((_DWORD *)this + 28) & 0x1000) != 0 )
      {
        GreReleaseSemaphoreShared<3,>((__int64 *)v9);
      }
      *((_DWORD *)this + 28) &= ~1u;
      if ( v3 )
      {
        GreReleaseSemaphoreShared<2,>((__int64 *)v9);
        return 0LL;
      }
      return 0LL;
    }
  }
  v15 = Gre::Base::Globals((Gre::Base *)v13);
  v17 = *a3;
  v18 = (__int64 *)(*a3)[62];
  if ( v18 )
  {
    if ( a3[3] )
    {
      v18 = a3[3];
    }
  }
  else
  {
    v18 = (__int64 *)*((_QWORD *)v15 + 533);
  }
  v19 = 0;
  if ( !*((_DWORD *)v18 + 164) || ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) == *((_DWORD *)v18 + 164) )
  {
    v20 = *((_DWORD *)v18 + 28);
    if ( (v20 & 0x800) != 0 )
    {
      v21 = UserSurfaceAccessCheck(v18[81]);
    }
    else
    {
      if ( (v20 & 0x10000000) == 0 )
      {
        v19 = 1;
        goto LABEL_25;
      }
      v21 = UserScreenAccessCheck(v17, v16);
    }
    v19 = v21;
  }
LABEL_25:
  *((_DWORD *)this + 28) ^= (*((_DWORD *)this + 28) ^ (v19 << 22)) & 0x400000;
  v22 = Gre::Base::Globals((Gre::Base *)v17);
  v23 = (__int64 *)(*a3)[62];
  if ( v23 )
  {
    if ( a3[3] )
    {
      v23 = a3[3];
    }
  }
  else
  {
    v23 = (__int64 *)*((_QWORD *)v22 + 533);
  }
  v24 = *((_DWORD *)this + 28) & 0xFF7FFFFF | ~(*((_DWORD *)v23 + 28) >> 5) & 0x800000;
  *((_DWORD *)this + 28) = v24;
  v25 = *a2;
  if ( *a2 )
  {
    v26 = *((_DWORD *)v25 + 9);
    if ( (v26 & 0x200) == 0 )
    {
      goto LABEL_346;
    }
    if ( (v26 & 0x8000) == 0 || !v7 )
    {
      v88 = (_ERESOURCE *)v25[8];
      *(_QWORD *)this = v88;
      *((_QWORD *)this + 3) = (*a2)[6];
      if ( v3 && v88 == &(*v9)[11] )
      {
        GreReleaseSemaphoreShared<2,>((__int64 *)v9);
        v24 = *((_DWORD *)this + 28);
        v3 = 0;
      }
      if ( *(_ERESOURCE **)this == &(*v9)[11] )
      {
        *((_DWORD *)this + 28) = v24 | 0x100000;
        GreAcquireSemaphore<2,>((__int64 *)v9);
      }
      else
      {
        GreAcquireSemaphore<8,PDEVOBJ>(*((_QWORD *)this + 3));
      }
      v89 = *((_DWORD *)this + 28);
      if ( (v89 & 0x200) == 0 && (*((_DWORD *)*a2 + 9) & 0x4000) != 0 )
      {
        *((_DWORD *)this + 28) = v89 | 0x200;
      }
    }
    if ( !(unsigned int)GreGetLockCount() )
    {
      *((_DWORD *)this + 28) |= 0x1000u;
      CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v28, v27);
      if ( CurrentThreadWin32Thread )
      {
        v79 = *CurrentThreadWin32Thread == 0LL;
        v30 = 0LL;
        v31 = *CurrentThreadWin32Thread + 8LL;
        if ( !v79 )
        {
          v30 = v31;
        }
        if ( v30 )
        {
          *(_QWORD *)(v30 + 304) = 0LL;
          *(_QWORD *)(v30 + 296) = 0LL;
        }
      }
      GreIncLockCount();
      GreAcquireSemaphoreShared<3,>(v9);
    }
    v25 = *a2;
    v32 = *((_DWORD *)*a2 + 9);
    if ( (v32 & 0x1000) != 0 && (v32 & 0x4000) == 0 )
    {
      if ( (*((_DWORD *)this + 28) & 0x1000) != 0 )
      {
        GreReleaseSemaphoreShared<3,>((__int64 *)v9);
      }
      v79 = v3 == 0;
LABEL_287:
      if ( !v79 )
      {
LABEL_204:
        GreReleaseSemaphoreShared<2,>((__int64 *)v9);
        *((_DWORD *)this + 28) &= ~1u;
        return 0LL;
      }
LABEL_212:
      *((_DWORD *)this + 28) &= ~1u;
      return 0LL;
    }
    if ( v25 )
    {
LABEL_346:
      v33 = v3;
      if ( (*((_DWORD *)this + 28) & 0x1000) != 0 && (*((_DWORD *)v25 + 9) & 0x80000) != 0 )
      {
        if ( !*((_QWORD *)this + 2) )
        {
          goto LABEL_178;
        }
        goto LABEL_177;
      }
    }
  }
  v33 = v3;
  if ( (*((_DWORD *)this + 28) & 0x1000) != 0 && (*((_DWORD *)*a3 + 9) & 0x80000) != 0 )
  {
    if ( *((_QWORD *)this + 2) )
    {
      GreReleaseSemaphoreShared<3,>((__int64 *)v9);
    }
    if ( v3 )
    {
      GreReleaseSemaphoreShared<2,>((__int64 *)v9);
    }
    goto LABEL_212;
  }
  if ( v25
    && ((*((_DWORD *)this + 28) & 0x1000) != 0 || (*((_DWORD *)v25 + 9) & 0x200) == 0)
    && (*((_DWORD *)v25 + 9) & 0x10) != 0
    && !DC::bCompute((DC *)v25) )
  {
    if ( !*((_QWORD *)this + 2) )
    {
LABEL_178:
      v79 = v33 == 0;
      goto LABEL_287;
    }
LABEL_177:
    GreReleaseSemaphoreShared<3,>((__int64 *)v9);
    goto LABEL_178;
  }
  v34 = *a2;
  if ( (!(*a2)[146] || (v34[5] & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface((DC *)*a2))
    && !v34[144]
    && (!v34[145] || (v34[5] & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface((DC *)v34))
    && !v34[143] )
  {
    goto LABEL_212;
  }
  if ( ((*((_DWORD *)this + 28) & 0x1000) != 0 || (*((_DWORD *)*a3 + 9) & 0x200) == 0)
    && (*((_DWORD *)*a3 + 9) & 0x10) != 0
    && !DC::bCompute((DC *)*a3) )
  {
    if ( *((_QWORD *)this + 2) )
    {
      GreReleaseSemaphoreShared<3,>((__int64 *)v9);
    }
    if ( v3 )
    {
      goto LABEL_204;
    }
    goto LABEL_212;
  }
  v35 = *a3;
  if ( (!(*a3)[146] || (v35[5] & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface((DC *)*a3))
    && !v35[144]
    && (!v35[145] || (v35[5] & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface((DC *)v35))
    && !v35[143] )
  {
    goto LABEL_212;
  }
  v36 = *a2;
  if ( (*((_DWORD *)*a2 + 9) & 0x200) != 0 || (*((_DWORD *)v35 + 9) & 0x200) != 0 )
  {
    if ( (*((_DWORD *)this + 28) & 0x1000) == 0 )
    {
      goto LABEL_85;
    }
    if ( (*((_DWORD *)*a2 + 9) & 0x200) != 0 )
    {
      if ( *((_QWORD *)this + 36) )
      {
        UserIsCurrentProcessImmersiveAppContainer();
      }
      else
      {
        DC::vSetRendering((__int64)*a2);
      }
      v39 = (_QWORD *)PsGetCurrentThreadWin32Thread(v38, v37);
      if ( v39 )
      {
        v40 = 0LL;
        v79 = *v39 == 0LL;
        v41 = *v39 + 8LL;
        if ( !v79 )
        {
          v40 = v41;
        }
        if ( v40 )
        {
          *(_QWORD *)(v40 + 296) = *a2;
          if ( (*((_DWORD *)*a2 + 9) & 0x4000) == 0 )
          {
            *(_DWORD *)(v40 + 344) |= 1u;
            (*a2)[247] = 0LL;
            v42 = (__int64)&(*v9)[8];
            GreAcquireSemaphoreSharedInternal(v42);
            GrepAcquireLockValidate<14>();
            *(_DWORD *)(v40 + 356) = *((_DWORD *)v9 + 1070);
            EtwTraceGreLockReleaseSemaphore((__int64)L"VisRgnUniqueness", v42);
            v43 = GreGetCurrentThreadCrossSessionCheck();
            if ( v43 )
            {
              v79 = (*((_BYTE *)v43 + 22))-- == 1;
              if ( v79 )
              {
                *(_QWORD *)v43 &= ~0x4000uLL;
              }
              if ( !*(_QWORD *)v43 )
              {
                GrepOnAllLocksReleased();
              }
            }
            GreReleaseSemaphoreSharedInternal(v42);
          }
        }
      }
    }
    v44 = *a3;
    if ( **a3 != **a2 && (*((_DWORD *)v44 + 9) & 0x200) != 0 )
    {
      if ( *((_QWORD *)this + 39) )
      {
        UserIsCurrentProcessImmersiveAppContainer();
      }
      else
      {
        DC::vSetRendering((__int64)v44);
      }
      v47 = (_QWORD *)PsGetCurrentThreadWin32Thread(v46, v45);
      if ( v47 )
      {
        v48 = 0LL;
        v79 = *v47 == 0LL;
        v49 = *v47 + 8LL;
        if ( !v79 )
        {
          v48 = v49;
        }
        if ( v48 )
        {
          *(_QWORD *)(v48 + 304) = *a3;
        }
      }
    }
  }
  else if ( !(unsigned int)GreGetLockCount() )
  {
    *((_DWORD *)this + 28) |= 0x80000u;
    GreIncLockCount();
  }
  if ( (*((_DWORD *)this + 28) & 0x1000) != 0 && *((_QWORD *)this + 2) )
  {
    GreReleaseSemaphoreShared<3,>((__int64 *)v9);
  }
LABEL_85:
  if ( v3 )
  {
    v50 = *v9;
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreLock", (__int64)&(*v9)[11]);
    v51 = GreGetCurrentThreadCrossSessionCheck();
    if ( v51 )
    {
      v79 = (*((_BYTE *)v51 + 10))-- == 1;
      if ( v79 )
      {
        *(_QWORD *)v51 &= ~4uLL;
      }
      if ( !*(_QWORD *)v51 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreSharedInternal((__int64)&v50[11]);
  }
  if ( (*((_DWORD *)this + 28) & 0x1000) == 0 )
  {
    goto LABEL_141;
  }
  if ( *a3 )
  {
    v52 = (*a3)[62];
  }
  else
  {
    v52 = 0LL;
  }
  v53 = *a2;
  if ( *a2 )
  {
    v54 = v53[62];
  }
  else
  {
    v54 = 0LL;
  }
  v55 = 0;
  if ( !v52 || !v54 || v52 == v54 )
  {
    if ( v53 && !(unsigned int)DEVLOCKBLTOBJ::bPrepareTrgDco(this, (struct XDCOBJ *)a2, 1LL) )
    {
      v55 = 1;
    }
    if ( (!*a2 || **a2 != **a3)
      && !(unsigned int)DEVLOCKBLTOBJ::bPrepareSrcDco(this, (struct XDCOBJ *)a3, (__int64)v36, 0) )
    {
      goto LABEL_212;
    }
LABEL_138:
    if ( v55 || (*(_DWORD *)((*a3)[6] + 40) & 0x8000) != 0 && (*a2)[62] && *(_QWORD *)this )
    {
      goto LABEL_212;
    }
    if ( (*(_DWORD *)((*a2)[6] + 40) & 0x8000) != 0 && (*a3)[62] && *((_QWORD *)this + 1) )
    {
      *((_QWORD *)this + 13) = a3;
      v91 = (struct SURFACE **)((char *)this + 40);
      *((_QWORD *)this + 12) = *(_QWORD *)((*a3)[62] + 32);
      if ( !(unsigned int)bCopySurface((DEVLOCKBLTOBJ *)((char *)this + 40), (struct _SURFOBJ *)((*a3)[62] + 24)) )
      {
        goto LABEL_212;
      }
      v92 = *v91;
      if ( a3[3] )
      {
        goto LABEL_212;
      }
      SURFREF::SURFREF((SURFREF *)v107, *v91);
      v93 = v108;
      a3[3] = (__int64 *)v92;
      INC_SHARE_REF_CNT(v93);
      SURFREF::~SURFREF((SURFREF *)v107);
      DEVLOCKBLTOBJ::bUnMapSrcSurfaceView(this);
      DEVLOCKBLTOBJ::bDisposeSrcDco(this);
      LOBYTE(v94) = 5;
      GrepSelectBitmap((__int64)v105, (__int64)a3, *((_QWORD *)*v91 + 4), v94);
      if ( v106 )
      {
        v97 = GreGetCurrentThread((__int64)v96, v95);
        v98 = v97;
        if ( !v97 || *((_QWORD *)v97 + 41) )
        {
          goto LABEL_212;
        }
        if ( !*((_DWORD *)this + 22) )
        {
          PushThreadGuardedObject((__int64)this + 56, 0LL, (__int64)DEVLOCKBLTOBJ::TmpSrcThreadCleanup);
          *((_DWORD *)this + 22) = 1;
          v91 = (struct SURFACE **)((char *)this + 40);
        }
        v99 = (__int64)*v91 + 24;
        if ( !*v91 )
        {
          v99 = 0LL;
        }
        *((_QWORD *)v98 + 41) = v99;
        v96 = *a3;
        if ( (*((_DWORD *)*a3 + 9) & 0x4000) == 0 )
        {
          TraceLoggingWriteUnsupportedGdiUsage(
            16,
            *(unsigned int *)(v96[62] + 112),
            *(unsigned __int16 *)(v96[62] + 100),
            v106,
            0LL);
        }
      }
      if ( (*((_DWORD *)this + 28) & 0x200000) != 0 )
      {
        GreReleaseSemaphoreExclusive<2>((Gre::Base *)v96);
        *((_DWORD *)this + 28) &= ~0x200000u;
      }
      else if ( *((_QWORD *)this + 1) )
      {
        GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*((_QWORD *)this + 4));
      }
      v79 = *((_QWORD *)this + 2) == 0LL;
      *((_QWORD *)this + 1) = 0LL;
      *((_QWORD *)this + 4) = 0LL;
      if ( !v79 )
      {
        GreReleaseSemaphoreShared<1,>((__int64 *)v9);
        *((_QWORD *)this + 2) = 0LL;
      }
    }
LABEL_141:
    v65 = *((_DWORD *)this + 28);
    if ( (v65 & 0x1000) == 0 && (v65 & 0x80000) == 0 )
    {
      return 1LL;
    }
    v66 = *((_QWORD *)this + 15);
    if ( v66 )
    {
      goto LABEL_156;
    }
    LOBYTE(v36) = 1;
    v67 = HmgLockEx2(*((_QWORD *)this + 17), **a2, (__int64)v36, *((unsigned int *)this + 38));
    *((_QWORD *)this + 15) = v67;
    v68 = (OBJECT *)v67;
    if ( v67 )
    {
      if ( (*((_DWORD *)this + 38) & 2) != 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v67 + 48) + 40LL) & 0x8000) != 0 )
        {
          v102 = *(_DWORD *)(v67 + 2112);
          if ( v102 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
          {
            goto LABEL_148;
          }
          v68 = (OBJECT *)*((_QWORD *)this + 15);
        }
        OBJECT::InterlockedDecrementExclusiveLockCount(v68);
        *((_QWORD *)this + 15) = 0LL;
        goto LABEL_148;
      }
      if ( *(_DWORD *)(v67 + 2112) )
      {
        *(_DWORD *)(v67 + 2112) = 0;
      }
    }
    else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() != 1 )
    {
      GrepAuditBehaviorRestrictionViolations(1LL);
    }
LABEL_148:
    v69 = *((_QWORD *)this + 15);
    if ( v69 )
    {
      if ( (*(_DWORD *)(v69 + 44) & 2) == 0 )
      {
        if ( (*((_DWORD *)this + 38) & 2) == 0 )
        {
          UserAttr = XDCOBJ::GetUserAttr((__int64)this + 120);
          if ( UserAttr )
          {
            if ( !(unsigned int)DC::SaveAttributes(*((_QWORD *)this + 15), UserAttr) )
            {
              OBJECT::InterlockedDecrementExclusiveLockCount(*((OBJECT **)this + 15));
              *((_QWORD *)this + 15) = 0LL;
              goto LABEL_154;
            }
          }
        }
        *(_DWORD *)(*((_QWORD *)this + 15) + 44LL) |= 2u;
        *((_DWORD *)this + 32) = 1;
      }
      v90 = (DC *)*((_QWORD *)this + 15);
      if ( (*((_DWORD *)v90 + 130) & 4) != 0 )
      {
        DC::vMarkTransformDirty(v90);
      }
    }
LABEL_154:
    v66 = *((_QWORD *)this + 15);
    if ( !v66 )
    {
      goto LABEL_157;
    }
    *((_BYTE *)this + 193) = 0;
LABEL_156:
    *(_DWORD *)(v66 + 40) |= 2u;
    *((_BYTE *)this + 192) = 1;
LABEL_157:
    v71 = **a3;
    if ( v71 == **a2 )
    {
      return 1LL;
    }
    v72 = (OBJECT **)((char *)this + 200);
    v73 = (OBJECT *)*((_QWORD *)this + 25);
    if ( v73 )
    {
LABEL_3:
      *((_DWORD *)v73 + 10) |= 2u;
      *((_BYTE *)this + 272) = 1;
      return 1LL;
    }
    LOBYTE(v36) = 1;
    v74 = HmgLockEx2(*((_QWORD *)this + 27), v71, (__int64)v36, *((unsigned int *)this + 58));
    *v72 = (OBJECT *)v74;
    v75 = (OBJECT *)v74;
    if ( v74 )
    {
      if ( (*((_DWORD *)this + 58) & 2) != 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v74 + 48) + 40LL) & 0x8000) != 0 )
        {
          v103 = *(_DWORD *)(v74 + 2112);
          if ( v103 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
          {
            goto LABEL_163;
          }
          v75 = (OBJECT *)*((_QWORD *)this + 25);
        }
        OBJECT::InterlockedDecrementExclusiveLockCount(v75);
        *v72 = 0LL;
        goto LABEL_163;
      }
      if ( *(_DWORD *)(v74 + 2112) )
      {
        *(_DWORD *)(v74 + 2112) = 0;
      }
    }
    else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() != 1 )
    {
      GrepAuditBehaviorRestrictionViolations(1LL);
    }
LABEL_163:
    if ( *v72 )
    {
      if ( (*((_DWORD *)*v72 + 11) & 2) == 0 )
      {
        if ( (*((_DWORD *)this + 58) & 2) == 0 )
        {
          v76 = XDCOBJ::GetUserAttr((__int64)v72);
          if ( v76 )
          {
            if ( !(unsigned int)DC::SaveAttributes((__int64)*v72, v76) )
            {
              OBJECT::InterlockedDecrementExclusiveLockCount(*v72);
              *v72 = 0LL;
              goto LABEL_169;
            }
          }
        }
        *((_DWORD *)*v72 + 11) |= 2u;
        *((_DWORD *)this + 52) = 1;
      }
      if ( (*((_DWORD *)*v72 + 130) & 4) != 0 )
      {
        DC::vMarkTransformDirty(*v72);
      }
    }
LABEL_169:
    v73 = *v72;
    if ( !*v72 )
    {
      return 1LL;
    }
    *((_BYTE *)this + 273) = 0;
    goto LABEL_3;
  }
  if ( v52 < v54 )
  {
    *((_DWORD *)this + 28) |= 0x8000u;
    if ( (*((_DWORD *)*a3 + 9) & 0x200) != 0 )
    {
      XDCOBJ::vLock((DEVLOCKBLTOBJ *)((char *)this + 200), **a3, (__int64)v36);
      if ( *((_QWORD *)this + 25) && *((_BYTE *)this + 273) )
      {
        v64 = *((_DWORD *)*a3 + 9);
        if ( (v64 & 1) != 0 && (v64 & 0x4000) == 0 && *((_QWORD *)this + 35) && !*((_QWORD *)this + 39) )
        {
          *(_DWORD *)(*((_QWORD *)this + 25) + 36LL) |= 0x4000u;
          DC::pSurface(*((DC **)this + 25), *((struct SURFACE **)this + 35));
          *((_DWORD *)this + 28) |= 0x20u;
        }
        if ( !(unsigned int)DEVLOCKBLTOBJ::bMapSrcSurfaceView(this) )
        {
          v55 = 1;
          *(_DWORD *)(*((_QWORD *)this + 25) + 44LL) |= 1u;
        }
LABEL_105:
        _InterlockedOr(v104, 0);
        v56 = *a2;
        v57 = 1;
        if ( (*((_DWORD *)*a2 + 9) & 0x200) == 0 )
        {
LABEL_116:
          *((_QWORD *)this + 15) = 0LL;
          goto LABEL_137;
        }
        v58 = v56[6];
        v59 = HmgLockEx2(*((_QWORD *)this + 17), *v56, 1LL, *((unsigned int *)this + 38));
        *((_QWORD *)this + 15) = v59;
        v60 = (OBJECT *)v59;
        if ( !v59 )
        {
          if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() != 1 )
          {
            GrepAuditBehaviorRestrictionViolations(1LL);
          }
          goto LABEL_110;
        }
        if ( (*((_DWORD *)this + 38) & 2) == 0 )
        {
          if ( *(_DWORD *)(v59 + 2112) )
          {
            *(_DWORD *)(v59 + 2112) = 0;
          }
          goto LABEL_110;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v59 + 48) + 40LL) & 0x8000) != 0 )
        {
          v101 = *(_DWORD *)(v59 + 2112);
          if ( v101 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
          {
LABEL_110:
            if ( *((_QWORD *)this + 15) )
            {
              v61 = XDCOBJ::SaveAttributes((DEVLOCKBLTOBJ *)((char *)this + 120));
              v62 = (DC *)*((_QWORD *)this + 15);
              if ( v61 )
              {
                if ( (*((_DWORD *)v62 + 130) & 4) != 0 )
                {
                  DC::vMarkTransformDirty(v62);
                }
              }
              else
              {
                OBJECT::InterlockedDecrementExclusiveLockCount(v62);
                *((_QWORD *)this + 15) = 0LL;
              }
            }
            goto LABEL_114;
          }
          v60 = (OBJECT *)*((_QWORD *)this + 15);
        }
        OBJECT::InterlockedDecrementExclusiveLockCount(v60);
        *((_QWORD *)this + 15) = 0LL;
LABEL_114:
        v63 = *(_QWORD *)(v58 + 1408);
        if ( *((_QWORD *)this + 15) && *((_BYTE *)this + 193) )
        {
          v85 = *((_DWORD *)*a2 + 9);
          if ( (v85 & 1) != 0 && (v85 & 0x4000) == 0 && v63 && !*((_QWORD *)this + 36) )
          {
            *(_DWORD *)(*((_QWORD *)this + 15) + 36LL) |= 0x4000u;
            DC::pSurface(*((DC **)this + 15), (struct SURFACE *)(v63 - 24));
            *((_DWORD *)this + 28) |= 0x10u;
          }
          if ( !(unsigned int)DEVLOCKBLTOBJ::bMapTrgSurfaceView(this) )
          {
            *(_DWORD *)(*((_QWORD *)this + 15) + 44LL) |= 1u;
            goto LABEL_212;
          }
          goto LABEL_138;
        }
        v57 = 0;
        goto LABEL_116;
      }
      v55 = 1;
    }
    *((_QWORD *)this + 25) = 0LL;
    goto LABEL_105;
  }
  if ( (*((_DWORD *)v53 + 9) & 0x200) == 0 )
  {
    goto LABEL_194;
  }
  v80 = v53[6];
  XDCOBJ::vLock((DEVLOCKBLTOBJ *)((char *)this + 120), *v53, (__int64)v36);
  v81 = *(_QWORD *)(v80 + 1408);
  if ( !*((_QWORD *)this + 15) || !*((_BYTE *)this + 193) )
  {
    v55 = 1;
LABEL_194:
    *((_QWORD *)this + 15) = 0LL;
    goto LABEL_227;
  }
  v86 = *((_DWORD *)*a2 + 9);
  if ( (v86 & 1) != 0 && (v86 & 0x4000) == 0 && v81 && !*((_QWORD *)this + 36) )
  {
    *(_DWORD *)(*((_QWORD *)this + 15) + 36LL) |= 0x4000u;
    DC::pSurface(*((DC **)this + 15), (struct SURFACE *)(v81 - 24));
    *((_DWORD *)this + 28) |= 0x10u;
  }
  if ( !(unsigned int)DEVLOCKBLTOBJ::bMapTrgSurfaceView(this) )
  {
    v55 = 1;
    *(_DWORD *)(*((_QWORD *)this + 15) + 44LL) |= 1u;
  }
LABEL_227:
  _InterlockedOr(v104, 0);
  v57 = 1;
  if ( (*((_DWORD *)*a3 + 9) & 0x200) == 0 )
  {
    goto LABEL_136;
  }
  XDCOBJ::vLock((DEVLOCKBLTOBJ *)((char *)this + 200), **a3, (__int64)v36);
  if ( !*((_QWORD *)this + 25) || !*((_BYTE *)this + 273) )
  {
    v57 = 0;
LABEL_136:
    *((_QWORD *)this + 25) = 0LL;
LABEL_137:
    if ( !v57 )
    {
      goto LABEL_212;
    }
    goto LABEL_138;
  }
  v87 = *((_DWORD *)*a3 + 9);
  if ( (v87 & 1) != 0 && (v87 & 0x4000) == 0 && *((_QWORD *)this + 35) && !*((_QWORD *)this + 39) )
  {
    *(_DWORD *)(*((_QWORD *)this + 25) + 36LL) |= 0x4000u;
    DC::pSurface(*((DC **)this + 25), *((struct SURFACE **)this + 35));
    *((_DWORD *)this + 28) |= 0x20u;
  }
  if ( (unsigned int)DEVLOCKBLTOBJ::bMapSrcSurfaceView(this) )
  {
    goto LABEL_138;
  }
  *(_DWORD *)(*((_QWORD *)this + 25) + 44LL) |= 1u;
  *((_DWORD *)this + 28) &= ~1u;
  return 0LL;
}
