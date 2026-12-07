/*
 * XREFs of CmpVolumeContextMustHiveFilePagesBeKeptLocal
 * Callers:
 *     CmpCreateHive
 *     CmpRecheckHiveVolumePolicy
 * Callees:
 *     CmpVolumeContextLockShared
 *     CmpVolumeContextUnlockShared
 */

char __fastcall CmpVolumeContextMustHiveFilePagesBeKeptLocal(__int64 a1)
{
  int v2; // edx
  char v3; // bl

  CmpVolumeContextLockShared(a1);
  v2 = *(_DWORD *)(a1 + 64);
  v3 = 0;
  if ( !v2 || v2 != 1 )
  {
    v3 = 1;
  }
  CmpVolumeContextUnlockShared(a1);
  return v3;
}
