/*
 * XREFs of PspSetCreateProcessNotifyRoutine
 * Callers:
 *     PsSetCreateProcessNotifyRoutine
 *     PsSetCreateProcessNotifyRoutineEx
 *     PsSetCreateProcessNotifyRoutineEx2
 * Callees:
 *     ExAllocateCallBack
 *     ExCompareExchangeCallBack
 *     ExDereferenceCallBackBlock
 *     ExFreePoolWithTag
 *     ExReferenceCallBackBlock
 *     ExWaitForRundownProtectionRelease
 *     KiLeaveCriticalRegionUnsafe
 *     MmVerifyCallbackFunctionCheckFlags
 */

__int64 __fastcall PspSetCreateProcessNotifyRoutine(unsigned __int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  unsigned int v3; // esi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 i; // r14
  _EX_RUNDOWN_REF *v7; // rax
  _EX_RUNDOWN_REF *v8; // rdi
  int v10; // edx
  _EX_RUNDOWN_REF *v11; // rdi
  volatile signed __int32 *v12; // rax
  __int64 j; // rbx

  v2 = a2;
  v3 = a2 & 2;
  if ( (a2 & 1) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= 0x40 )
      {
        KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
        return 3221225594LL;
      }
      v7 = ExReferenceCallBackBlock((signed __int64 *)&PspCreateProcessNotifyRoutine.Ptr + i);
      v8 = v7;
      if ( v7 )
      {
        LODWORD(v2) = v2 & 0xFFFFFFFE;
        if ( v7[1].Count == a1
          && LODWORD(v7[2].Count) == (_DWORD)v2
          && ExCompareExchangeCallBack((_EX_RUNDOWN_REF *)&PspCreateProcessNotifyRoutine.Ptr + i, 0LL, (__int64)v7) )
        {
          v12 = &PspCreateProcessNotifyRoutineCount;
          if ( v3 )
          {
            v12 = &PspCreateProcessNotifyRoutineExCount;
          }
          _InterlockedDecrement(v12);
          ExDereferenceCallBackBlock((signed __int64 *)&PspCreateProcessNotifyRoutine.Ptr + i, v8);
          KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
          ExWaitForRundownProtectionRelease(v8);
          ExFreePoolWithTag(v8, 0);
          return 0LL;
        }
        ExDereferenceCallBackBlock((signed __int64 *)&PspCreateProcessNotifyRoutine.Ptr + i, v8);
      }
    }
  }
  if ( (a2 & 2) != 0 )
  {
    v10 = 32;
  }
  else
  {
    v10 = 0;
  }
  if ( !(unsigned int)MmVerifyCallbackFunctionCheckFlags(a1, v10) )
  {
    return 3221225506LL;
  }
  v11 = (_EX_RUNDOWN_REF *)ExAllocateCallBack(a1, v2);
  if ( !v11 )
  {
    return 3221225626LL;
  }
  for ( j = 0LL; ; j = (unsigned int)(j + 1) )
  {
    if ( (unsigned int)j >= 0x40 )
    {
      ExFreePoolWithTag(v11, 0);
      return 3221225485LL;
    }
    if ( ExCompareExchangeCallBack((_EX_RUNDOWN_REF *)&PspCreateProcessNotifyRoutine.Ptr + j, v11, 0LL) )
    {
      break;
    }
  }
  if ( v3 )
  {
    _InterlockedIncrement(&PspCreateProcessNotifyRoutineExCount);
    if ( (PspNotifyEnableMask & 4) == 0 )
    {
      _interlockedbittestandset(&PspNotifyEnableMask, 2u);
    }
  }
  else
  {
    _InterlockedIncrement(&PspCreateProcessNotifyRoutineCount);
    if ( (PspNotifyEnableMask & 2) == 0 )
    {
      _interlockedbittestandset(&PspNotifyEnableMask, 1u);
    }
  }
  return 0LL;
}
