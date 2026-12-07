/*
 * XREFs of VerifierKeAcquireInStackQueuedSpinLockRaiseToSynch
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

int __fastcall VerifierKeAcquireInStackQueuedSpinLockRaiseToSynch(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rbx
  __int64 v7; // r8
  int v8; // eax
  unsigned __int64 v9; // r8
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  int result; // eax
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0LL;
  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140F045C8;
    v7 = (__int64)retaddr;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      v14 = 0LL;
      v15 = 0LL;
      if ( ViTargetUpdateTreeAllowed(a1, a2, retaddr) )
      {
        LOBYTE(v8) = VfDriverIsKernelImageAddress(v7);
        if ( !v8 )
        {
          VfAvlInitializeLockContext((__int64)&v14, 1);
          v10 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v14, v9, 1LL);
          if ( v10 )
          {
            v12 = v10[8];
            if ( v12 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v12 + 164), 1u);
            }
          }
          VfAvlCleanupLockContext((__int64)&v14, v11);
        }
      }
    }
    v4 = ViKeIrqlLogAndTrimMemory(12, a2, v7, a4);
  }
  result = guard_dispatch_icall_no_overrides(a1, a2);
  if ( (VfRuleClasses & 2) != 0 )
  {
    if ( v4 )
    {
      result = KeGetPcr()->Prcb.Number;
      *((_WORD *)v4 + 5) = result;
    }
  }
  return result;
}
