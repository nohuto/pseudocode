/*
 * XREFs of GreAccNotifyWindow
 * Callers:
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vAccNotify@@YAXPEAU_SURFOBJ@@KPEAX@Z
 */

__int64 __fastcall GreAccNotifyWindow(Gre::Base *a1, void *a2)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rax
  _OWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  v4 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v10, v4);
  memset(v8, 0, sizeof(v8));
  PushThreadGuardedObject(
    (__int64)v8,
    (__int64)v8,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v9 = 0LL;
  LOBYTE(v5) = 5;
  v6 = HmgShareLockCheck((__int64)a1, v5);
  v9 = v6;
  if ( v6 )
  {
    vAccNotify((struct _SURFOBJ *)(v6 + 24), 5u, a2);
    if ( v9 )
    {
      DEC_SHARE_REF_CNT(v9);
    }
  }
  PopThreadGuardedObject((__int64)v8);
  return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v10);
}
