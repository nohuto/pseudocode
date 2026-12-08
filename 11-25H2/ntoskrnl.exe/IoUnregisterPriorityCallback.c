/*
 * XREFs of IoUnregisterPriorityCallback
 * Callers:
 *     IopDeleteDriver
 * Callees:
 *     ExCompareExchangeCallBack
 *     ExDereferenceCallBackBlock
 *     ExReferenceCallBackBlock
 *     ExWaitForCallBacks
 *     KiLeaveCriticalRegionUnsafe
 *     PspUserApcKernelRoutine
 */

void __fastcall IoUnregisterPriorityCallback(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 i; // rsi
  _EX_RUNDOWN_REF *v4; // rax
  _EX_RUNDOWN_REF *v5; // rbx
  _EX_RUNDOWN_REF *v6; // rcx

  if ( (*(_DWORD *)(a1 + 16) & 0x200) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      v4 = ExReferenceCallBackBlock(&IopUpdatePriorityCallbackRoutine[i]);
      v5 = v4;
      if ( v4 )
      {
        v6 = (_EX_RUNDOWN_REF *)&IopUpdatePriorityCallbackRoutine[i];
        if ( v4[4].Count == a1 )
        {
          if ( ExCompareExchangeCallBack(v6, 0LL, (__int64)v4) )
          {
            _InterlockedAdd(&IopUpdatePriorityCallbackRoutineCount, 0xFFFFFFFF);
            ExDereferenceCallBackBlock(&IopUpdatePriorityCallbackRoutine[i], v5);
            KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
            ExWaitForCallBacks(v5);
            PspUserApcKernelRoutine(v5);
            *(_DWORD *)(a1 + 16) &= ~0x200u;
            return;
          }
        }
        else
        {
          ExDereferenceCallBackBlock((signed __int64 *)v6, v4);
        }
      }
    }
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  }
}
