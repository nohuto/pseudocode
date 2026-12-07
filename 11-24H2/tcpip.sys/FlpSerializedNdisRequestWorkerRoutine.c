/*
 * XREFs of FlpSerializedNdisRequestWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     PplFreeToLookasideList
 */

void __fastcall FlpSerializedNdisRequestWorkerRoutine(PDEVICE_OBJECT DeviceObject, PNDIS_RW_LOCK_EX *Context)
{
  void **v3; // rsi
  void ***v4; // rdi
  void **v5; // rax
  _LOCK_STATE_EX LockState; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  NdisAcquireRWLockWrite(Context[5], &LockState, 0);
  v3 = (void **)(Context + 13);
  while ( 1 )
  {
    v4 = (void ***)*v3;
    if ( *v3 == v3 )
    {
      break;
    }
    if ( v4[1] != v3 || (v5 = *v4, (*v4)[1] != v4) )
    {
      __fastfail(3u);
    }
    *v3 = v5;
    v5[1] = v3;
    NdisReleaseRWLock(Context[5], &LockState);
    ((void (__fastcall *)(PNDIS_RW_LOCK_EX *, void ***))v4[2])(Context, v4);
    PplFreeToLookasideList((__int64)FlpRequestBlockPool, v4);
    NdisAcquireRWLockWrite(Context[5], &LockState, 0);
  }
  *((_DWORD *)Context + 49) &= ~0x10u;
  NdisReleaseRWLock(Context[5], &LockState);
  ExReleaseRundownProtectionCacheAwareEx(Context[10], 1u);
}
