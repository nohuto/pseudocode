/*
 * XREFs of HvpMakeHiveReadOnly
 * Callers:
 *     CmShutdownSystem1
 * Callees:
 *     HvLockHiveFlusherExclusive
 *     HvUnlockHiveFlusherExclusive
 */

__int64 __fastcall HvpMakeHiveReadOnly(__int64 a1)
{
  HvLockHiveFlusherExclusive(a1);
  *(_DWORD *)(a1 + 164) |= 2u;
  return HvUnlockHiveFlusherExclusive(a1);
}
