/*
 * XREFs of CarWriteEarlyRuleViolationEvents
 * Callers:
 *     CarInitLogging
 * Callees:
 *     CarAcquireDbLockAtDpcLevelSafe
 *     CarCleanDbLockContext
 *     CarEtwWriteBugCheckEvent
 *     CarReleaseDbLockFromDpcLevel
 *     ExFreePoolWithTag
 *     RtlEnumerateGenericTableAvl
 *     ViPtRaiseIrqlSafe
 */

void CarWriteEarlyRuleViolationEvents()
{
  BOOLEAN i; // dl
  __int64 v1; // rbx
  void *v2; // rcx
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  __int64 v5; // rdx
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  if ( CarDb && CarLogInitialized )
  {
    v6 = 0LL;
    BYTE9(v6) = 4;
    ViPtRaiseIrqlSafe((__int64)&v6);
    CarAcquireDbLockAtDpcLevelSafe((__int64)&v6);
    if ( CarDbInitialized )
    {
      for ( i = 1; ; i = 0 )
      {
        v3 = RtlEnumerateGenericTableAvl(CarDb, i);
        v4 = v3;
        if ( !v3 )
        {
          break;
        }
        v1 = v3[3];
        if ( v1 )
        {
          CarEtwWriteBugCheckEvent(
            *(_QWORD *)(v1 + 88),
            (const wchar_t *)(v1 + 2),
            *(_DWORD *)(v1 + 80),
            *(const CHAR **)(v1 + 72),
            *(_BYTE *)v1,
            *(_DWORD *)(v1 + 96));
          v2 = *(void **)(v1 + 72);
          if ( v2 )
          {
            ExFreePoolWithTag(v2, 0);
          }
          ExFreePoolWithTag((PVOID)v1, 0);
          v4[3] = 0LL;
        }
      }
    }
    CarReleaseDbLockFromDpcLevel((__int64)&v6);
    CarCleanDbLockContext((__int64)&v6, v5);
  }
}
