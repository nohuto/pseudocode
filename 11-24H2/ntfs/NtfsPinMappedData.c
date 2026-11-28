/*
 * XREFs of NtfsPinMappedData @ 0x1401B06C0
 * Callers:
 *     NtfsResidentWrite @ 0x140025D5C (NtfsResidentWrite.c)
 *     NtfsSetVolumeInformationFlags @ 0x14003E844 (NtfsSetVolumeInformationFlags.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x140050D88 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsModifyAttributeFlags @ 0x1400C0394 (NtfsModifyAttributeFlags.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400F4850 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtOfsPutData @ 0x140152A50 (NtOfsPutData.c)
 *     NtfsReadMftRecord @ 0x140156D70 (NtfsReadMftRecord.c)
 *     PruneIndex @ 0x14015F320 (PruneIndex.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1401ABA78 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsMergeFileRecords @ 0x1401AF90C (NtfsMergeFileRecords.c)
 *     NtfsUpdateVolumeInfo @ 0x1401B0430 (NtfsUpdateVolumeInfo.c)
 *     NtfsRedoAttribute @ 0x1401B0750 (NtfsRedoAttribute.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsAddAttributeAllocation @ 0x140233190 (NtfsAddAttributeAllocation.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 *     NtfsEncryptStream @ 0x140277C18 (NtfsEncryptStream.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x14027D240 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsSetZeroOnDeallocate @ 0x140298CF4 (NtfsSetZeroOnDeallocate.c)
 *     InsertWithBufferSplit @ 0x1402ACF70 (InsertWithBufferSplit.c)
 *     NtOfsUpdateRecord @ 0x1402B1FEC (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

BOOLEAN __fastcall NtfsPinMappedData(__int64 a1, __int64 a2, LARGE_INTEGER a3, ULONG a4, PVOID *Bcb)
{
  BOOLEAN result; // al
  LARGE_INTEGER FileOffset; // [rsp+60h] [rbp+18h] BYREF

  FileOffset = a3;
  if ( a3.QuadPart + a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      329097,
      a4,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 329097LL);
  }
  result = CcPinMappedData(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, a4, *(_DWORD *)(a1 + 12) & 1, Bcb);
  if ( !result )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
  return result;
}
