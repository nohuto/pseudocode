/*
 * XREFs of VerifierKeSynchronizeExecution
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

__int64 __fastcall VerifierKeSynchronizeExecution(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r8
  int v6; // eax
  unsigned int v7; // edx
  unsigned __int64 v8; // r8
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140F04BEC;
    v5 = (__int64)retaddr;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      v13 = 0LL;
      v14 = 0LL;
      if ( ViTargetUpdateTreeAllowed(a1, a2, retaddr) )
      {
        LOBYTE(v6) = VfDriverIsKernelImageAddress(v5);
        if ( !v6 )
        {
          VfAvlInitializeLockContext((__int64)&v13, 1);
          v9 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v13, v8, v7);
          if ( v9 )
          {
            v11 = v9[8];
            if ( v11 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v11 + 168));
            }
          }
          VfAvlCleanupLockContext((__int64)&v13, v10);
        }
      }
    }
    ViKeIrqlLogAndTrimMemory(*(_BYTE *)(a1 + 93), a2, v5, a4);
  }
  return guard_dispatch_icall_no_overrides(a1);
}
