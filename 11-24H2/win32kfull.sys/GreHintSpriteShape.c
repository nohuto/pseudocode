/*
 * XREFs of GreHintSpriteShape
 * Callers:
 *     ?vClearRendering@DC@@QEAAXXZ
 *     GreHintSpriteShapeDelayDelete
 *     HintSpriteShape
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DWMSPRITELOCK@@QEAA@AEAVPDEVOBJ@@HH@Z
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?bRedirectionBitmap@SURFACE@@QEAAHXZ
 *     ?CheckAndProcessWindowResizeComplete@@YAXPEAVDWMSPRITE@@HPEAH@Z
 *     ?CreateHLSURFClone@SFMLOGICALSURFACE@@SAPEAUHLSURF__@@PEAUHDEV__@@PEAV1@HHH@Z
 *     ?GdiHintSpriteShape@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHBITMAP__@@HH@Z
 *     ?hspLookupWindow@DWMSPRITEREF@@SAPEAUHSPRITE__@@PEAUHWND__@@@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?SetLogicalSurface@DWMSPRITE@@QEAAXPEAUHDEV__@@PEAVSFMLOGICALSURFACE@@@Z
 *     ?SetShape@SFMLOGICALSURFACE@@QEAAHPEAUHDEV__@@PEAU_SURFOBJ@@@Z
 *     ?StartSfmStateTracking@SFMLOGICALSURFACE@@QEAAXPEAUHDEV__@@PEAUSfmState@@H@Z
 *     __security_check_cookie
 *     DwmAsyncUpdateSprite
 *     IsDwmActive
 *     SFMLOGICALSURFACEREF_vDestructor
 */

