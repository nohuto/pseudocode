/*
 * XREFs of CmpGetNextHive
 * Callers:
 *     CmLoadAppKey
 *     CmpBlockHiveWrites
 *     CmpDoFlushAll
 *     CmpUnblockHiveWrites
 *     CmpVEExecuteRealStoreParseLogic
 * Callees:
 *     CmpDeleteHive
 *     CmpLockHiveListShared
 *     CmpReferenceHive
 *     CmpUnlockHiveList
 */

__int64 *__fastcall CmpGetNextHive(volatile signed __int32 *P)
{
  __int64 *v1; // rdi
  __int64 **v3; // rsi
  __int64 *v4; // r8
  __int64 **v5; // r8

  v1 = 0LL;
  v3 = (__int64 **)&CmpHiveListHead;
  if ( P )
  {
    v3 = (__int64 **)(P + 402);
  }
  CmpLockHiveListShared();
  v4 = *v3;
  while ( v4 != &CmpHiveListHead )
  {
    v1 = v4 - 201;
    if ( CmpReferenceHive((__int64)(v4 - 201)) )
    {
      break;
    }
    v4 = *v5;
    v1 = 0LL;
  }
  CmpUnlockHiveList();
  if ( P && _InterlockedExchangeAdd(P + 1058, 0xFFFFFFFF) == 1 )
  {
    CmpDeleteHive(P);
  }
  return v1;
}
