/*
 * XREFs of ?CleanupRustCode@@YAXXZ
 * Callers:
 *     MultiUserNtGreCleanup
 * Callees:
 *     <none>
 */

void CleanupRustCode(void)
{
  if ( !(unsigned int)PsGetCurrentProcessSessionId() )
  {
    if ( unk_1402ADA60 )
    {
      ExFreePoolWithTag(unk_1402ADA60, 0);
      unk_1402ADA60 = 0LL;
    }
    qword_1402ADA58 = 0LL;
  }
}
