/*
 * XREFs of HvIsRangeDirty
 * Callers:
 *     HvpRemapAndEnlistHiveBins
 * Callees:
 *     HvLockHiveWriter
 *     HvUnlockHiveWriter
 *     RtlAreBitsClear
 */

bool __fastcall HvIsRangeDirty(__int64 a1, int a2, ULONG a3)
{
  BOOLEAN v6; // bl

  if ( (*(_DWORD *)(a1 + 160) & 1) != 0 || a2 < 0 )
  {
    return 1;
  }
  HvLockHiveWriter(a1);
  v6 = RtlAreBitsClear((PRTL_BITMAP)(a1 + 88), (unsigned int)a2 >> 9, a3);
  HvUnlockHiveWriter(a1);
  return v6 == 0;
}
