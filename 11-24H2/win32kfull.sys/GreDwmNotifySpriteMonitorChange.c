/*
 * XREFs of GreDwmNotifySpriteMonitorChange
 * Callers:
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     UpdateWindowSpriteMonitor
 * Callees:
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0DWMSPRITELOCK@@QEAA@AEAVPDEVOBJ@@HH@Z
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?hspLookupWindow@DWMSPRITEREF@@SAPEAUHSPRITE__@@PEAUHWND__@@@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     DwmAsyncNotifySpriteMonitorChange
 *     IsDwmActive
 */

__int64 __fastcall GreDwmNotifySpriteMonitorChange(Gre::Base *a1, Gre::Base *a2, __int64 a3, __int128 *a4)
{
  unsigned int v7; // r12d
  struct Gre::Base::SESSION_GLOBALS *v8; // rbx
  __int64 v9; // r14
  struct PDEVOBJ *v10; // rdx
  __int64 v11; // rcx
  Gre::Base *v12; // rcx
  __int64 v13; // rdx
  Gre::Base *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  OBJECT *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rbx
  void *v20; // rax
  _BYTE v22[8]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v23; // [rsp+30h] [rbp-40h] BYREF
  char v24; // [rsp+38h] [rbp-38h]
  _OWORD v25[2]; // [rsp+40h] [rbp-30h] BYREF
  OBJECT *v26; // [rsp+60h] [rbp-10h]

  v7 = 0;
  v8 = Gre::Base::Globals(a1);
  v9 = *(_QWORD *)v8 + 1144LL;
  GreAcquireSemaphoreInternal(v9);
  GrepAcquireLockValidate<2>();
  DWMSPRITELOCK::DWMSPRITELOCK((DWMSPRITELOCK *)v22, v10, 0, 0);
  v11 = *(_QWORD *)v8 + 520LL;
  v24 = 0;
  v23 = v11;
  GreAcquireSemaphoreInternal(v11);
  GrepAcquireLockValidate<7>();
  if ( IsDwmActive(v12) )
  {
    memset(v25, 0, sizeof(v25));
    PushThreadGuardedObject(
      (__int64)v25,
      (__int64)v25,
      (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
    v17 = 0LL;
    v26 = 0LL;
    if ( a2 )
    {
      a3 = DWMSPRITEREF::hspLookupWindow(a2);
      v17 = v26;
    }
    if ( a3 )
    {
      Gre::Base::Globals(v14);
      LOBYTE(v18) = 15;
      v17 = (OBJECT *)HmgLock(a3, v18);
      v26 = v17;
    }
    if ( v17 )
    {
      v19 = *(_QWORD *)v17;
      v20 = (void *)UserReferenceDwmApiPort(v14, v13, v15, v16);
      v7 = DwmAsyncNotifySpriteMonitorChange(v20, v19, a4);
      if ( v26 )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(v26);
      }
    }
    v26 = 0LL;
    PopThreadGuardedObject((__int64)v25);
  }
  SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)&v23);
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v22);
  if ( v9 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v9);
  }
  return v7;
}
