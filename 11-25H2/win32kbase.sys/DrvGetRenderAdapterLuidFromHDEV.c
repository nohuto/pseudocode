/*
 * XREFs of DrvGetRenderAdapterLuidFromHDEV
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 */

__int64 __fastcall DrvGetRenderAdapterLuidFromHDEV(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax
  __int64 v7; // rbx
  __int64 v8; // r8
  unsigned int v9; // edi
  __int64 v10; // r8
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  v12 = a1;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v13, *(_QWORD **)(SessionState + 88));
  v7 = *(_QWORD *)(a1 + 48);
  GreAcquireSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))EngAcquireSemaphoreShared, v7);
  v9 = 0;
  if ( (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v12) )
  {
    *a2 = *(_QWORD *)(*(_QWORD *)(a1 + 2544) + 576LL);
  }
  else
  {
    v9 = -1073741811;
  }
  GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v7,
    v8);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v13,
    v10);
  return v9;
}
