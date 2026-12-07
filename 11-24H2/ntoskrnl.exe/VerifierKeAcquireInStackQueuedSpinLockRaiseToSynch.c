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

unsigned int __fastcall VerifierKeAcquireInStackQueuedSpinLockRaiseToSynch(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rbx
  __int64 v6; // r8
  int v7; // eax
  unsigned __int64 v8; // r8
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned int result; // eax
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0LL;
  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140F04BE8;
    v6 = (__int64)retaddr;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      v13 = 0LL;
      v14 = 0LL;
      if ( ViTargetUpdateTreeAllowed(a1, a2, retaddr) )
      {
        LOBYTE(v7) = VfDriverIsKernelImageAddress(v6);
        if ( !v7 )
        {
          VfAvlInitializeLockContext((__int64)&v13, 1);
          v9 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v13, v8, 1LL);
          if ( v9 )
          {
            v11 = v9[8];
            if ( v11 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v11 + 164), 1u);
            }
          }
          VfAvlCleanupLockContext((__int64)&v13, v10);
        }
      }
    }
    v4 = ViKeIrqlLogAndTrimMemory(12, a2, v6, a4);
  }
  result = guard_dispatch_icall_no_overrides(a1);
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
