/*
 * XREFs of CmpUnblockTwoHiveWrites
 * Callers:
 *     CmpVirtualBranchIsReplicated
 *     CmpVirtualPathPresent
 * Callees:
 *     CmpDereferenceHive
 *     HvUnlockHiveFlusherExclusive
 */

void __fastcall CmpUnblockTwoHiveWrites(__int64 a1, __int64 a2)
{
  if ( a1 )
  {
    HvUnlockHiveFlusherExclusive(a1);
  }
  if ( a2 )
  {
    HvUnlockHiveFlusherExclusive(a2);
  }
  if ( a1 )
  {
    CmpDereferenceHive(a1);
  }
  if ( a2 )
  {
    CmpDereferenceHive(a2);
  }
}
