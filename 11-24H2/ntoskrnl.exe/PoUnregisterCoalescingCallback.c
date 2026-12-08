/*
 * XREFs of PoUnregisterCoalescingCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExCompareExchangeCallBack
 *     ExDereferenceCallBackBlock
 *     ExFreePoolWithTag
 *     ExReferenceCallBackBlock
 *     ExWaitForRundownProtectionRelease
 *     KiLeaveCriticalRegionUnsafe
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

void __fastcall PoUnregisterCoalescingCallback(_QWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  _EX_RUNDOWN_REF *v2; // rsi
  _EX_RUNDOWN_REF *v4; // rbx
  __int64 v5; // r8
  _QWORD **v6; // rax

  CurrentThread = KeGetCurrentThread();
  v2 = (_EX_RUNDOWN_REF *)(a1 + 8);
  --CurrentThread->KernelApcDisable;
  v4 = ExReferenceCallBackBlock(a1 + 8);
  if ( ExCompareExchangeCallBack(v2, 0LL, (__int64)v4) )
  {
    ExDereferenceCallBackBlock((signed __int64 *)v2, v4);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    ExWaitForRundownProtectionRelease(v4);
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopCoalRegistrationListLock);
    v5 = a1[6];
    if ( *(_QWORD **)(v5 + 8) != a1 + 6 || (v6 = (_QWORD **)a1[7], *v6 != a1 + 6) )
    {
      __fastfail(3u);
    }
    *v6 = (_QWORD *)v5;
    *(_QWORD *)(v5 + 8) = v6;
    PopReleaseRwLock((UNICODE_STRING *)&PopCoalRegistrationListLock);
    ExFreePoolWithTag(v4, 0);
  }
  else
  {
    ExDereferenceCallBackBlock((signed __int64 *)v2, v4);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  }
}
