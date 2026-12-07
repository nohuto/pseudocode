/*
 * XREFs of CmpBlockHiveWrites
 * Callers:
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteVirtualStoreParseLogic
 * Callees:
 *     CmpDereferenceHive
 *     CmpGetNextHive
 *     CmpLockHiveListShared
 *     CmpReferenceHive
 *     CmpUnlockHiveList
 *     HvLockHiveFlusherExclusive
 */

__int64 __fastcall CmpBlockHiveWrites(__int64 *a1, int a2, __int64 **a3)
{
  __int64 *NextHive; // rbx
  __int64 v7; // r9
  __int64 *v8; // r8
  __int64 *v9; // r9

  NextHive = 0LL;
  CmpLockHiveListShared();
  v7 = CmpHiveListHead;
  v8 = &CmpHiveListHead;
  while ( (__int64 *)v7 != v8 )
  {
    NextHive = (__int64 *)(v7 - 1608);
    if ( CmpReferenceHive(v7 - 1608) )
    {
      break;
    }
    v7 = *v9;
    NextHive = 0LL;
  }
  CmpUnlockHiveList();
  while ( NextHive )
  {
    if ( a1 == NextHive || !a1 )
    {
      if ( !a2 || (a2 & (_DWORD)NextHive[514]) == a2 || NextHive == (__int64 *)CmpMasterHive )
      {
        CmpReferenceHive((__int64)NextHive);
        if ( a3 )
        {
          *a3 = NextHive;
        }
        HvLockHiveFlusherExclusive((__int64)NextHive);
      }
      if ( a1 == NextHive )
      {
        CmpDereferenceHive((__int64)NextHive);
        return 0LL;
      }
    }
    NextHive = CmpGetNextHive((volatile signed __int32 *)NextHive);
  }
  return a1 != 0LL ? 0xC0000034 : 0;
}
