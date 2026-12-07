/*
 * XREFs of NtCompareSigningLevels
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

NTSTATUS NtCompareSigningLevels(SE_SIGNING_LEVEL FirstSigningLevel, SE_SIGNING_LEVEL SecondSigningLevel)
{
  int v2; // eax

  v2 = 0;
  if ( qword_140F05040 )
  {
    v2 = guard_dispatch_icall_no_overrides(FirstSigningLevel);
  }
  return v2 == 0 ? 0xC0000428 : 0;
}
