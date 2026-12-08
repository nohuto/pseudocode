/*
 * XREFs of VerifierPortKeAcquireSpinLockNoXdv
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfDriverIsKernelImageAddress
 *     VfMiscCheckKernelAddress
 *     ViKeIrqlLogAndTrimMemory
 *     ViTargetUpdateTreeAllowed
 */

KIRQL __fastcall VerifierPortKeAcquireSpinLockNoXdv(PKSPIN_LOCK SpinLock, KIRQL *a2, unsigned __int64 a3)
{
  char *v3; // rbx
  int v7; // eax
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  KIRQL result; // al
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]

  v3 = 0LL;
  if ( (VfRuleClasses & 0x800) != 0 )
  {
    VfMiscCheckKernelAddress((ULONG_PTR)SpinLock, 8uLL, a3);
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
        LOBYTE(v7) = VfDriverIsKernelImageAddress(a3);
        if ( !v7 )
        {
          VfAvlInitializeLockContext((__int64)&v12, 1);
          v8 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v12, a3, 1LL);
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
  result = KeAcquireSpinLockRaiseToDpc(SpinLock);
  *a2 = result;
  if ( (VfRuleClasses & 2) != 0 )
  {
    if ( v3 )
    {
      *((_WORD *)v3 + 5) = KeGetPcr()->Prcb.Number;
    }
  }
  return result;
}
