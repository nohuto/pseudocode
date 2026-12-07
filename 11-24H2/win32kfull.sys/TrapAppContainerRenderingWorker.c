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
  __int64 v17; // rdi
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 *v19; // rax
  _QWORD *v20; // rax
  __int64 *v21; // rax
  __int64 *v22; // r13
  unsigned int v23; // esi
  unsigned int v24; // edi
  __int64 v25; // rdx
  __int64 v26; // rdi
  SURFACE *v27; // rax
  __int64 v28; // rdx
  unsigned int v29; // esi
  unsigned int v30; // edi
  __int64 v31; // rdx
  __int64 CompatibleBitmap; // rdi
  SURFACE *v33; // rax
  __int64 v34; // rdx
  SURFACE *v35; // rcx
  SURFACE *v36; // rcx
  char v37; // [rsp+30h] [rbp-D0h]
  __int64 v38; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v39[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct SURFACE *v40; // [rsp+60h] [rbp-A0h]
  __int64 v41; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v42[2]; // [rsp+70h] [rbp-90h] BYREF
  SURFACE *v43; // [rsp+90h] [rbp-70h]
  _QWORD v44[5]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v45[32]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v46[40]; // [rsp+E8h] [rbp-18h] BYREF
  char v47; // [rsp+110h] [rbp+10h]
  _BYTE v48[96]; // [rsp+120h] [rbp+20h] BYREF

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
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v38, v16);
  v17 = (*a1)[62];
  if ( !v17 )
  {
    goto LABEL_14;
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process = 0LL;
  }
  if ( *(_QWORD **)(v17 + 640) == CurrentProcessWin32Process && *(int *)(v17 + 112) >= 0 )
  {
    goto LABEL_14;
  }
  v19 = *a1;
  if ( (*a1)[59] && *((_DWORD *)v19 + 122) && !*((_DWORD *)v19 + 123) )
  {
    v20 = (_QWORD *)PsGetCurrentProcessWin32Process();
    if ( v20 && !*v20 )
    {
      v20 = 0LL;
    }
    if ( v20 == (_QWORD *)(*a1)[60] )
    {
LABEL_14:
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v38);
      return 1;
    }
  }
  memset(v42, 0, sizeof(v42));
  PushThreadGuardedObject(
    (__int64)v42,
    (__int64)v42,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v43 = 0LL;
  memset(v39, 0, sizeof(v39));
  PushThreadGuardedObject(
    (__int64)v39,
    (__int64)v39,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v21 = *a1;
  v22 = a1[2];
  v40 = 0LL;
  if ( (*((_DWORD *)v21 + 9) & 0x200) == 0 )
  {
    v29 = *(_DWORD *)(v17 + 56);
    v30 = *(_DWORD *)(v17 + 60);
    OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v44, (struct Gre::Base::SESSION_GLOBALS **)a1);
    ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v48);
    CompatibleBitmap = GrepCreateCompatibleBitmap((struct OPTAPIDCOBJ *)v44, v29, v30, 0, 0LL, 0LL);
    if ( CompatibleBitmap )
    {
      LOBYTE(v31) = 5;
      v33 = (SURFACE *)HmgShareLock(*(_QWORD *)(*a1)[62], v31);
      LOBYTE(v34) = 5;
      v43 = v33;
      v40 = (struct SURFACE *)HmgShareLock(CompatibleBitmap, v34);
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v48);
      if ( v47 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v44);
      }
      v44[0] = 0LL;
      PopThreadGuardedObject((__int64)v46);
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v44);
      PopThreadGuardedObject((__int64)v45);
      goto LABEL_35;
    }
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v48);
    if ( v47 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v44);
    }
    v44[0] = 0LL;
    PopThreadGuardedObject((__int64)v46);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v44);
    PopThreadGuardedObject((__int64)v45);
    if ( v40 )
    {
      DEC_SHARE_REF_CNT((__int64)v40);
    }
    PopThreadGuardedObject((__int64)v39);
    v36 = v43;
    if ( !v43 )
    {
LABEL_50:
      PopThreadGuardedObject((__int64)v42);
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v38);
      return 0;
    }
LABEL_56:
    DEC_SHARE_REF_CNT((__int64)v36);
    goto LABEL_50;
  }
  v37 = 0;
  if ( !(unsigned int)GreGetLockCount()
    && !GrepIsLockOwnedByCurrentThread<2,Gre::Base::SESSION_GLOBALS>((_ERESOURCE **)v22) )
  {
    GreAcquireSemaphore<2,>(v22);
    v37 = 1;
  }
  SEMOBJSHARED<3>::SEMOBJSHARED<3>((Gre::Base *)&v41);
  DC::vSetRendering((__int64)*a1);
  v23 = *(_DWORD *)(v17 + 56);
  v24 = *(_DWORD *)(v17 + 60);
  OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v44, (struct Gre::Base::SESSION_GLOBALS **)a1);
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v48);
  v26 = GrepCreateCompatibleBitmap((struct OPTAPIDCOBJ *)v44, v23, v24, 0, 0LL, 0LL);
  if ( !v26 )
  {
    DC::vClearRendering((DC *)*a1);
    if ( v37 )
    {
      GreReleaseSemaphoreShared<2,>(v22);
    }
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v48);
    if ( v47 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v44);
    }
    v44[0] = 0LL;
    PopThreadGuardedObject((__int64)v46);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v44);
    PopThreadGuardedObject((__int64)v45);
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v41);
    if ( v40 )
    {
      DEC_SHARE_REF_CNT((__int64)v40);
    }
    PopThreadGuardedObject((__int64)v39);
    v36 = v43;
    if ( !v43 )
    {
      goto LABEL_50;
    }
    goto LABEL_56;
  }
  LOBYTE(v25) = 5;
  v27 = (SURFACE *)HmgShareLock(*(_QWORD *)(*a1)[62], v25);
  LOBYTE(v28) = 5;
  v43 = v27;
  v40 = (struct SURFACE *)HmgShareLock(v26, v28);
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v48);
  if ( v47 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v44);
  }
  v44[0] = 0LL;
  PopThreadGuardedObject((__int64)v46);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v44);
  PopThreadGuardedObject((__int64)v45);
  GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v41);
  if ( v37 )
  {
    GreReleaseSemaphoreShared<2,>(v22);
  }
LABEL_35:
  v35 = v43;
  *a2 = *(HSURF *)v43;
  *a3 = *(HSURF *)v40;
  INC_SHARE_REF_CNT((__int64)v35);
  if ( (*((_DWORD *)*a1 + 9) & 0x4000) != 0 && (unsigned int)SURFACE::bRedirectionBitmap(v43) )
  {
    ++*((_DWORD *)v40 + 81);
  }
  (*a1)[63] = (__int64)*a2;
  DC::pSurface((DC *)*a1, v40);
  INC_SHARE_REF_CNT((__int64)v40);
  if ( a4 )
  {
    *a4 = *((_DWORD *)*a1 + 9) & 0xE0;
    *((_DWORD *)*a1 + 9) &= 0xFFFFFF1F;
  }
  GreAcquireSemaphoreShared<1,>(v22);
  if ( v40 )
  {
    DEC_SHARE_REF_CNT((__int64)v40);
  }
  PopThreadGuardedObject((__int64)v39);
  if ( v43 )
  {
    DEC_SHARE_REF_CNT((__int64)v43);
  }
  PopThreadGuardedObject((__int64)v42);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v38);
  return 1;
}
