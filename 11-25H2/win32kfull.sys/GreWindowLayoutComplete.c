/*
 * XREFs of GreWindowLayoutComplete
 * Callers:
 *     EditionWindowLayoutCompleteForDCompk
 *     NtUserLayoutCompleted
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?CheckAndProcessWindowResizeComplete@@YAXPEAVDWMSPRITE@@HPEAH@Z
 *     ?hspLookupWindow@DWMSPRITEREF@@SAPEAUHSPRITE__@@PEAUHWND__@@@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     IsDwmActive
 */

__int64 __fastcall GreWindowLayoutComplete(Gre::Base *a1, int *a2)
{
  int v2; // r15d
  unsigned int v5; // esi
  struct Gre::Base::SESSION_GLOBALS *v6; // rbx
  __int64 v7; // rdi
  Gre::Base *v8; // rcx
  __int64 v9; // rbx
  Gre::Base *v10; // rcx
  __int64 v11; // r14
  Gre::Base *v12; // rcx
  __int64 v13; // rdx
  int *v14; // rcx
  int v15; // eax
  _OWORD v17[2]; // [rsp+20h] [rbp-30h] BYREF
  int *v18; // [rsp+40h] [rbp-10h]
  int v19; // [rsp+88h] [rbp+38h] BYREF

  v2 = 0;
  v19 = 0;
  v5 = 0;
  v6 = Gre::Base::Globals(a1);
  v7 = *(_QWORD *)v6 + 1144LL;
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v7);
  if ( IsDwmActive(v8) )
  {
    v9 = *(_QWORD *)v6 + 520LL;
    GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v9);
    if ( IsDwmActive(v10) )
    {
      memset(v17, 0, sizeof(v17));
      PushThreadGuardedObject(
        (__int64)v17,
        (__int64)v17,
        (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
      v18 = 0LL;
      v11 = DWMSPRITEREF::hspLookupWindow(a1);
      Gre::Base::Globals(v12);
      if ( v11 )
      {
        LOBYTE(v13) = 15;
        v14 = (int *)HmgLock(v11, v13);
        v18 = v14;
      }
      else
      {
        v14 = v18;
      }
      if ( v14 )
      {
        v5 = 1;
        if ( v14[31] >= 1 )
        {
          v15 = v14[32];
          if ( v15 > 0 )
          {
            v14[32] = v15 - 1;
            CheckAndProcessWindowResizeComplete((struct DWMSPRITE *)v14, 0LL, &v19);
            v14 = v18;
            v2 = v19;
          }
        }
        if ( v14 )
        {
          OBJECT::InterlockedDecrementExclusiveLockCount((OBJECT *)v14);
        }
      }
      v18 = 0LL;
      PopThreadGuardedObject((__int64)v17);
    }
    if ( v9 )
    {
      GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v9);
    }
  }
  *a2 = v2;
  if ( v7 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v7);
  }
  return v5;
}
