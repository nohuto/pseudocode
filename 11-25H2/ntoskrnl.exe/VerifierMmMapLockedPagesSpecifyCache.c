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
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        ULONG_PTR a5,
        int a6)
{
  char v8; // si
  ULONG_PTR v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+28h] [rbp-20h]
  unsigned __int64 retaddr; // [rsp+48h] [rbp+0h]

  v8 = a2;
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
LABEL_5:
    LODWORD(v12) = a6;
    LOBYTE(a2) = v8;
    LODWORD(v11) = a5;
    return guard_dispatch_icall_no_overrides(BugCheckParameter2, a2, a3, a4, v11, v12);
  }
  if ( ((VfRuleClasses & 4) == 0 || !(unsigned int)VfFaultsInjectResourceFailure(0))
    && ((VfRuleClasses & 0x40000) == 0
     || !ViFnAutoFailInject
     || !(unsigned __int8)guard_dispatch_icall_no_overrides((__int64)"MmMapLockedPagesSpecifyCache")) )
  {
    goto LABEL_5;
  }
  if ( v8 )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  return 0LL;
}
