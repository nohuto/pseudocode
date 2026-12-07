/*
 * XREFs of CarDeletePluginRuleViolations
 * Callers:
 *     <none>
 * Callees:
 *     CarAcquireDbLockAtDpcLevelSafe
 *     CarCleanDbLockContext
 *     CarReleaseDbLockFromDpcLevel
 *     RtlDeleteElementGenericTableAvl
 *     RtlEnumerateGenericTableAvl
 *     ViPtRaiseIrqlSafe
 */

void __fastcall CarDeletePluginRuleViolations(int a1)
{
  BOOLEAN i; // dl
  RTL_AVL_TABLE *v3; // rbx
  _DWORD *v4; // rax
  __int64 v5; // rdx
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( CarDb )
  {
    v6 = 0LL;
    BYTE9(v6) = 4;
    ViPtRaiseIrqlSafe((__int64)&v6);
    CarAcquireDbLockAtDpcLevelSafe((__int64)&v6);
    if ( CarDbInitialized )
    {
      for ( i = 1; ; i = 0 )
      {
        v3 = CarDb;
        v4 = RtlEnumerateGenericTableAvl(CarDb, i);
        if ( !v4 )
        {
          break;
        }
        if ( *v4 == a1 )
        {
          RtlDeleteElementGenericTableAvl(v3, v4);
        }
      }
    }
    CarReleaseDbLockFromDpcLevel((__int64)&v6);
    CarCleanDbLockContext((__int64)&v6, v5);
  }
}
