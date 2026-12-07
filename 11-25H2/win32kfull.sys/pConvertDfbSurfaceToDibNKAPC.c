/*
 * XREFs of ?pConvertDfbSurfaceToDibNKAPC@@YAXPEAX00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?vLock@DEVLOCKOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 *     ?vUnlock@?$SEMOBJ@$05@@QEAAXXZ
 */

void __fastcall pConvertDfbSurfaceToDibNKAPC(__int64 a1, void *a2, void *a3)
{
  Gre::Base *v4; // rcx
  __int64 v5; // rdi
  Gre::Base *v6; // rcx
  struct Gre::Base::SESSION_GLOBALS *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 SessionState; // rax
  __int64 v11; // rbx
  Gre::Base *v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // r14
  __int64 v15; // r15
  bool v16; // zf
  __int64 v17; // rcx
  __int64 v18; // rdx
  _BYTE v19[32]; // [rsp+30h] [rbp-89h] BYREF
  __int64 v20; // [rsp+50h] [rbp-69h]
  _BYTE v21[176]; // [rsp+60h] [rbp-59h] BYREF
  __int64 v22; // [rsp+120h] [rbp+67h] BYREF
  __int64 v23; // [rsp+138h] [rbp+7Fh] BYREF

  UserEnterUserCritSec(a1, a2, a3);
  v5 = *(_QWORD *)Gre::Base::Globals(v4) + 624LL;
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v5);
  v7 = Gre::Base::Globals(v6);
  SURFREF::SURFREF((SURFREF *)v19, a1, v7);
  v8 = v20;
  if ( v20 )
  {
    v9 = *(unsigned int *)(v20 + 116);
    if ( (v9 & 0x20) != 0 )
    {
      SessionState = W32GetSessionState(v9, v20);
      ++*(_DWORD *)(*(_QWORD *)(SessionState + 96) + 4748LL);
      *(_DWORD *)(v20 + 116) &= ~0x20u;
      v8 = v20;
      if ( *(_WORD *)(v20 + 100) == 3 )
      {
        v11 = *(_QWORD *)v7 + 1144LL;
        GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
          (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
          v11);
        v13 = *(_QWORD *)Gre::Base::Globals(v12) + 728LL;
        GreAcquireSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
          (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
          v13);
        v23 = *(_QWORD *)v7 + 1040LL;
        GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(
          (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
          v23);
        v14 = *(_QWORD *)v7 + 520LL;
        GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
          (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
          v14);
        v15 = v20;
        DEC_SHARE_REF_CNT(v20);
        v20 = 0LL;
        DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v21);
        v16 = (*(_DWORD *)(v15 + 112) & 0x400000) == 0;
        v17 = *(_QWORD *)(v15 + 48);
        v22 = v17;
        if ( !v16 && v17 )
        {
          DEVLOCKOBJ::vLock((DEVLOCKOBJ *)v21, (struct PDEVOBJ *)&v22);
        }
        pProcessDfbSurfaces2(v15, 1LL, 1LL, 0LL, 0LL);
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v21, v18);
        if ( v14 )
        {
          GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v14);
        }
        SEMOBJ<6>::vUnlock(&v23);
        if ( v13 )
        {
          GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v13);
        }
        if ( v11 )
        {
          GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v11);
        }
        v8 = v20;
      }
    }
    if ( v8 )
    {
      DEC_SHARE_REF_CNT(v8);
    }
  }
  PopThreadGuardedObject((__int64)v19);
  if ( v5 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v5);
  }
  UserLeaveUserCritSec();
}
