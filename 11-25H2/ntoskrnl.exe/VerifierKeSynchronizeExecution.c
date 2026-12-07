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
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // edx
  unsigned __int64 v10; // r8
  _QWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int128 v15; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140F045CC;
    v7 = (__int64)retaddr;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      v15 = 0LL;
      v16 = 0LL;
      if ( ViTargetUpdateTreeAllowed(a1, a2, retaddr) )
      {
        LOBYTE(v8) = VfDriverIsKernelImageAddress(v7);
        if ( !v8 )
        {
          VfAvlInitializeLockContext((__int64)&v15, 1);
          v11 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v15, v10, v9);
          if ( v11 )
          {
            v13 = v11[8];
            if ( v13 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v13 + 168));
            }
          }
          VfAvlCleanupLockContext((__int64)&v15, v12);
        }
      }
    }
    ViKeIrqlLogAndTrimMemory(*(_BYTE *)(a1 + 93), a2, v7, a4);
  }
  return guard_dispatch_icall_no_overrides(a1, a2, a3);
}
