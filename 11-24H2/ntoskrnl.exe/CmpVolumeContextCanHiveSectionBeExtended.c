/*
 * XREFs of CmpVolumeContextCanHiveSectionBeExtended
 * Callers:
 *     CmpCreateHive
 *     CmpRecheckHiveVolumePolicy
 * Callees:
 *     CmpVolumeContextLockShared
 *     CmpVolumeContextUnlockShared
 */

bool __fastcall CmpVolumeContextCanHiveSectionBeExtended(__int64 a1)
{
  int v2; // edx
  bool v3; // bl

  CmpVolumeContextLockShared(a1);
  v2 = *(_DWORD *)(a1 + 64);
  v3 = 0;
  if ( v2 )
  {
    v3 = (unsigned int)(v2 - 1) <= 1;
  }
  CmpVolumeContextUnlockShared(a1);
  return v3;
}
