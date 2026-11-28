/*
 * XREFs of NtfsIncrementCloseCounts @ 0x14001F5F0
 * Callers:
 *     NtfsRepairObjectId @ 0x1400E7860 (NtfsRepairObjectId.c)
 *     TxfResetRm @ 0x14010D994 (TxfResetRm.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtOfsCreateAttributeEx @ 0x14014FB28 (NtOfsCreateAttributeEx.c)
 *     NtfsWalkUpTree @ 0x140169E20 (NtfsWalkUpTree.c)
 *     NtfsOpenAttribute @ 0x140183060 (NtfsOpenAttribute.c)
 *     NtfsPerformDismountOnVcb @ 0x1401888B0 (NtfsPerformDismountOnVcb.c)
 *     NtfsReportDirNotify @ 0x1401A4960 (NtfsReportDirNotify.c)
 *     TxfInitializeRootDirScb @ 0x1401A9FBC (TxfInitializeRootDirScb.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsAddScbToFspClose @ 0x140211AD0 (NtfsAddScbToFspClose.c)
 *     TxfInitializeTxfSystemDirectory @ 0x140224A94 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x140224DF4 (TxfInitializeTxfDir.c)
 *     NtOfsCreateIndex @ 0x140227110 (NtOfsCreateIndex.c)
 *     NtfsOpenSystemFile @ 0x140282908 (NtfsOpenSystemFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsIncrementCloseCounts(__int64 a1, __int64 a2, char a3, char a4)
{
  volatile signed __int32 *v4; // r10
  __int64 result; // rax

  v4 = *(volatile signed __int32 **)(a2 + 192);
  if ( _InterlockedIncrement((volatile signed __int32 *)(a2 + 212)) >= 2 && (*(_DWORD *)(a2 + 200) & 0x10000000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 200), 0x10000000u);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 184) + 24LL));
  _InterlockedIncrement(v4 + 65);
  if ( a3 )
    _InterlockedIncrement(v4 + 67);
  if ( a4 )
    _InterlockedIncrement(v4 + 66);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 4) != 0 )
    _InterlockedIncrement(v4 + 70);
  result = *(unsigned int *)(a2 + 200);
  if ( (result & 0x200000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 200), 0xFFDFFFFF);
  return result;
}
