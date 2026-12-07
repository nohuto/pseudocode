/*
 * XREFs of VfPoolCheckForLeaks
 * Callers:
 *     VfTargetDriversRemove
 * Callees:
 *     CarReportRuleViolationFromNt
 *     ExFreePoolWithTag
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY __fastcall VfPoolCheckForLeaks(ULONG_PTR BugCheckParameter3, __int64 a2)
{
  PSLIST_ENTRY result; // rax

  if ( (*(_QWORD *)(BugCheckParameter3 + 128) || *(_QWORD *)(BugCheckParameter3 + 136)) && (MmVerifierData & 8) != 0 )
  {
    CarReportRuleViolationFromNt(
      0xC4u,
      0x62uLL,
      *(_QWORD *)(a2 + 96),
      BugCheckParameter3,
      (unsigned int)(*(_DWORD *)(BugCheckParameter3 + 112) + *(_DWORD *)(BugCheckParameter3 + 116)),
      3,
      *(_QWORD *)(a2 + 48));
  }
  while ( 1 )
  {
    result = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(BugCheckParameter3 + 64));
    if ( !result )
    {
      break;
    }
    ExFreePoolWithTag(result, 0);
  }
  return result;
}
