/*
 * XREFs of UntrapAppContainerRenderingWrap
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepIsLockOwnedByCurrentThread@$01USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$02@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     GreDereferenceObject
 */

void __fastcall UntrapAppContainerRenderingWrap(Gre::Base *a1, __int64 *a2, __int64 *a3, _DWORD *a4)
{
  __int64 v8; // rbx
  struct Gre::Base::SESSION_GLOBALS *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rbx
  DC *v17; // rcx
  struct Gre::Base::SESSION_GLOBALS *v18; // rbx
  __int64 v19; // rax
  char v20; // si
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // [rsp+20h] [rbp-79h]
  _OWORD v24[2]; // [rsp+30h] [rbp-69h] BYREF
  __int64 *v25; // [rsp+50h] [rbp-49h]
  _OWORD v26[2]; // [rsp+58h] [rbp-41h] BYREF
  struct SURFACE *v27; // [rsp+78h] [rbp-21h]
  DC *v28; // [rsp+80h] [rbp-19h] BYREF
  int v29; // [rsp+88h] [rbp-11h]
  struct Gre::Base::SESSION_GLOBALS *v30; // [rsp+90h] [rbp-9h]
  __int64 v31; // [rsp+98h] [rbp-1h]
  int v32; // [rsp+A0h] [rbp+7h]
  _OWORD v33[2]; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v34; // [rsp+108h] [rbp+6Fh] BYREF

  if ( *a2 )
  {
    v8 = *(_QWORD *)a1;
    v9 = Gre::Base::Globals(a1);
    v31 = 0LL;
    v30 = v9;
    v28 = 0LL;
    v29 = 0;
    v32 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v33);
    XDCOBJ::vLock((XDCOBJ *)&v28, v8, v10);
    memset(v24, 0, sizeof(v24));
    PushThreadGuardedObject(
      (__int64)v24,
      (__int64)v24,
      (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
    v25 = 0LL;
    memset(v26, 0, sizeof(v26));
    PushThreadGuardedObject(
      (__int64)v26,
      (__int64)v26,
      (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
    v11 = *a3;
    LOBYTE(v12) = 5;
    v27 = 0LL;
    v13 = (__int64 *)HmgShareLock(v11, v12);
    v14 = *a2;
    LOBYTE(v15) = 5;
    v25 = v13;
    v27 = (struct SURFACE *)HmgShareLock(v14, v15);
    v16 = *v25;
    DC::pSurface(v28, v27);
    DEC_SHARE_REF_CNT((__int64)v25);
    v25 = 0LL;
    DEC_SHARE_REF_CNT((__int64)v27);
    v27 = 0LL;
    GreDereferenceObject(v16, 1u);
    *(_QWORD *)a1 = 0LL;
    *a3 = 0LL;
    if ( a4 )
    {
      v17 = v28;
      *((_DWORD *)v28 + 9) |= *a4;
    }
    v18 = Gre::Base::Globals(v17);
    if ( (*((_DWORD *)v28 + 9) & 0x200) != 0 )
    {
      v20 = 0;
      if ( !(unsigned int)GreGetLockCount()
        && !GrepIsLockOwnedByCurrentThread<2,Gre::Base::SESSION_GLOBALS>((_ERESOURCE **)v18) )
      {
        GreAcquireSemaphoreShared<2,>(v18);
        v20 = 1;
      }
      SEMOBJSHARED<3>::SEMOBJSHARED<3>((Gre::Base *)&v34);
      LOBYTE(v23) = 5;
      v21 = HmgShareUnlockRemoveObject(*a2, 0LL, 0LL, 0LL, v23);
      if ( v21 )
      {
        SURFACE::bDeleteSurface(v21, 0LL, 1LL);
      }
      *((_QWORD *)v28 + 63) = 0LL;
      DC::vClearRendering(v28);
      v22 = v34;
      *a2 = 0LL;
      GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v22);
      if ( v20 )
      {
        GreReleaseSemaphoreShared<2,>((__int64 *)v18);
      }
    }
    else
    {
      LOBYTE(v23) = 5;
      v19 = HmgShareUnlockRemoveObject(*a2, 0LL, 0LL, 0LL, v23);
      if ( v19 )
      {
        SURFACE::bDeleteSurface(v19, 0LL, 1LL);
      }
      *((_QWORD *)v28 + 63) = 0LL;
      *a2 = 0LL;
    }
    GreReleaseSemaphoreShared<1,>((__int64 *)v18);
    if ( v27 )
    {
      DEC_SHARE_REF_CNT((__int64)v27);
    }
    PopThreadGuardedObject((__int64)v26);
    if ( v25 )
    {
      DEC_SHARE_REF_CNT((__int64)v25);
    }
    PopThreadGuardedObject((__int64)v24);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v28);
    PopThreadGuardedObject((__int64)v33);
  }
}
