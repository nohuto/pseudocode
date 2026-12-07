/*
 * XREFs of GreGetWindowResizeDCompositionSynchronizationObject
 * Callers:
 *     ?GetResizeDCompositionSynchronizationObject@@YAHPEAUHWND__@@PEAPEAUCompositionObject@@@Z
 *     ?GetResizeDCompositionSynchronizationObjectForWindow@@YAHPEAUtagWND@@PEAPEAUCompositionObject@@@Z
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?hspLookupWindow@DWMSPRITEREF@@SAPEAUHSPRITE__@@PEAUHWND__@@@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     IsDwmActive
 */

__int64 __fastcall GreGetWindowResizeDCompositionSynchronizationObject(Gre::Base *a1, _QWORD *a2)
{
  unsigned int v4; // esi
  struct Gre::Base::SESSION_GLOBALS *v5; // rbx
  __int64 v6; // rdi
  Gre::Base *v7; // rcx
  __int64 v8; // rbx
  Gre::Base *v9; // rcx
  __int64 v10; // rbp
  Gre::Base *v11; // rcx
  __int64 v12; // rdx
  PVOID *v13; // rcx
  PVOID *v14; // rsi
  PVOID v15; // rax
  _OWORD v17[2]; // [rsp+20h] [rbp-38h] BYREF
  PVOID *v18; // [rsp+40h] [rbp-18h]

  v4 = 0;
  v5 = Gre::Base::Globals(a1);
  v6 = *(_QWORD *)v5 + 1144LL;
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v6);
  if ( IsDwmActive(v7) )
  {
    v8 = *(_QWORD *)v5 + 520LL;
    GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v8);
    if ( IsDwmActive(v9) )
    {
      memset(v17, 0, sizeof(v17));
      PushThreadGuardedObject(
        (__int64)v17,
        (__int64)v17,
        (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
      v18 = 0LL;
      v10 = DWMSPRITEREF::hspLookupWindow(a1);
      Gre::Base::Globals(v11);
      if ( v10 )
      {
        LOBYTE(v12) = 15;
        v13 = (PVOID *)HmgLock(v10, v12);
        v18 = v13;
      }
      else
      {
        v13 = v18;
      }
      if ( v13 )
      {
        v14 = v13;
        if ( v13[12] )
        {
          ObfReferenceObject(v13[12]);
          v13 = v18;
        }
        v15 = v14[12];
        v4 = 1;
        *a2 = v15;
        if ( v13 )
        {
          OBJECT::InterlockedDecrementExclusiveLockCount((OBJECT *)v13);
        }
      }
      v18 = 0LL;
      PopThreadGuardedObject((__int64)v17);
    }
    if ( v8 )
    {
      GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v8);
    }
  }
  if ( v6 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v6);
  }
  return v4;
}
