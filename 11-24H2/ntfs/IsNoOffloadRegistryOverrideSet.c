/*
 * XREFs of IsNoOffloadRegistryOverrideSet @ 0x140059C74
 * Callers:
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1402858E4 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 * Callees:
 *     IsRegistryOverrideSet @ 0x140059C98 (IsRegistryOverrideSet.c)
 */

char __fastcall IsNoOffloadRegistryOverrideSet(__int64 a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  IsRegistryOverrideSet(a1, &v2);
  return v2;
}
