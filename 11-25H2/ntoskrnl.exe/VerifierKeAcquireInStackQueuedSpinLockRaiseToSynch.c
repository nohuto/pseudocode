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

int __fastcall VerifierKeAcquireInStackQueuedSpinLockRaiseToSynch(__int64 a1, __int64 a2)
{
  char *v2; // rbx
  unsigned __int64 v5; // r8
  int v6; // eax
  unsigned __int64 v7; // r8
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  int result; // eax
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]

  v2 = 0LL;
  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140F045C8;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      v12 = 0LL;
      v13 = 0LL;
      if ( ViTargetUpdateTreeAllowed() )
      {
        LOBYTE(v6) = VfDriverIsKernelImageAddress(v5);
        if ( !v6 )
        {
          VfAvlInitializeLockContext((__int64)&v12, 1);
          v8 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v12, v7, 1LL);
          if ( v8 )
          {
            v10 = v8[8];
            if ( v10 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v10 + 164), 1u);
            }
          }
          VfAvlCleanupLockContext((__int64)&v12, v9);
        }
      }
    }
    v2 = ViKeIrqlLogAndTrimMemory(12);
  }
  result = guard_dispatch_icall_no_overrides(a1, a2);
  if ( (VfRuleClasses & 2) != 0 )
  {
    if ( v2 )
    {
      result = KeGetPcr()->Prcb.Number;
      *((_WORD *)v2 + 5) = result;
    }
  }
  return result;
}
