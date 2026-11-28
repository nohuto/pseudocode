/*
 * XREFs of IppGetNextNeighborOnInterface @ 0x1401093F0
 * Callers:
 *     IpGetAllNeighborParameters @ 0x14004D330 (IpGetAllNeighborParameters.c)
 *     IppProtocolNeighborRundown @ 0x140109048 (IppProtocolNeighborRundown.c)
 *     IppGetNextNeighbor @ 0x140109248 (IppGetNextNeighbor.c)
 * Callees:
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

__int64 __fastcall IppGetNextNeighborOnInterface(KSPIN_LOCK *a1, const void *a2, const void *a3)
{
  KSPIN_LOCK *v3; // rsi
  KSPIN_LOCK v4; // rdi
  __int64 v5; // rbx
  KSPIN_LOCK v7; // rcx
  _QWORD *v8; // r14
  _QWORD *v9; // rax
  _QWORD *v10; // r13
  _QWORD *v11; // rbp
  _QWORD *v12; // rsi
  void *v13; // rdi
  int v14; // eax
  int v15; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v18; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int16 v19; // [rsp+A0h] [rbp+8h]
  void *v22; // [rsp+B8h] [rbp+20h]

  v3 = a1 + 37;
  v4 = a1[43];
  v5 = 0LL;
  v22 = 0LL;
  v19 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40) + 16LL) + 6LL);
  memset(&v18, 0, sizeof(v18));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(a1 + 37, &v18);
  while ( *((_DWORD *)v3 + 2) )
    ;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  v7 = a1[43];
  v8 = (_QWORD *)(v7 + 56);
  v9 = *(_QWORD **)(v7 + 56);
  if ( v9 != (_QWORD *)(v7 + 56) )
  {
    v10 = (_QWORD *)(v7 + 72);
    do
    {
      v11 = (_QWORD *)*v9;
      if ( v9 != v10 )
      {
        v12 = v9 - 8;
        if ( (KSPIN_LOCK *)*(v9 - 7) == a1 )
        {
          v13 = (void *)(v12[2] + 16LL);
          if ( !a3
            || (v14 = memcmp((const void *)(v12[2] + 16LL), a2, 8uLL), v14 >= 0)
            && (v14 || memcmp(v12 + 21, a3, v19) > 0) )
          {
            if ( !v5
              || (v15 = memcmp(v13, v22, 8uLL), v15 <= 0)
              && (v15 || memcmp(v12 + 21, (const void *)(v5 + 168), v19) < 0) )
            {
              v5 = (__int64)v12;
              v22 = v13;
            }
          }
        }
      }
      v9 = v11;
    }
    while ( v11 != v8 );
    if ( v5 )
      IppReferenceNeighborEx(v5, 1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v18);
  return v5;
}
