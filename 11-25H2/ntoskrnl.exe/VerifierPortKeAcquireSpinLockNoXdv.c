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

KIRQL __fastcall VerifierPortKeAcquireSpinLockNoXdv(PKSPIN_LOCK SpinLock, KIRQL *a2, unsigned __int64 a3, __int64 a4)
{
  char *v4; // rbx
  int v8; // eax
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  KIRQL result; // al
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-18h]

  v4 = 0LL;
  if ( (VfRuleClasses & 0x800) != 0 )
  {
    VfMiscCheckKernelAddress((ULONG_PTR)SpinLock, 8uLL, a3);
  }
  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140F045C8;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      v13 = 0LL;
      v14 = 0LL;
      if ( ViTargetUpdateTreeAllowed((__int64)SpinLock) )
      {
        LOBYTE(v8) = VfDriverIsKernelImageAddress(a3);
        if ( !v8 )
        {
          VfAvlInitializeLockContext((__int64)&v13, 1);
          v9 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v13, a3, 1LL);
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
    v4 = ViKeIrqlLogAndTrimMemory(2, (__int64)a2, a3, a4);
  }
  result = KeAcquireSpinLockRaiseToDpc(SpinLock);
  *a2 = result;
  if ( (VfRuleClasses & 2) != 0 )
  {
    if ( v4 )
    {
      *((_WORD *)v4 + 5) = KeGetPcr()->Prcb.Number;
    }
  }
  return result;
}
