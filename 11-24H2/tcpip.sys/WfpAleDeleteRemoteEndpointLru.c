/*
 * XREFs of WfpAleDeleteRemoteEndpointLru
 * Callers:
 *     LruCleanupDpcRoutine
 * Callees:
 *     WfpAleDereferenceEndpoint
 *     WfpAlepDeleteRemoteEndpointByPointer
 *     WfpPoolAllocNonPaged
 *     WfpStringCchCopyA
 */

void __fastcall WfpAleDeleteRemoteEndpointLru(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  __int64 v3; // rdi
  bool v4; // zf
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  __int64 v7; // rax
  void *v8; // rdi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  _BYTE *v10; // [rsp+50h] [rbp+8h] BYREF

  v1 = a1 - 504;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedOr((volatile signed __int32 *)(a1 - 504 + 48), 0x800u);
  v10 = 0LL;
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 - 504 + 496);
  if ( gAleDebugEnabled )
  {
    v2 = WfpPoolAllocNonPaged(0x1EuLL, 'LelA', &v10);
    if ( !v2 )
    {
      WfpStringCchCopyA((__int64)"WfpAleDeleteRemoteEndpointLru", 0x1EuLL, v10);
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
  {
    ;
  }
  v4 = gAleDebugEnabled == 1;
  *(_QWORD *)(v3 + 16) = KeGetCurrentThread();
  if ( v4 && !v2 )
  {
    *(_QWORD *)(v3 + 24) = v10;
  }
  v5 = *(_QWORD *)(v1 + 600);
  v6 = *(_QWORD **)(v1 + 608);
  if ( *(_QWORD *)(v5 + 8) != v1 + 600 || *v6 != v1 + 600 )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  _InterlockedAnd((volatile signed __int32 *)(v1 + 48), 0xFFFDFFFF);
  v7 = *(_QWORD *)(v1 + 496);
  v8 = 0LL;
  *(_QWORD *)(v7 + 16) = 0LL;
  if ( gAleDebugEnabled == 1 )
  {
    v8 = *(void **)(v7 + 24);
    *(_QWORD *)(v7 + 24) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 && v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  WfpAlepDeleteRemoteEndpointByPointer(v1);
  WfpAleDereferenceEndpoint(v1, 3);
}
