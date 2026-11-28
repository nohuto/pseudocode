/*
 * XREFs of IsNewEdgeIF @ 0x1400E8940
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x14007C984 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 */

__int64 __fastcall IsNewEdgeIF(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v6; // rcx
  unsigned int v7; // esi
  int v8; // r14d
  __int64 v9; // rdi
  bool v10; // bp
  bool v11; // zf
  _QWORD *i; // rax
  void *v14; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  int v16; // [rsp+78h] [rbp+20h] BYREF

  v16 = a4;
  v6 = *(unsigned __int16 *)(a3 + 56);
  v7 = 0;
  v16 = 0;
  if ( !(unsigned int)KfdGetLayerCacheEpoch(v6, &v16) )
    return 0LL;
  v8 = v16;
  v9 = *(_QWORD *)(a1 + 16);
  v10 = 0;
  v11 = (*(_BYTE *)(a2 + 328) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v11 )
    return 1LL;
  if ( *(_DWORD *)(a2 + 336) == v16
    && *(_QWORD *)(a2 + 304) == v9
    && *(_BYTE *)(a2 + 320)
    && *(_DWORD *)(a2 + 336) == v16 )
  {
    return 0LL;
  }
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a2, &LockHandle, (__int64)"AleEdgeIFsLookupCachedAction");
  if ( *(_DWORD *)(a2 + 336) == v8 )
  {
    if ( *(_QWORD *)(a2 + 304) == v9 )
    {
LABEL_15:
      v10 = *(_BYTE *)(a2 + 320) != 0;
    }
    else
    {
      for ( i = *(_QWORD **)(a2 + 312); i; i = (_QWORD *)*i )
      {
        if ( *(i - 1) == v9 )
          goto LABEL_15;
      }
    }
  }
  v11 = gAleDebugEnabled == 1;
  v14 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( v11 )
  {
    v14 = *(void **)(a2 + 24);
    *(_QWORD *)(a2 + 24) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 )
  {
    if ( v14 )
      ExFreePoolWithTag(v14, 0);
  }
  LOBYTE(v7) = !v10;
  return v7;
}
