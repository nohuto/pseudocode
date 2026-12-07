/*
 * XREFs of GreIsWindowResizeInProgress
 * Callers:
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?hspLookupWindow@DWMSPRITEREF@@SAPEAUHSPRITE__@@PEAUHWND__@@@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     IsDwmActive
 */

_BOOL8 __fastcall GreIsWindowResizeInProgress(Gre::Base *a1)
{
  BOOL v2; // ebx
  struct Gre::Base::SESSION_GLOBALS *v3; // rdi
  __int64 v4; // rsi
  Gre::Base *v5; // rcx
  __int64 v6; // rdi
  Gre::Base *v7; // rcx
  __int64 v8; // rbp
  Gre::Base *v9; // rcx
  __int64 v10; // rdx
  int *v11; // rax
  _OWORD v13[2]; // [rsp+20h] [rbp-38h] BYREF
  int *v14; // [rsp+40h] [rbp-18h]

  v2 = 0;
  v3 = Gre::Base::Globals(a1);
  v4 = *(_QWORD *)v3 + 1144LL;
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v4);
  if ( IsDwmActive(v5) )
  {
    v6 = *(_QWORD *)v3 + 520LL;
    GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v6);
    if ( IsDwmActive(v7) )
    {
      memset(v13, 0, sizeof(v13));
      PushThreadGuardedObject(
        (__int64)v13,
        (__int64)v13,
        (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
      v14 = 0LL;
      v8 = DWMSPRITEREF::hspLookupWindow(a1);
      Gre::Base::Globals(v9);
      if ( v8 )
      {
        LOBYTE(v10) = 15;
        v11 = (int *)HmgLock(v8, v10);
        v14 = v11;
      }
      else
      {
        v11 = v14;
      }
      if ( v11 )
      {
        v2 = 1;
        if ( v11[31] < 1 )
        {
          v2 = v11[33] != 0;
        }
        OBJECT::InterlockedDecrementExclusiveLockCount((OBJECT *)v11);
      }
      v14 = 0LL;
      PopThreadGuardedObject((__int64)v13);
    }
    if ( v6 )
    {
      GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v6);
    }
  }
  if ( v4 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v4);
  }
  return v2;
}
