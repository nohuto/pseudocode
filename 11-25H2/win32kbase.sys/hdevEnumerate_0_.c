/*
 * XREFs of ??$hdevEnumerate@$0A@@@YAPEAUHDEV__@@PEAU0@@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     hdevEnumerateAll
 * Callees:
 *     ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?IncrementClientReferenceCount@PDEV@@QEAAXXZ
 *     ?TrackObjectReferenceDecrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 */

PDEV *__fastcall hdevEnumerate<0>(HDEV a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  PDEV *v11; // rsi
  PDEV *v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  HDEV v17; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  GreAcquireSemaphore<19,>((_ERESOURCE **)v5, v6, v7);
  v11 = 0LL;
  v17 = a1;
  if ( a1 )
  {
    v12 = *(PDEV **)a1;
  }
  else
  {
    v12 = *(PDEV **)(v5 + 3848);
  }
  if ( v12 )
  {
    v11 = v12;
    PDEV::IncrementClientReferenceCount(v12, v8, v9, v10);
  }
  if ( a1 )
  {
    if ( *((_DWORD *)a1 + 2) <= 1u )
    {
      GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        *(_QWORD *)v5,
        v9);
      PDEVOBJ::vUnreferencePdev(&v17, v14, v15, v16);
      return v11;
    }
    TrackObjectReferenceDecrementFast(
      v5,
      1u,
      *((struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)a1 + 442));
    --*((_DWORD *)a1 + 2);
  }
  GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    *(_QWORD *)v5,
    v9);
  return v11;
}
