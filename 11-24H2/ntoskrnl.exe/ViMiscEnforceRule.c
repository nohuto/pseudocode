/*
 * XREFs of ViMiscEnforceRule
 * Callers:
 *     VfMiscMmAllocateContiguousMemory_Entry
 *     VfMiscMmAllocateContiguousMemoryEx_Entry
 * Callees:
 *     CarReportRuleViolationFromNt
 *     VfUtilIsSignedDriver
 */

void __fastcall ViMiscEnforceRule(__int64 a1, unsigned __int64 a2, char a3)
{
  if ( (VfRuleClasses & 0x400000) != 0 || !VfUtilIsSignedDriver(a2) )
  {
    if ( a3 )
    {
      CarReportRuleViolationFromNt(196, 139LL, 0LL, 0LL, 0LL, 0xBu, a2);
    }
  }
}
