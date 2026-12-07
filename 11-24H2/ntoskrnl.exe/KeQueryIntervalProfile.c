/*
 * XREFs of KeQueryIntervalProfile
 * Callers:
 *     KeSetIntervalProfile
 *     NtQueryIntervalProfile
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall KeQueryIntervalProfile(int a1)
{
  if ( a1 == 1 )
  {
    return (unsigned int)KiProfileAlignmentFixupInterval;
  }
  guard_dispatch_icall_no_overrides(1LL);
  return 0LL;
}
