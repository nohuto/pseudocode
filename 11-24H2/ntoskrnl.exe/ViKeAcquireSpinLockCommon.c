/*
 * XREFs of ViKeAcquireSpinLockCommon
 * Callers:
 *     VerifierPortKeAcquireSpinLock
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfDriverIsKernelImageAddress
 *     VfMiscCheckKernelAddress
 *     ViKeIrqlLogAndTrimMemory
 *     ViTargetUpdateTreeAllowed
 */

unsigned int __fastcall ViKeAcquireSpinLockCommon(ULONG_PTR a1, unsigned __int64 a2, _BYTE *a3)
{
  char *v3; // rbx
  int v7; // eax
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  unsigned int result; // eax
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]

  v3 = 0LL;
  if ( (VfRuleClasses & 0x800) != 0 )
  {
    VfMiscCheckKernelAddress(a1, 8uLL, a2);
  }
  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140F04BE8;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      v12 = 0LL;
      v13 = 0LL;
      if ( ViTargetUpdateTreeAllowed() )
      {
        LOBYTE(v7) = VfDriverIsKernelImageAddress(a2);
        if ( !v7 )
        {
          VfAvlInitializeLockContext((__int64)&v12, 1);
          v8 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v12, a2, 1LL);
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
    v3 = ViKeIrqlLogAndTrimMemory(2);
  }
  result = guard_dispatch_icall_no_overrides(a1);
  *a3 = result;
  if ( (VfRuleClasses & 2) != 0 )
  {
    if ( v3 )
    {
      result = KeGetPcr()->Prcb.Number;
      *((_WORD *)v3 + 5) = result;
    }
  }
  return result;
}
