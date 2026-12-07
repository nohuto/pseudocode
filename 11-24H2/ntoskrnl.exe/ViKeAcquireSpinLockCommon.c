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

unsigned int __fastcall ViKeAcquireSpinLockCommon(ULONG_PTR a1, unsigned __int64 a2, _BYTE *a3, __int64 a4)
{
  char *v4; // rbx
  int v8; // eax
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned int result; // eax
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-18h]

  v4 = 0LL;
  if ( (VfRuleClasses & 0x800) != 0 )
  {
    VfMiscCheckKernelAddress(a1, 8uLL, a2);
  }
  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140F04BE8;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      v13 = 0LL;
      v14 = 0LL;
      if ( ViTargetUpdateTreeAllowed(a1) )
      {
        LOBYTE(v8) = VfDriverIsKernelImageAddress(a2);
        if ( !v8 )
        {
          VfAvlInitializeLockContext((__int64)&v13, 1);
          v9 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v13, a2, 1LL);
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
    v4 = ViKeIrqlLogAndTrimMemory(2, a2, (__int64)a3, a4);
  }
  result = guard_dispatch_icall_no_overrides(a1);
  *a3 = result;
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