__int64 __fastcall GreHintSpriteShape(HDEV a1, Gre::Base *a2, __int64 a3, __int64 a4, int a5, int a6, int a7)
{
  HBITMAP v7; // r12
  HDEV v8; // r14
  unsigned int v9; // r13d
  int v11; // edi
  __int64 v12; // r15
  Gre::Base *v13; // rcx
  struct Gre::Base::SESSION_GLOBALS *v14; // rbx
  __int64 v15; // rdx
  Gre::Base *v16; // rcx
  struct PDEVOBJ *v17; // rdx
  __int64 v18; // rcx
  Gre::Base *v19; // rcx
  __int64 v20; // rbx
  Gre::Base *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r12
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rdi
  struct SFMLOGICALSURFACE *v27; // rdi
  Gre::Base *v28; // rbx
  Gre::Base *v29; // rcx
  int v30; // edx
  int v31; // r8d
  int v32; // r9d
  int v33; // r8d
  __int64 HLSURFClone; // rax
  __int64 v36; // rdx
  HDEV v37; // rdx
  HDEV v38; // rdx
  __int64 v39; // rax
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __int64 v53; // rax
  int v54; // eax
  struct Gre::Base::SESSION_GLOBALS *v55; // rax
  __int64 v56; // r8
  __int64 v57; // r9
  _DWORD *v58; // rcx
  int v59; // ecx
  int v60; // ebx
  __int64 v61; // r15
  char v62; // dl
  int v63; // r14d
  __int64 v64; // rcx
  __int64 v65; // rdi
  __int64 v66; // rsi
  int v67; // ebx
  __int64 v68; // rdx
  int v69; // ebx
  void *v70; // rax
  int v71; // [rsp+60h] [rbp-A0h]
  int v72; // [rsp+64h] [rbp-9Ch]
  int v73; // [rsp+68h] [rbp-98h]
  int v74; // [rsp+6Ch] [rbp-94h]
  int v75; // [rsp+70h] [rbp-90h]
  Gre::Base *v76; // [rsp+78h] [rbp-88h]
  _OWORD v80[2]; // [rsp+98h] [rbp-68h] BYREF
  OBJECT *v81; // [rsp+B8h] [rbp-48h]
  _OWORD v82[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v83; // [rsp+E0h] [rbp-20h]
  int v84; // [rsp+E8h] [rbp-18h]
  __int64 v85; // [rsp+F0h] [rbp-10h]
  char v86[8]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v87[2]; // [rsp+100h] [rbp+0h] BYREF
  char v88[8]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v89; // [rsp+118h] [rbp+18h] BYREF
  char v90; // [rsp+120h] [rbp+20h]
  _OWORD v91[2]; // [rsp+128h] [rbp+28h] BYREF
  struct SFMLOGICALSURFACE *v92; // [rsp+148h] [rbp+48h]
  int v93; // [rsp+150h] [rbp+50h]
  __int128 v94; // [rsp+160h] [rbp+60h] BYREF
  __int128 v95; // [rsp+170h] [rbp+70h]
  __int128 v96; // [rsp+180h] [rbp+80h]
  __int128 v97; // [rsp+190h] [rbp+90h]
  __int128 v98; // [rsp+1A0h] [rbp+A0h]
  __int128 v99; // [rsp+1B0h] [rbp+B0h]
  __int128 v100; // [rsp+1C0h] [rbp+C0h]
  __int128 v101; // [rsp+1D0h] [rbp+D0h]
  __int64 v102; // [rsp+1E0h] [rbp+E0h]

  v7 = (HBITMAP)a3;
  v8 = a1;
  v9 = 1;
  v85 = a4;
  v75 = 1;
  v72 = 0;
  v11 = 0;
  v12 = 0LL;
  memset(v91, 0, sizeof(v91));
  PushThreadGuardedObject(
    (__int64)v91,
    (__int64)v91,
    (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
  v92 = 0LL;
  v93 = 0;
  v14 = Gre::Base::Globals(v13);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(v87, v14);
  LOBYTE(v15) = a7 != 0;
  NEEDGRELOCK::vLock((__int64)v86, v15);
  if ( !a6 || !IsDwmActive(v16) )
  {
    goto LABEL_27;
  }
  v87[1] = (__int64)v8;
  DWMSPRITELOCK::DWMSPRITELOCK((DWMSPRITELOCK *)v88, v17, 0, 0);
  v18 = *(_QWORD *)v14 + 520LL;
  v90 = 0;
  v89 = v18;
  GreAcquireSemaphoreInternal(v18);
  GrepAcquireLockValidate<7>();
  if ( !IsDwmActive(v19) )
  {
    goto LABEL_26;
  }
  v75 = 0;
  memset(v80, 0, sizeof(v80));
  PushThreadGuardedObject(
    (__int64)v80,
    (__int64)v80,
    (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
  v81 = 0LL;
  v20 = DWMSPRITEREF::hspLookupWindow(a2);
  Gre::Base::Globals(v21);
  if ( v20 )
  {
    LOBYTE(v22) = 15;
    v23 = HmgLock(v20, v22);
    v81 = (OBJECT *)v23;
  }
  else
  {
    v23 = (__int64)v81;
  }
  if ( v23 )
  {
    v24 = *(_QWORD *)(v23 + 152);
    memset(v82, 0, sizeof(v82));
    PushThreadGuardedObject(
      (__int64)v82,
      (__int64)v82,
      (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
    v83 = 0LL;
    v84 = 1;
    if ( v24 && *(_QWORD *)v24 )
    {
      LOBYTE(v25) = 18;
      v83 = HmgLock(*(_QWORD *)v24, v25);
    }
    v26 = *(_QWORD *)(v24 + 184);
    if ( v26 && (unsigned int)SURFACE::bRedirectionBitmap((SURFACE *)(v26 - 24)) )
    {
      W32PIDLOCK::vLockSingleThread(v26 + 248);
      if ( *(_DWORD *)(v26 + 300) )
      {
        *(_QWORD *)(v26 + 304) = a1;
        *(_QWORD *)(v26 + 312) = a2;
        *(_QWORD *)(v26 + 320) = a3;
        v39 = *(_QWORD *)(a4 + 128);
        v40 = *(_OWORD *)(a4 + 16);
        v94 = *(_OWORD *)a4;
        v41 = *(_OWORD *)(a4 + 32);
        v95 = v40;
        v42 = *(_OWORD *)(a4 + 48);
        v96 = v41;
        v43 = *(_OWORD *)(a4 + 64);
        v97 = v42;
        v44 = *(_OWORD *)(a4 + 80);
        v98 = v43;
        v45 = *(_OWORD *)(a4 + 96);
        v99 = v44;
        v100 = v45;
        v101 = *(_OWORD *)(a4 + 112);
        v102 = v39;
        v46 = v95;
        *(_OWORD *)(v26 + 328) = v94;
        v47 = v96;
        *(_OWORD *)(v26 + 344) = v46;
        v48 = v97;
        *(_OWORD *)(v26 + 360) = v47;
        v49 = v98;
        *(_OWORD *)(v26 + 376) = v48;
        v50 = v99;
        *(_OWORD *)(v26 + 392) = v49;
        v51 = v100;
        *(_OWORD *)(v26 + 408) = v50;
        v52 = v101;
        v53 = v102;
        *(_OWORD *)(v26 + 424) = v51;
        *(_OWORD *)(v26 + 440) = v52;
        *(_QWORD *)(v26 + 456) = v53;
        *(_DWORD *)(v26 + 464) = a5;
        *(_DWORD *)(v26 + 468) = a6;
        v54 = *(_DWORD *)(v26 + 88);
        if ( (v54 & 0x2000000) == 0 )
        {
          *(_DWORD *)(v26 + 88) = v54 | 0x2000000;
          _InterlockedAdd(
            (volatile signed __int32 *)(*(_QWORD *)(W32GetSessionState(0x2000000, 128) + 96) + 4832LL),
            1u);
        }
        W32PIDLOCK::vUnlockSingleThread(v26 + 248);
        SFMLOGICALSURFACEREF_vDestructor((__int64)v82);
        PopThreadGuardedObject((__int64)v82);
        if ( v81 )
        {
          OBJECT::InterlockedDecrementExclusiveLockCount(v81);
        }
        goto LABEL_41;
      }
      W32PIDLOCK::vUnlockSingleThread(v26 + 248);
      v8 = a1;
    }
    if ( !*(_QWORD *)(v24 + 184) && (*(_DWORD *)(v24 + 244) & 1) == 0 )
    {
      v27 = (struct SFMLOGICALSURFACE *)v24;
      goto LABEL_14;
    }
    ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)&v94);
    HLSURFClone = SFMLOGICALSURFACE::CreateHLSURFClone(v8, (struct SFMLOGICALSURFACE *)v24, 0, a5 & 2, 1);
    if ( HLSURFClone )
    {
      LOBYTE(v36) = 18;
      v92 = (struct SFMLOGICALSURFACE *)HmgLock(HLSURFClone, v36);
    }
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)&v94);
    v27 = v92;
    if ( v92 )
    {
      DWMSPRITE::SetLogicalSurface((DWMSPRITE *)v23, v37, 0LL);
      DWMSPRITE::SetLogicalSurface((DWMSPRITE *)v23, v38, v27);
LABEL_14:
      v28 = (struct SFMLOGICALSURFACE *)((char *)v27 + 252);
      v76 = (struct SFMLOGICALSURFACE *)((char *)v27 + 252);
      v29 = (struct SFMLOGICALSURFACE *)((char *)v27 + 252);
      if ( a3 )
      {
        LOBYTE(v25) = 5;
        v12 = HmgReferenceCheckLock(a3, v25, 0LL) + 24;
        SFMLOGICALSURFACE::SetShape(v27, v8, (struct _SURFOBJ *)v12);
        *(_DWORD *)v28 |= 8u;
        if ( (*(_DWORD *)(v12 + 92) & 0x800) != 0 )
        {
          v74 = *(_DWORD *)(v12 + 640);
          *(_DWORD *)(v23 + 140) = *(_DWORD *)(v12 + 636);
          *(_DWORD *)(v23 + 144) = v74;
          *(_DWORD *)(v23 + 148) |= 0x20u;
        }
        else
        {
          *(_DWORD *)(v23 + 140) = 0;
          *(_DWORD *)(v23 + 144) = 0;
          *(_DWORD *)(v23 + 148) &= ~0x20u;
        }
        v29 = (struct SFMLOGICALSURFACE *)((char *)v27 + 252);
        goto LABEL_16;
      }
LABEL_15:
      *(_DWORD *)v28 &= ~1u;
      *(_DWORD *)v29 = *(_DWORD *)v28 & 0xFFFFFFF7;
LABEL_16:
      v30 = *(_DWORD *)(a4 + 8) - *(_DWORD *)a4;
      v31 = *(_DWORD *)(a4 + 12) - *(_DWORD *)(a4 + 4);
      if ( v12 )
      {
        *(_DWORD *)v29 |= 1u;
        v32 = v31 + *(_DWORD *)(v23 + 60);
        v33 = v30 + *(_DWORD *)(v23 + 56);
      }
      else
      {
        v32 = *(_DWORD *)(v23 + 60);
        v33 = *(_DWORD *)(v23 + 56);
      }
      *(_DWORD *)(v23 + 64) = v33;
      *(_DWORD *)(v23 + 68) = v32;
      if ( (*(_DWORD *)v29 & 1) != 0 && (*(_DWORD *)(v23 + 148) & 0x10) == 0 && (*(_DWORD *)v29 & 8) != 0 )
      {
        v55 = Gre::Base::Globals(v29);
        SFMLOGICALSURFACE::StartSfmStateTracking(v27, v8, *((struct SfmState **)v55 + 529));
        v58 = (_DWORD *)*((_QWORD *)v27 + 23);
        if ( v58 )
        {
          v71 = v58[8];
          v73 = v58[9];
          if ( (v58[23] & 1) != 0 )
          {
            v72 = 2;
          }
          else if ( (v58[22] & 0x800) != 0 )
          {
            v72 = 1;
          }
        }
        else
        {
          v72 = 0;
          v71 = 0;
          v73 = 0;
        }
        v59 = *(_DWORD *)(v23 + 148);
        v60 = v59 & 0xE;
        v61 = *(_QWORD *)(v23 + 104);
        v62 = v59;
        *(_QWORD *)(v23 + 104) = 0LL;
        v63 = *(_DWORD *)(v23 + 124);
        v64 = v59 & 1;
        v65 = *(_QWORD *)v27;
        v66 = *(_QWORD *)v23;
        v67 = v62 & 0x40 | (4 * v60);
        v68 = *(_DWORD *)v76 & 1;
        v69 = v64 | *(_DWORD *)v76 & 0xC | (2 * (v68 | v67));
        v70 = (void *)UserReferenceDwmApiPort(v64, v68, v56, v57);
        LODWORD(v65) = DwmAsyncUpdateSprite(v70, v66, v65, v69, v23 + 72, (__int128 *)v85, v72, v71, v73, v63 >= 1, v61);
        *(_DWORD *)v76 &= ~8u;
        v11 = (int)v65 >= 0;
      }
      else
      {
        v11 = 1;
      }
      if ( *(int *)(v23 + 124) >= 1 )
      {
        CheckAndProcessWindowResizeComplete((struct DWMSPRITE *)v23, 0, 0LL);
      }
      SFMLOGICALSURFACEREF_vDestructor((__int64)v82);
      PopThreadGuardedObject((__int64)v82);
      v23 = (__int64)v81;
      v8 = a1;
      goto LABEL_23;
    }
    if ( !a3 )
    {
      v27 = (struct SFMLOGICALSURFACE *)v24;
      SFMLOGICALSURFACE::SetShape((SFMLOGICALSURFACE *)v24, v8, 0LL);
      v28 = (Gre::Base *)(v24 + 252);
      v29 = v28;
      v76 = v28;
      goto LABEL_15;
    }
    SFMLOGICALSURFACEREF_vDestructor((__int64)v82);
    PopThreadGuardedObject((__int64)v82);
    if ( v81 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v81);
    }
    v9 = 0;
LABEL_41:
    v81 = 0LL;
    PopThreadGuardedObject((__int64)v80);
    SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)&v89);
    DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v88);
    goto LABEL_29;
  }
LABEL_23:
  if ( v23 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount((OBJECT *)v23);
  }
  v81 = 0LL;
  PopThreadGuardedObject((__int64)v80);
  v7 = (HBITMAP)a3;
LABEL_26:
  SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)&v89);
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v88);
  if ( v75 )
  {
LABEL_27:
    v11 = GdiHintSpriteShape(v8, (HWND)a2, v7, 0, 0);
  }
  v9 = v11;
LABEL_29:
  NEEDGRELOCK::vUnlock((__int64)v86);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v87[0]);
  SFMLOGICALSURFACEREF_vDestructor((__int64)v91);
  PopThreadGuardedObject((__int64)v91);
  return v9;
}
