/*
 * XREFs of CarDeleteRuleViolationDB
 * Callers:
 *     CarCleanup
 * Callees:
 *     CarAcquireDbLockAtDpcLevelSafe
 *     CarCleanDbLockContext
 *     CarReleaseDbLockFromDpcLevel
 *     ExFreePoolWithTag
 *     RtlDeleteElementGenericTableAvl
 *     RtlEnumerateGenericTableAvl
 *     ViPtRaiseIrqlSafe
 */

void CarDeleteRuleViolationDB()
{
  BOOLEAN i; // dl
  RTL_AVL_TABLE *v1; // rbx
  PVOID v2; // rax
  __int64 v3; // rdx
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  if ( CarDb )
  {
    v4 = 0LL;
    BYTE9(v4) = 4;
    ViPtRaiseIrqlSafe((__int64)&v4);
    CarAcquireDbLockAtDpcLevelSafe((__int64)&v4);
    if ( CarDbInitialized )
    {
      for ( i = 1; ; i = 0 )
      {
        v1 = CarDb;
        v2 = RtlEnumerateGenericTableAvl(CarDb, i);
        if ( !v2 )
        {
          break;
        }
        RtlDeleteElementGenericTableAvl(v1, v2);
      }
      CarDbInitialized = 0;
    }
    CarReleaseDbLockFromDpcLevel((__int64)&v4);
    CarCleanDbLockContext((__int64)&v4, v3);
    if ( CarDb )
    {
      ExFreePoolWithTag(CarDb, 'NraC');
      CarDb = 0LL;
    }
  }
}
