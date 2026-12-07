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
    if ( unk_1402AEA80 )
    {
      ExFreePoolWithTag(unk_1402AEA80, 0);
      unk_1402AEA80 = 0LL;
    }
    qword_1402AEA78 = 0LL;
  }
}
