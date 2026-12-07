/*
 * XREFs of VerifierKeAcquireQueuedSpinLock
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfDriverIsKernelImageAddress
 *     ViKeIrqlLogAndTrimMemory
 *     ViTargetUpdateTreeAllowed
 */

__int64 __fastcall VerifierKeAcquireQueuedSpinLock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rbx
  __int64 v6; // r8
  int v7; // eax
  unsigned int v8; // edx
  unsigned __int64 v9; // r8
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 result; // rax
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0LL;
  if ( (MmVerifierData & 1) != 0 )
  {
    ++dword_140F04BE8;
    v6 = (__int64)retaddr;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      v14 = 0LL;
      v15 = 0LL;
      if ( ViTargetUpdateTreeAllowed(a1, a2, retaddr) )
      {
        LOBYTE(v7) = VfDriverIsKernelImageAddress(v6);
        if ( !v7 )
        {
          VfAvlInitializeLockContext((__int64)&v14, 1);
          v10 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v14, v9, v8);
          if ( v10 )
          {
            v12 = v10[8];
            if ( v12 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v12 + 164));
            }
          }
          VfAvlCleanupLockContext((__int64)&v14, v11);
        }
      }
    }
    v4 = ViKeIrqlLogAndTrimMemory(2, a2, v6, a4);
  }
  result = guard_dispatch_icall_no_overrides(a1);
  if ( (MmVerifierData & 1) != 0 )
  {
    if ( v4 )
    {
      *((_WORD *)v4 + 5) = KeGetPcr()->Prcb.Number;
    }
  }
  return result;
}
