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

struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **__fastcall hdevEnumerate<0>(
        HDEV a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r8
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **v6; // rsi
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **v7; // rcx
  HDEV v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  GreAcquireSemaphore<19,>((_ERESOURCE **)v2, v3, v4);
  v6 = 0LL;
  v9 = a1;
  if ( a1 )
  {
    v7 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer ***)a1;
  }
  else
  {
    v7 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer ***)(v2 + 3848);
  }
  if ( v7 )
  {
    v6 = v7;
    PDEV::IncrementClientReferenceCount(v7);
  }
  if ( a1 )
  {
    if ( *((_DWORD *)a1 + 2) <= 1u )
    {
      GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        *(_QWORD *)v2,
        v5);
      PDEVOBJ::vUnreferencePdev(&v9);
      return v6;
    }
    TrackObjectReferenceDecrementFast(
      v2,
      1u,
      *((struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)a1 + 442));
    --*((_DWORD *)a1 + 2);
  }
  GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    *(_QWORD *)v2,
    v5);
  return v6;
}
