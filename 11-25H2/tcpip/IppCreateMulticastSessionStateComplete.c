/*
 * XREFs of IppCreateMulticastSessionStateComplete @ 0x140048950
 * Callers:
 *     IppCreateMulticastSessionState @ 0x140049064 (IppCreateMulticastSessionState.c)
 *     IpFlcAddGroupComplete @ 0x140110DD0 (IpFlcAddGroupComplete.c)
 * Callees:
 *     IppFindMulticastSessionState @ 0x140048AE4 (IppFindMulticastSessionState.c)
 *     IppModifyMulticastGroupUnderLock @ 0x140048C44 (IppModifyMulticastGroupUnderLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x140049BF0 (IppDereferenceLocalMulticastAddress.c)
 *     IppMulticastTraceInfo @ 0x140109174 (IppMulticastTraceInfo.c)
 *     IppDestroyMulticastSessionState @ 0x140110354 (IppDestroyMulticastSessionState.c)
 *     IppMulticastTraceError @ 0x140125130 (IppMulticastTraceError.c)
 */

__int64 __fastcall IppCreateMulticastSessionStateComplete(KSPIN_LOCK **a1, _QWORD *a2, int a3)
{
  KSPIN_LOCK *v3; // rdi
  int v4; // esi
  KSPIN_LOCK *v7; // rax
  __int64 v8; // r15
  KSPIN_LOCK v9; // r14
  __int64 v10; // r14
  int v11; // r12d
  int v12; // r13d
  KSPIN_LOCK *v13; // rax
  _QWORD *v14; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  v3 = a1[1];
  v4 = a3;
  if ( a3 < 0 )
  {
    IppMulticastTraceError(2, *(_QWORD *)(*v3 + 40), (_DWORD)v3, *a1[2], 0, a3);
LABEL_9:
    IppDereferenceLocalMulticastAddress(a1);
    IppDestroyMulticastSessionState(a2);
    return (unsigned int)v4;
  }
  v7 = a1[2];
  v8 = a2[2];
  v9 = *v7;
  if ( IppFindMulticastSessionState(v8, *v3, *v7, *((unsigned int *)v3 + 2)) )
  {
    IppMulticastTraceInfo(2LL, v3, v9);
    goto LABEL_9;
  }
  v10 = a2[4];
  v11 = *((_DWORD *)a2 + 12);
  v12 = *((_DWORD *)a2 + 6);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(v3 + 47, &LockHandle);
  while ( *((_DWORD *)v3 + 96) )
    ;
  v4 = IppModifyMulticastGroupUnderLock((_DWORD)a1, 0, 0, 0, v12, v11, 0LL, v10);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v13 = a1[2];
  if ( v4 < 0 )
  {
    IppMulticastTraceError(1, *(_QWORD *)(*v3 + 40), (_DWORD)v3, *v13, 0, v4);
    goto LABEL_9;
  }
  IppMulticastTraceInfo(1LL, v3, *v13);
  a2[7] = a1;
  v14 = *(_QWORD **)(v8 + 96);
  if ( *v14 != v8 + 88 )
    __fastfail(3u);
  *a2 = v8 + 88;
  a2[1] = v14;
  *v14 = a2;
  *(_QWORD *)(v8 + 96) = a2;
  return 0LL;
}
