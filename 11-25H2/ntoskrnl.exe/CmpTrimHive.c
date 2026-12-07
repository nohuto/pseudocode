/*
 * XREFs of CmpTrimHive
 * Callers:
 *     CmpAcceptBoot
 *     CmpLoadKeyCommon
 * Callees:
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 *     HvLockHiveFlusherShared
 *     HvLockHiveWriter
 *     HvTrimHive
 *     HvUnlockHiveFlusherShared
 *     HvUnlockHiveWriter
 */

void __fastcall CmpTrimHive(_DWORD *a1)
{
  unsigned int v2; // edi
  unsigned int *v3; // rsi
  unsigned int v4; // r8d

  if ( CmpAccessBitForPhase == 2 )
  {
    v2 = a1[1188];
    v3 = a1 + 1189;
    if ( v2 || (v2 = *v3) != 0 )
    {
      CmpLockRegistry();
      HvLockHiveFlusherShared((__int64)a1);
      HvLockHiveWriter((__int64)a1);
      v4 = a1[70];
      a1[1190] = v4;
      *v3 = v2;
      HvTrimHive((__int64)a1, v2, v4);
      HvUnlockHiveWriter((__int64)a1);
      HvUnlockHiveFlusherShared((__int64)a1);
      CmpUnlockRegistry();
    }
  }
}
