/*
 * XREFs of VerifierMmMapLockedPagesSpecifyCache
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CarReportRuleViolationFromNt
 *     RtlRaiseStatus
 *     VfFaultsInjectResourceFailure
 *     VfFaultsIsSystemSufficientlyBooted
 */

__int64 __fastcall VerifierMmMapLockedPagesSpecifyCache(
        ULONG_PTR BugCheckParameter2,
        char a2,
        __int64 a3,
        __int64 a4,
        ULONG_PTR a5)
{
  unsigned __int64 retaddr; // [rsp+48h] [rbp+0h]

  if ( !_bittest16((const signed __int16 *)(BugCheckParameter2 + 10), 0xDu) && (_DWORD)a5 )
  {
    if ( (unsigned int)VfFaultsIsSystemSufficientlyBooted() )
    {
      CarReportRuleViolationFromNt(
        196,
        130LL,
        BugCheckParameter2,
        *(__int16 *)(BugCheckParameter2 + 10),
        (unsigned int)a5,
        0xBu,
        retaddr);
    }
    return guard_dispatch_icall_no_overrides(BugCheckParameter2);
  }
  if ( ((VfRuleClasses & 4) == 0 || !(unsigned int)VfFaultsInjectResourceFailure(0))
    && ((VfRuleClasses & 0x40000) == 0
     || !ViFnAutoFailInject
     || !(unsigned __int8)guard_dispatch_icall_no_overrides("MmMapLockedPagesSpecifyCache")) )
  {
    return guard_dispatch_icall_no_overrides(BugCheckParameter2);
  }
  if ( a2 )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  return 0LL;
}
