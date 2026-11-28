/*
 * XREFs of IsNoOffloadRegistryOverrideSet @ 0x140059BD0
 * Callers:
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x140285804 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 * Callees:
 *     IsRegistryOverrideSet @ 0x140059BF4 (IsRegistryOverrideSet.c)
 */

char __fastcall IsNoOffloadRegistryOverrideSet(__int64 a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  IsRegistryOverrideSet(a1, &v2);
  return v2;
}
