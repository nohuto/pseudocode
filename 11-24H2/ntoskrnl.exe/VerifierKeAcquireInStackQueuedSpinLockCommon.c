/*
 * XREFs of VerifierKeAcquireInStackQueuedSpinLockCommon
 * Callers:
 *     VerifierKeAcquireInStackQueuedSpinLock
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfDriverIsKernelImageAddress
 *     ViKeIrqlLogAndTrimMemory
 *     ViTargetUpdateTreeAllowed
 */

unsigned int __fastcall VerifierKeAcquireInStackQueuedSpinLockCommon(__int64 a1)
{
  char *v1; // rbx
  unsigned __int64 v3; // r8
  int v4; // eax
  unsigned __int64 v5; // r8
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  unsigned int result; // eax
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]

  v1 = 0LL;
  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140F04BE8;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      if ( ViTargetUpdateTreeAllowed() )
      {
        LOBYTE(v4) = VfDriverIsKernelImageAddress(v3);
        if ( !v4 )
        {
          VfAvlInitializeLockContext((__int64)&v10, 1);
          v6 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v10, v5, 1LL);
          if ( v6 )
          {
            v8 = v6[8];
            if ( v8 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v8 + 164), 1u);
            }
          }
          VfAvlCleanupLockContext((__int64)&v10, v7);
        }
      }
    }
    v1 = ViKeIrqlLogAndTrimMemory(2);
  }
  result = guard_dispatch_icall_no_overrides(a1);
  if ( (VfRuleClasses & 2) != 0 )
  {
    if ( v1 )
    {
      result = KeGetPcr()->Prcb.Number;
      *((_WORD *)v1 + 5) = result;
    }
  }
  return result;
}
