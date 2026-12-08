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

__int64 __fastcall VerifierKeAcquireQueuedSpinLock(__int64 a1)
{
  char *v1; // rbx
  unsigned __int64 v3; // r8
  int v4; // eax
  unsigned int v5; // edx
  unsigned __int64 v6; // r8
  _QWORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 result; // rax
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]

  v1 = 0LL;
  if ( (MmVerifierData & 1) != 0 )
  {
    ++dword_140F045C8;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
      if ( ViTargetUpdateTreeAllowed() )
      {
        LOBYTE(v4) = VfDriverIsKernelImageAddress(v3);
        if ( !v4 )
        {
          VfAvlInitializeLockContext((__int64)&v11, 1);
          v7 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v11, v6, v5);
          if ( v7 )
          {
            v9 = v7[8];
            if ( v9 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v9 + 164));
            }
          }
          VfAvlCleanupLockContext((__int64)&v11, v8);
        }
      }
    }
    v1 = ViKeIrqlLogAndTrimMemory(2);
  }
  result = guard_dispatch_icall_no_overrides(a1);
  if ( (MmVerifierData & 1) != 0 )
  {
    if ( v1 )
    {
      *((_WORD *)v1 + 5) = KeGetPcr()->Prcb.Number;
    }
  }
  return result;
}
