/*
 * XREFs of EnableFlushTimer
 * Callers:
 *     ?TlgAggregateInternalFlushTimerCallbackKernelMode@@YAXPEAU_EX_TIMER@@PEAX@Z
 *     ?TlgAggregateInternalFlushWorkItemRoutineKernelMode@@YAXPEAX@Z
 *     InsertEventEntryInLookUpTable
 * Callees:
 *     __security_check_cookie
 *     ExpCheckForFreedEnhancedTimer
 *     ExpTimerSetParametersAreValid
 *     KeBugCheckEx
 *     KeSetTimer2
 */

void __fastcall EnableFlushTimer(ULONG_PTR BugCheckParameter1, unsigned int a2)
{
  __int64 v3; // rdi
  ULONG_PTR BugCheckParameter4; // r8
  ULONG_PTR v5; // [rsp+30h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+38h] [rbp-20h] BYREF

  if ( BugCheckParameter1 )
  {
    BugCheckParameter3[1] = -1LL;
    v3 = -10000LL * a2;
    BugCheckParameter3[0] = 0LL;
    if ( v3 > 0 && (*(_BYTE *)(BugCheckParameter1 + 129) & 4) != 0 )
    {
      v5 = -10000LL * a2;
      KeBugCheckEx(0xC7u, 9uLL, 2uLL, (ULONG_PTR)&v5, 0LL);
    }
    if ( !ExpTimerSetParametersAreValid((__int64)BugCheckParameter3) )
    {
      KeBugCheckEx(0xC7u, 9uLL, 1uLL, (ULONG_PTR)BugCheckParameter3, BugCheckParameter4);
    }
    ExpCheckForFreedEnhancedTimer(BugCheckParameter1);
    KeSetTimer2(BugCheckParameter1, v3, 0LL, BugCheckParameter3);
  }
}
