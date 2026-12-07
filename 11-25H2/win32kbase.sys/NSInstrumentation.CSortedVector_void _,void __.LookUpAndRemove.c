/*
 * XREFs of ?LookUpAndRemove@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEAA_NAEBQEAXPEAPEAX@Z
 * Callers:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?HMFreeUserOrIsolatedType@@YAXGEPEAX@Z
 *     ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 *     ?Win32FreePoolImpl@@YAXPEAX@Z
 *     FreeThreadBufferWithTag
 *     GreDeleteFastMutex
 *     UserReAllocPool
 * Callees:
 *     ?GreEnterCriticalRegionAndAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?LowerBound@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEBA_KAEBQEAX@Z
 *     ?W32ReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?Wait@CPlatformSingleWaiterSignal@NSInstrumentation@@QEAAXXZ
 *     memmove
 */

char __fastcall NSInstrumentation::CSortedVector<void *,void *>::LookUpAndRemove(
        struct W32_PUSH_LOCK *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  char v6; // si
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  _QWORD *v9; // rdx
  __int64 v10; // rcx

  GreEnterCriticalRegionAndAcquirePushLockExclusive((PULONG_PTR)a1);
  v6 = 1;
  _InterlockedCompareExchange((volatile signed __int32 *)a1 + 4, 0, 1);
  _InterlockedAdd((volatile signed __int32 *)a1 + 7, 1u);
  if ( *((_DWORD *)a1 + 6) )
  {
    NSInstrumentation::CPlatformSingleWaiterSignal::Wait((struct W32_PUSH_LOCK *)((char *)a1 + 8));
  }
  v7 = *((_QWORD *)a1 + 5);
  if ( v7
    && (v8 = NSInstrumentation::CSortedVector<void *,void *>::LowerBound((__int64)a1, a2), v8 < v7)
    && (v9 = (_QWORD *)(16 * v8 + *((_QWORD *)a1 + 6)), *v9 == *a2)
    && v9 )
  {
    v10 = *((_QWORD *)a1 + 6);
    *a3 = v9[1];
    memmove(
      (void *)(16 * (((__int64)v9 - v10) >> 4) + v10),
      (const void *)(16 * (((__int64)v9 - v10) >> 4) + v10 + 16),
      16 * (v7 - (((__int64)v9 - v10) >> 4)) - 16);
    --*((_QWORD *)a1 + 5);
  }
  else
  {
    v6 = 0;
  }
  _InterlockedDecrement((volatile signed __int32 *)a1 + 7);
  W32ReleasePushLockExclusive(a1);
  return v6;
}
