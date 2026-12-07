/*
 * XREFs of GreEnableWindowResizeOptimization
 * Callers:
 *     NtUserEnableWindowResizeOptimization
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 */

__int64 __fastcall GreEnableWindowResizeOptimization(Gre::Base *a1, int a2, int a3)
{
  int v5; // r14d
  struct Gre::Base::SESSION_GLOBALS *v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rbx
  int v9; // edx
  int v10; // ecx
  _DWORD *v11; // rcx

  v5 = (int)a1;
  v6 = Gre::Base::Globals(a1);
  v7 = *(_QWORD *)v6 + 1144LL;
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v7);
  v8 = *(_QWORD *)v6 + 520LL;
  GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v8);
  v11 = *(_DWORD **)(W32GetSessionState(v10, v9) + 96);
  if ( !v11[26] )
  {
    v11[27] = v5;
    v11[28] = a2;
    v11[29] = a3;
  }
  if ( v8 )
  {
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v8);
  }
  if ( v7 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v7);
  }
  return 1LL;
}
