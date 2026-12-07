/*
 * XREFs of CmpGetLastHive
 * Callers:
 *     CmLoadAppKey
 *     CmpDoFlushAll
 * Callees:
 *     CmpLockHiveListShared
 *     CmpReferenceHive
 *     CmpUnlockHiveList
 */

__int64 CmpGetLastHive()
{
  __int64 v0; // rbx
  __int64 *i; // r8
  __int64 v2; // rcx
  __int64 v3; // r8

  v0 = 0LL;
  CmpLockHiveListShared();
  for ( i = (__int64 *)qword_140FDAD30; i != &CmpHiveListHead; i = *(__int64 **)(v3 + 8) )
  {
    if ( CmpReferenceHive((__int64)(i - 201)) )
    {
      v0 = v2;
      break;
    }
  }
  CmpUnlockHiveList();
  return v0;
}
