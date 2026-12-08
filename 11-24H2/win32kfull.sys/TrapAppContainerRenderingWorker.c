/*
 * XREFs of ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     TrapAppContainerRenderingWrap
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepIsLockOwnedByCurrentThread@$01USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$02@@QEAA@XZ
 *     ??0OPTAPIDCOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ?bRedirectionBitmap@SURFACE@@QEAAHXZ
 *     ?GrepCreateCompatibleBitmap@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKPEAU_LUID@@PEAG@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 */

char __fastcall TrapAppContainerRenderingWorker(__int64 **a1, HSURF *a2, HSURF *a3, unsigned int *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  Gre::Base **CurrentThreadWin32Thread; // rax
  Gre::Base *v11; // rcx
  __int64 v12; // rdx
  bool v13; // zf
  __int64 v14; // rax
  struct Gre::Base::SESSION_GLOBALS *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdi
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v20; // rcx
  __int64 *v21; // rax
  _QWORD *v22; // rax
  __int64 *v23; // rax
  __int64 *v24; // r13
  unsigned int v25; // esi
  unsigned int v26; // edi
  __int64 v27; // rdx
  __int64 v28; // rdi
  SURFACE *v29; // rax
  __int64 v30; // rdx
  unsigned int v31; // esi
  unsigned int v32; // edi
  __int64 v33; // rdx
  __int64 CompatibleBitmap; // rdi
  SURFACE *v35; // rax
  __int64 v36; // rdx
  SURFACE *v37; // rcx
  SURFACE *v38; // rcx
  char v39; // [rsp+30h] [rbp-D0h]
  __int64 v40; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v41[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct SURFACE *v42; // [rsp+60h] [rbp-A0h]
  __int64 v43; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v44[2]; // [rsp+70h] [rbp-90h] BYREF
  SURFACE *v45; // [rsp+90h] [rbp-70h]
  _QWORD v46[5]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v47[32]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v48[40]; // [rsp+E8h] [rbp-18h] BYREF
  char v49; // [rsp+110h] [rbp+10h]
  _BYTE v50[96]; // [rsp+120h] [rbp+20h] BYREF

  *a2 = 0LL;
  if ( !(unsigned int)UserIsCurrentProcessImmersiveAppContainer() )
  {
    return 1;
  }
  CurrentThreadWin32Thread = (Gre::Base **)PsGetCurrentThreadWin32Thread(v9, v8);
  if ( CurrentThreadWin32Thread )
  {
    v11 = *CurrentThreadWin32Thread;
    v12 = 0LL;
    v13 = *CurrentThreadWin32Thread == 0LL;
    v14 = (__int64)*CurrentThreadWin32Thread + 8;
    if ( !v13 )
    {
      v12 = v14;
    }
    if ( v12 && (*(_DWORD *)(v12 + 344) & 4) != 0 )
    {
      return 1;
    }
  }
  v16 = Gre::Base::Globals(v11);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v40, v16);
  v18 = (*a1)[62];
  if ( !v18 )
  {
    goto LABEL_14;
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v17);
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process = 0LL;
  }
  if ( *(_QWORD **)(v18 + 640) == CurrentProcessWin32Process && *(int *)(v18 + 112) >= 0 )
  {
    goto LABEL_14;
  }
  v21 = *a1;
  if ( (*a1)[59] && *((_DWORD *)v21 + 122) && !*((_DWORD *)v21 + 123) )
  {
    v22 = (_QWORD *)PsGetCurrentProcessWin32Process(v20);
    if ( v22 && !*v22 )
    {
      v22 = 0LL;
    }
    if ( v22 == (_QWORD *)(*a1)[60] )
    {
LABEL_14:
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v40);
      return 1;
    }
  }
  memset(v44, 0, sizeof(v44));
  PushThreadGuardedObject(
    (__int64)v44,
    (__int64)v44,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v45 = 0LL;
  memset(v41, 0, sizeof(v41));
  PushThreadGuardedObject(
    (__int64)v41,
    (__int64)v41,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v23 = *a1;
  v24 = a1[2];
  v42 = 0LL;
  if ( (*((_DWORD *)v23 + 9) & 0x200) == 0 )
  {
    v31 = *(_DWORD *)(v18 + 56);
    v32 = *(_DWORD *)(v18 + 60);
    OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v46, (struct Gre::Base::SESSION_GLOBALS **)a1);
    ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v50);
    CompatibleBitmap = GrepCreateCompatibleBitmap((struct OPTAPIDCOBJ *)v46, v31, v32, 0, 0LL, 0LL);
    if ( CompatibleBitmap )
    {
      LOBYTE(v33) = 5;
      v35 = (SURFACE *)HmgShareLock(*(_QWORD *)(*a1)[62], v33);
      LOBYTE(v36) = 5;
      v45 = v35;
      v42 = (struct SURFACE *)HmgShareLock(CompatibleBitmap, v36);
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v50);
      if ( v49 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v46);
      }
      v46[0] = 0LL;
      PopThreadGuardedObject((__int64)v48);
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v46);
      PopThreadGuardedObject((__int64)v47);
      goto LABEL_35;
    }
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v50);
    if ( v49 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v46);
    }
    v46[0] = 0LL;
    PopThreadGuardedObject((__int64)v48);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v46);
    PopThreadGuardedObject((__int64)v47);
    if ( v42 )
    {
      DEC_SHARE_REF_CNT((__int64)v42);
    }
    PopThreadGuardedObject((__int64)v41);
    v38 = v45;
    if ( !v45 )
    {
LABEL_50:
      PopThreadGuardedObject((__int64)v44);
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v40);
      return 0;
    }
