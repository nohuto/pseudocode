/*
 * XREFs of IppCreateMulticastSessionStateComplete
 * Callers:
 *     IpFlcAddGroupComplete
 *     IppCreateMulticastSessionState
 * Callees:
 *     IppDereferenceLocalMulticastAddress
 *     IppDestroyMulticastSessionState
 *     IppFindMulticastSessionState
 *     IppModifyMulticastGroupUnderLock
 *     IppMulticastTraceError
 *     IppMulticastTraceInfo
 */

__int64 __fastcall IppCreateMulticastSessionStateComplete(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  int v4; // esi
  const void **v7; // rax
  __int64 v8; // r15
  const void *v9; // r14
  __int64 *v10; // r14
  unsigned int v11; // r12d
  int v12; // r13d
  unsigned __int64 *v13; // rax
  _QWORD *v14; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v4 = a3;
  if ( a3 < 0 )
  {
    IppMulticastTraceError(2, *(int **)(*(_QWORD *)v3 + 40LL), v3, **(_QWORD **)(a1 + 16), 0, a3);
LABEL_9:
    IppDereferenceLocalMulticastAddress((_QWORD *)a1);
    IppDestroyMulticastSessionState((char *)a2);
    return (unsigned int)v4;
  }
  v7 = *(const void ***)(a1 + 16);
  v8 = *(_QWORD *)(a2 + 16);
  v9 = *v7;
  if ( IppFindMulticastSessionState(v8, *(_QWORD *)v3, *v7, *(_DWORD *)(v3 + 8)) )
  {
    IppMulticastTraceInfo(2, (_DWORD *)v3, (__int64)v9, 0);
    goto LABEL_9;
  }
  v10 = *(__int64 **)(a2 + 32);
  v11 = *(_DWORD *)(a2 + 48);
  v12 = *(_DWORD *)(a2 + 24);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 376), &LockHandle);
  while ( *(_DWORD *)(v3 + 384) )
  {
    ;
  }
  v4 = IppModifyMulticastGroupUnderLock(a1, 0, 0, 0LL, v12, v11, 0LL, v10);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v13 = *(unsigned __int64 **)(a1 + 16);
  if ( v4 < 0 )
  {
    IppMulticastTraceError(1, *(int **)(*(_QWORD *)v3 + 40LL), v3, *v13, 0, v4);
    goto LABEL_9;
  }
  IppMulticastTraceInfo(1, (_DWORD *)v3, *v13, 0);
  *(_QWORD *)(a2 + 56) = a1;
  v14 = *(_QWORD **)(v8 + 96);
  if ( *v14 != v8 + 88 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a2 = v8 + 88;
  *(_QWORD *)(a2 + 8) = v14;
  *v14 = a2;
  *(_QWORD *)(v8 + 96) = a2;
  return 0LL;
}
