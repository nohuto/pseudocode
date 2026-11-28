/*
 * XREFs of ?BandIDCompare@@YAHPEBW4ZBID@@0_J@Z @ 0x1800A1554
 * Callers:
 *     ?Search@?$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z @ 0x1800A134C (-Search@-$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z.c)
 *     ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x1800A1470 (-AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BandIDCompare(const enum ZBID *a1, const enum ZBID *a2)
{
  return (unsigned int)(*(_DWORD *)a2 - *(_DWORD *)a1);
}
