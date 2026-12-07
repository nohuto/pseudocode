/*
 * XREFs of CarDeleteDriverRuleViolations
 * Callers:
 *     VfTargetDriversRemove
 * Callees:
 *     CarAcquireDbLockAtDpcLevelSafe
 *     CarCleanDbLockContext
 *     CarReleaseDbLockFromDpcLevel
 *     RtlDeleteElementGenericTableAvl
 *     RtlEnumerateGenericTableAvl
 *     ViPtRaiseIrqlSafe
 */

void __fastcall CarDeleteDriverRuleViolations(unsigned __int64 a1, __int64 a2)
{
  BOOLEAN i; // dl
  unsigned __int64 v5; // rcx
  RTL_AVL_TABLE *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  if ( CarDb )
  {
    v9 = 0LL;
    BYTE9(v9) = 4;
    ViPtRaiseIrqlSafe((__int64)&v9);
    CarAcquireDbLockAtDpcLevelSafe((__int64)&v9);
    if ( CarDbInitialized )
    {
      for ( i = 1; ; i = 0 )
      {
        v6 = CarDb;
        v7 = RtlEnumerateGenericTableAvl(CarDb, i);
        if ( !v7 )
        {
          break;
        }
        v5 = v7[1];
        if ( v5 >= a1 && v5 < a1 + a2 )
        {
          RtlDeleteElementGenericTableAvl(v6, v7);
        }
      }
    }
    CarReleaseDbLockFromDpcLevel((__int64)&v9);
    CarCleanDbLockContext((__int64)&v9, v8);
  }
}
