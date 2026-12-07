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

__int64 __fastcall DrvGetRenderAdapterLuidFromHDEV(__int64 a1, _QWORD *a2)
{
  __int64 SessionState; // rax
  __int64 v5; // rbx
  __int64 v6; // r8
  unsigned int v7; // edi
  __int64 v8; // r8
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v10 = a1;
  SessionState = W32GetSessionState(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v11, *(_QWORD **)(SessionState + 88));
  v5 = *(_QWORD *)(a1 + 48);
  GreAcquireSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))EngAcquireSemaphoreShared, v5);
  v7 = 0;
  if ( (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v10) )
  {
    *a2 = *(_QWORD *)(*(_QWORD *)(a1 + 2544) + 576LL);
  }
  else
  {
    v7 = -1073741811;
  }
  GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v5,
    v6);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v11,
    v8);
  return v7;
}
