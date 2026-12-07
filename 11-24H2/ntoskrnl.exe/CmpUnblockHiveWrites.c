/*
 * XREFs of CmpUnblockHiveWrites
 * Callers:
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteVirtualStoreParseLogic
 * Callees:
 *     CmpDereferenceHive
 *     CmpGetNextHive
 *     HvUnlockHiveFlusherExclusive
 */

void __fastcall CmpUnblockHiveWrites(volatile signed __int32 *a1, int a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 *NextHive; // rax

  v5 = (__int64)a1;
  if ( a1 )
  {
    HvUnlockHiveFlusherExclusive((__int64)a1);
  }
  else
  {
    while ( 1 )
    {
      NextHive = CmpGetNextHive(a1);
      v5 = (__int64)NextHive;
      if ( !a2 || (a2 & (_DWORD)NextHive[514]) == a2 || NextHive == (__int64 *)CmpMasterHive )
      {
        HvUnlockHiveFlusherExclusive((__int64)NextHive);
        CmpDereferenceHive(v5);
      }
      if ( v5 == a3 )
      {
        break;
      }
      a1 = (volatile signed __int32 *)v5;
    }
  }
  CmpDereferenceHive(v5);
}