LABEL_56:
    DEC_SHARE_REF_CNT((__int64)v38);
    goto LABEL_50;
  }
  v39 = 0;
  if ( !(unsigned int)GreGetLockCount()
    && !GrepIsLockOwnedByCurrentThread<2,Gre::Base::SESSION_GLOBALS>((_ERESOURCE **)v24) )
  {
    GreAcquireSemaphore<2,>(v24);
    v39 = 1;
  }
  SEMOBJSHARED<3>::SEMOBJSHARED<3>((Gre::Base *)&v43);
  DC::vSetRendering((__int64)*a1);
  v25 = *(_DWORD *)(v18 + 56);
  v26 = *(_DWORD *)(v18 + 60);
  OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v46, (struct Gre::Base::SESSION_GLOBALS **)a1);
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v50);
  v28 = GrepCreateCompatibleBitmap((struct OPTAPIDCOBJ *)v46, v25, v26, 0, 0LL, 0LL);
  if ( !v28 )
  {
    DC::vClearRendering((DC *)*a1);
    if ( v39 )
    {
      GreReleaseSemaphoreShared<2,>(v24);
    }
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v50);
    if ( v49 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v46);
    }
    v46[0] = 0LL;
    PopThreadGuardedObject((__int64)v48);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v46);
    PopThreadGuardedObject((__int64)v47);
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v43);
    if ( v42 )
    {
      DEC_SHARE_REF_CNT((__int64)v42);
    }
    PopThreadGuardedObject((__int64)v41);
    v38 = v45;
    if ( !v45 )
    {
      goto LABEL_50;
    }
    goto LABEL_56;
  }
  LOBYTE(v27) = 5;
  v29 = (SURFACE *)HmgShareLock(*(_QWORD *)(*a1)[62], v27);
  LOBYTE(v30) = 5;
  v45 = v29;
  v42 = (struct SURFACE *)HmgShareLock(v28, v30);
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v50);
  if ( v49 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v46);
  }
  v46[0] = 0LL;
  PopThreadGuardedObject((__int64)v48);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v46);
  PopThreadGuardedObject((__int64)v47);
  GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v43);
  if ( v39 )
  {
    GreReleaseSemaphoreShared<2,>(v24);
  }
LABEL_35:
  v37 = v45;
  *a2 = *(HSURF *)v45;
  *a3 = *(HSURF *)v42;
  INC_SHARE_REF_CNT((__int64)v37);
  if ( (*((_DWORD *)*a1 + 9) & 0x4000) != 0 && (unsigned int)SURFACE::bRedirectionBitmap(v45) )
  {
    ++*((_DWORD *)v42 + 81);
  }
  (*a1)[63] = (__int64)*a2;
  DC::pSurface((DC *)*a1, v42);
  INC_SHARE_REF_CNT((__int64)v42);
  if ( a4 )
  {
    *a4 = *((_DWORD *)*a1 + 9) & 0xE0;
    *((_DWORD *)*a1 + 9) &= 0xFFFFFF1F;
  }
  GreAcquireSemaphoreShared<1,>(v24);
  if ( v42 )
  {
    DEC_SHARE_REF_CNT((__int64)v42);
  }
  PopThreadGuardedObject((__int64)v41);
  if ( v45 )
  {
    DEC_SHARE_REF_CNT((__int64)v45);
  }
  PopThreadGuardedObject((__int64)v44);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v40);
  return 1;
}
