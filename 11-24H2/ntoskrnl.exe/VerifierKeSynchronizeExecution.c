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

__int64 __fastcall VerifierKeSynchronizeExecution(__int64 a1)
{
  unsigned __int64 v2; // r8
  int v3; // eax
  unsigned int v4; // edx
  unsigned __int64 v5; // r8
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]

  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140F04BEC;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      if ( ViTargetUpdateTreeAllowed() )
      {
        LOBYTE(v3) = VfDriverIsKernelImageAddress(v2);
        if ( !v3 )
        {
          VfAvlInitializeLockContext((__int64)&v10, 1);
          v6 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v10, v5, v4);
          if ( v6 )
          {
            v8 = v6[8];
            if ( v8 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v8 + 168));
            }
          }
          VfAvlCleanupLockContext((__int64)&v10, v7);
        }
      }
    }
    ViKeIrqlLogAndTrimMemory(*(_BYTE *)(a1 + 93));
  }
  return guard_dispatch_icall_no_overrides(a1);
}
