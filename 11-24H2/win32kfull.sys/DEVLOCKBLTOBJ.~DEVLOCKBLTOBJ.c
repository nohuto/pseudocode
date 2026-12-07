/*
 * XREFs of ??1DEVLOCKBLTOBJ@@QEAA@XZ
 * Callers:
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     ?GrepRectBlt@@YAHAEAVXDCOBJ@@PEAVERECTL@@@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 *     GreAlphaBlend
 *     GreGradientFill
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepIsLockOwnedByCurrentThread@$01USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepReleaseLockValidate@$00@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$01@@YAXXZ
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$02@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?bDisposeSrcDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bDisposeTrgDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?GrepUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?TmpSrcThreadCleanup@DEVLOCKBLTOBJ@@SAXPEAX@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     ?vUnMap@DEVLOCKBLTOBJ@@QEAAXXZ
 *     GreDereferenceObject
 */

void __fastcall DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ(DEVLOCKBLTOBJ *this, int a2)
{
  DEVLOCKBLTOBJ *v2; // rdi
  __int64 v3; // r8
  int v4; // edx
  __int64 *v5; // rsi
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rbx
  __int64 v13; // rbx
  struct Gre::Base::SESSION_GLOBALS *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rbx
  DC *v22; // rcx
  struct Gre::Base::SESSION_GLOBALS *v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rbx
  struct Gre::Base::SESSION_GLOBALS *v27; // rax
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rbx
  Gre::Base *v35; // rcx
  struct Gre::Base::SESSION_GLOBALS *v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rax
  char v39; // r14
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  char v43; // r14
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // r9
  _QWORD *v49; // rdx
  signed __int32 v50[8]; // [rsp+0h] [rbp-A9h] BYREF
  __int64 v51; // [rsp+20h] [rbp-89h]
  __int128 v52; // [rsp+30h] [rbp-79h] BYREF
  __int128 v53; // [rsp+40h] [rbp-69h]
  __int64 *v54; // [rsp+50h] [rbp-59h]
  __int128 v55; // [rsp+58h] [rbp-51h] BYREF
  __int128 v56; // [rsp+68h] [rbp-41h]
  struct SURFACE *v57; // [rsp+78h] [rbp-31h]
  DC *v58; // [rsp+80h] [rbp-29h] BYREF
  int v59; // [rsp+88h] [rbp-21h]
  struct Gre::Base::SESSION_GLOBALS *v60; // [rsp+90h] [rbp-19h]
  __int64 v61; // [rsp+98h] [rbp-11h]
  int v62; // [rsp+A0h] [rbp-9h]
  _OWORD v63[2]; // [rsp+A8h] [rbp-1h] BYREF
  char v64[16]; // [rsp+D0h] [rbp+27h] BYREF
  __int64 v65; // [rsp+110h] [rbp+67h] BYREF
  __int64 v66; // [rsp+118h] [rbp+6Fh] BYREF

  v2 = this;
  if ( _bittest((const signed __int32 *)this + 28, 0xCu) )
  {
    DEVLOCKBLTOBJ::vUnMap(this, a2);
    this = (DEVLOCKBLTOBJ *)((char *)v2 + 120);
    v3 = *((_QWORD *)v2 + 15);
    if ( v3 )
    {
      if ( *((_BYTE *)v2 + 193) )
      {
        v4 = *((_DWORD *)v2 + 28);
        if ( (v4 & 0x1000) != 0
          && (*(_DWORD *)(v3 + 36) & 0x4000) != 0
          && *(_QWORD *)(v3 + 472)
          && *(_DWORD *)(v3 + 488) )
        {
          GrepUpdateSpriteDevLockEnd((struct tagPOINT **)this, v4 & 0x40000);
        }
      }
    }
  }
  v5 = (__int64 *)((char *)v2 + 40);
  if ( *((_QWORD *)v2 + 5) )
  {
    CAutoTGO::vUnguard((DEVLOCKBLTOBJ *)((char *)v2 + 56));
    DEVLOCKBLTOBJ::TmpSrcThreadCleanup(0LL, v47);
    v49 = (_QWORD *)*((_QWORD *)v2 + 13);
    if ( *v49 )
    {
      LOBYTE(v48) = 5;
      GrepSelectBitmap((__int64)v64, (__int64)v49, *((_QWORD *)v2 + 12), v48);
    }
    if ( *v5 )
    {
      DEC_SHARE_REF_CNT(*v5);
    }
    bDeleteSurface(*(_QWORD *)(*v5 + 32));
    *v5 = 0LL;
    *((_QWORD *)v2 + 13) = 0LL;
  }
  v6 = *((_DWORD *)v2 + 28);
  if ( (v6 & 0x1000) != 0 )
  {
    if ( (v6 & 0x8000) != 0 )
    {
      DEVLOCKBLTOBJ::bDisposeTrgDco(v2);
      _InterlockedOr(v50, 0);
      DEVLOCKBLTOBJ::bDisposeSrcDco(v2);
      *((_DWORD *)v2 + 28) &= ~0x8000u;
    }
    else
    {
      DEVLOCKBLTOBJ::bDisposeSrcDco(v2);
      _InterlockedOr(v50, 0);
      DEVLOCKBLTOBJ::bDisposeTrgDco(v2);
    }
    GreDecLockCount();
    *((_DWORD *)v2 + 28) &= ~0x1000u;
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v8, v7);
    if ( CurrentThreadWin32Thread )
    {
      v10 = *CurrentThreadWin32Thread;
    }
    else
    {
      v10 = 0LL;
    }
    this = (DEVLOCKBLTOBJ *)((v10 + 8) & -(__int64)(v10 != 0));
    if ( this )
    {
      *((_QWORD *)this + 38) = 0LL;
      *((_QWORD *)this + 37) = 0LL;
    }
  }
  else if ( (v6 & 0x80000) != 0 )
  {
    GreDecLockCount();
    *((_DWORD *)v2 + 28) &= ~0x80000u;
  }
  if ( *(_QWORD *)v2 )
  {
    if ( (*((_DWORD *)v2 + 28) & 0x100000) != 0 )
    {
      GreReleaseSemaphoreExclusive<2>(this);
      *((_DWORD *)v2 + 28) &= ~0x100000u;
    }
    else
    {
      GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*((_QWORD *)v2 + 3));
    }
  }
  if ( *((_QWORD *)v2 + 1) )
  {
    if ( (*((_DWORD *)v2 + 28) & 0x200000) != 0 )
    {
      GreReleaseSemaphoreExclusive<2>(this);
      *((_DWORD *)v2 + 28) &= ~0x200000u;
    }
    else
    {
      GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*((_QWORD *)v2 + 4));
    }
  }
  v11 = *((_DWORD *)v2 + 28);
  if ( (v11 & 8) != 0 )
  {
    *((_DWORD *)v2 + 28) = v11 & 0xFFFFFFF7;
  }
  v12 = *((_QWORD *)v2 + 2);
  if ( v12 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DynamicModeChange", *((_QWORD *)v2 + 2));
    GrepReleaseLockValidate<1>();
    GreReleaseSemaphoreSharedInternal(v12);
  }
  if ( *((_QWORD *)v2 + 37) )
  {
    v13 = *((_QWORD *)v2 + 38);
    v14 = Gre::Base::Globals(this);
    v61 = 0LL;
    v60 = v14;
    v58 = 0LL;
    v59 = 0;
    v62 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v63);
    XDCOBJ::vLock((XDCOBJ *)&v58, v13, v15);
    v52 = 0LL;
    v53 = 0LL;
    PushThreadGuardedObject(
      (__int64)&v52,
      (__int64)&v52,
      (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
    v54 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    PushThreadGuardedObject(
      (__int64)&v55,
      (__int64)&v55,
      (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
    v16 = *((_QWORD *)v2 + 36);
    LOBYTE(v17) = 5;
    v57 = 0LL;
    v18 = (__int64 *)HmgShareLock(v16, v17);
    v19 = *((_QWORD *)v2 + 37);
    LOBYTE(v20) = 5;
    v54 = v18;
    v57 = (struct SURFACE *)HmgShareLock(v19, v20);
    v21 = *v54;
    DC::pSurface(v58, v57);
    DEC_SHARE_REF_CNT((__int64)v54);
    v54 = 0LL;
    DEC_SHARE_REF_CNT((__int64)v57);
    v57 = 0LL;
    GreDereferenceObject(v21, 1u);
    *((_QWORD *)v2 + 38) = 0LL;
    *((_QWORD *)v2 + 36) = 0LL;
    if ( v2 != (DEVLOCKBLTOBJ *)-116LL )
    {
      v22 = v58;
      *((_DWORD *)v58 + 9) |= *((_DWORD *)v2 + 29);
    }
    v23 = Gre::Base::Globals(v22);
    if ( (*((_DWORD *)v58 + 9) & 0x200) != 0 )
    {
      v39 = 0;
      if ( !(unsigned int)GreGetLockCount()
        && !GrepIsLockOwnedByCurrentThread<2,Gre::Base::SESSION_GLOBALS>((_ERESOURCE **)v23) )
      {
        GreAcquireSemaphoreShared<2,>(v23);
        v39 = 1;
      }
      SEMOBJSHARED<3>::SEMOBJSHARED<3>((Gre::Base *)&v65);
      v40 = *((_QWORD *)v2 + 37);
      LOBYTE(v51) = 5;
      v41 = HmgShareUnlockRemoveObject(v40, 0LL, 0LL, 0LL, v51);
      if ( v41 )
      {
        SURFACE::bDeleteSurface(v41, 0LL, 1LL);
      }
      *((_QWORD *)v58 + 63) = 0LL;
      DC::vClearRendering(v58);
      v42 = v65;
      *((_QWORD *)v2 + 37) = 0LL;
      GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v42);
      if ( v39 )
      {
        GreReleaseSemaphoreShared<2,>((__int64 *)v23);
      }
    }
    else
    {
      v24 = *((_QWORD *)v2 + 37);
      LOBYTE(v51) = 5;
      v25 = HmgShareUnlockRemoveObject(v24, 0LL, 0LL, 0LL, v51);
      if ( v25 )
      {
        SURFACE::bDeleteSurface(v25, 0LL, 1LL);
      }
      *((_QWORD *)v58 + 63) = 0LL;
      *((_QWORD *)v2 + 37) = 0LL;
    }
    GreReleaseSemaphoreShared<1,>((__int64 *)v23);
    if ( v57 )
    {
      DEC_SHARE_REF_CNT((__int64)v57);
    }
    PopThreadGuardedObject((__int64)&v55);
    if ( v54 )
    {
      DEC_SHARE_REF_CNT((__int64)v54);
    }
    PopThreadGuardedObject((__int64)&v52);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v58);
    PopThreadGuardedObject((__int64)v63);
  }
  if ( *((_QWORD *)v2 + 40) )
  {
    v26 = *((_QWORD *)v2 + 41);
    v27 = Gre::Base::Globals(this);
    v61 = 0LL;
    v60 = v27;
    v58 = 0LL;
    v59 = 0;
    v62 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v63);
    XDCOBJ::vLock((XDCOBJ *)&v58, v26, v28);
    v52 = 0LL;
    v53 = 0LL;
    PushThreadGuardedObject(
      (__int64)&v52,
      (__int64)&v52,
      (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
    v54 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    PushThreadGuardedObject(
      (__int64)&v55,
      (__int64)&v55,
      (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
    v29 = *((_QWORD *)v2 + 39);
    LOBYTE(v30) = 5;
    v57 = 0LL;
    v31 = (__int64 *)HmgShareLock(v29, v30);
    v32 = *((_QWORD *)v2 + 40);
    LOBYTE(v33) = 5;
    v54 = v31;
    v57 = (struct SURFACE *)HmgShareLock(v32, v33);
    v34 = *v54;
    DC::pSurface(v58, v57);
    DEC_SHARE_REF_CNT((__int64)v54);
    v54 = 0LL;
    DEC_SHARE_REF_CNT((__int64)v57);
    v57 = 0LL;
    GreDereferenceObject(v34, 1u);
    *((_QWORD *)v2 + 41) = 0LL;
    *((_QWORD *)v2 + 39) = 0LL;
    v36 = Gre::Base::Globals(v35);
    if ( (*((_DWORD *)v58 + 9) & 0x200) != 0 )
    {
      v43 = 0;
      if ( !(unsigned int)GreGetLockCount()
        && !GrepIsLockOwnedByCurrentThread<2,Gre::Base::SESSION_GLOBALS>((_ERESOURCE **)v36) )
      {
        GreAcquireSemaphoreShared<2,>(v36);
        v43 = 1;
      }
      SEMOBJSHARED<3>::SEMOBJSHARED<3>((Gre::Base *)&v66);
      v44 = *((_QWORD *)v2 + 40);
      LOBYTE(v51) = 5;
      v45 = HmgShareUnlockRemoveObject(v44, 0LL, 0LL, 0LL, v51);
      if ( v45 )
      {
        SURFACE::bDeleteSurface(v45, 0LL, 1LL);
      }
      *((_QWORD *)v58 + 63) = 0LL;
      DC::vClearRendering(v58);
      v46 = v66;
      *((_QWORD *)v2 + 40) = 0LL;
      GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v46);
      if ( v43 )
      {
        GreReleaseSemaphoreShared<2,>((__int64 *)v36);
      }
    }
    else
    {
      v37 = *((_QWORD *)v2 + 40);
      LOBYTE(v51) = 5;
      v38 = HmgShareUnlockRemoveObject(v37, 0LL, 0LL, 0LL, v51);
      if ( v38 )
      {
        SURFACE::bDeleteSurface(v38, 0LL, 1LL);
      }
      *((_QWORD *)v58 + 63) = 0LL;
      *((_QWORD *)v2 + 40) = 0LL;
    }
    GreReleaseSemaphoreShared<1,>((__int64 *)v36);
    if ( v57 )
    {
      DEC_SHARE_REF_CNT((__int64)v57);
    }
    PopThreadGuardedObject((__int64)&v55);
    if ( v54 )
    {
      DEC_SHARE_REF_CNT((__int64)v54);
    }
    PopThreadGuardedObject((__int64)&v52);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v58);
    PopThreadGuardedObject((__int64)v63);
  }
  if ( *((_QWORD *)v2 + 25) )
  {
    DLODCOBJ::vUnlock((DEVLOCKBLTOBJ *)((char *)v2 + 200));
  }
  PopThreadGuardedObject((__int64)v2 + 240);
  if ( *((_QWORD *)v2 + 15) )
  {
    DLODCOBJ::vUnlock((DEVLOCKBLTOBJ *)((char *)v2 + 120));
  }
  PopThreadGuardedObject((__int64)v2 + 160);
  if ( *((_DWORD *)v2 + 22) )
  {
    PopThreadGuardedObject((__int64)v2 + 56);
    *((_DWORD *)v2 + 22) = 0;
  }
  SURFMEM::~SURFMEM((__int64)v2 + 40);
}
