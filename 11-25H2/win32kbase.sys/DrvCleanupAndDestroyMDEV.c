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
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  _ERESOURCE **v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  _ERESOURCE *v13; // rbx
  struct _GRETHREAD *v14; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r8
  HSEMAPHORE v19; // [rsp+38h] [rbp+10h] BYREF

  MultiUserCleanupDCs();
  v6 = *(_ERESOURCE ***)(W32GetSessionState(v3, v2, v4, v5) + 88);
  v7 = (__int64)&(*v6)[6];
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v7);
  v8 = (__int64)&(*v6)[11];
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v8);
  SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v19, v6);
  DrvDestroyMDEV(a1, v9, v10, v11);
  v13 = (_ERESOURCE *)v19;
  if ( v19 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v19, v12);
    v14 = GreGetCurrentThreadCrossSessionCheck();
    if ( v14 )
    {
      if ( (*((_BYTE *)v14 + 14))-- == 1 )
      {
        *(_QWORD *)v14 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v13);
  }
  if ( v8 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v8,
      v12);
  }
  v19 = (HSEMAPHORE)*v6;
  GreAcquireSemaphoreInternal((_ERESOURCE *)v19);
  GrepAcquireLockValidate<19>();
  SEMOBJ<19>::vUnlock((_ERESOURCE **)&v19, v16, v17);
  if ( v7 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v7,
      v18);
  }
}
