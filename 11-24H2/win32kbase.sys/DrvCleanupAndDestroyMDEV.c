/*
 * XREFs of DrvCleanupAndDestroyMDEV
 * Callers:
 *     CleanupGDI
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     DrvDestroyMDEV
 *     EtwTraceGreLockReleaseSemaphore
 *     MultiUserCleanupDCs
 */

void __fastcall DrvCleanupAndDestroyMDEV(__int64 a1)
{
  __int64 v2; // rcx
  _ERESOURCE **v3; // r14
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // r8
  _ERESOURCE *v7; // rbx
  struct _GRETHREAD *v8; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r8
  HSEMAPHORE v13; // [rsp+38h] [rbp+10h] BYREF

  MultiUserCleanupDCs();
  v3 = *(_ERESOURCE ***)(W32GetSessionState(v2) + 88);
  v4 = (__int64)&(*v3)[6];
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v4);
  v5 = (__int64)&(*v3)[11];
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v5);
  SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v13, v3);
  DrvDestroyMDEV(a1);
  v7 = (_ERESOURCE *)v13;
  if ( v13 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v13, v6);
    v8 = GreGetCurrentThreadCrossSessionCheck();
    if ( v8 )
    {
      if ( (*((_BYTE *)v8 + 14))-- == 1 )
      {
        *(_QWORD *)v8 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v7);
  }
  if ( v5 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v5,
      v6);
  }
  v13 = (HSEMAPHORE)*v3;
  GreAcquireSemaphoreInternal((_ERESOURCE *)v13);
  GrepAcquireLockValidate<19>();
  SEMOBJ<19>::vUnlock((_ERESOURCE **)&v13, v10, v11);
  if ( v4 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v4,
      v12);
  }
}
