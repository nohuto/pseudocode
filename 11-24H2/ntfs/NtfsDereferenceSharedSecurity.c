/*
 * XREFs of NtfsDereferenceSharedSecurity @ 0x140026410
 * Callers:
 *     TxfSecureMetadata @ 0x14003B204 (TxfSecureMetadata.c)
 *     NtfsPurgeSharedSecurity @ 0x1400BAE7C (NtfsPurgeSharedSecurity.c)
 *     NtfsNotifyAccessCheck @ 0x1400EF7A4 (NtfsNotifyAccessCheck.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1400F93C0 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsQuerySecurity @ 0x14016FE08 (NtfsQuerySecurity.c)
 *     NtfsUpgradeFileSecurity @ 0x14018CF00 (NtfsUpgradeFileSecurity.c)
 *     TxfAccessCheck @ 0x140192270 (TxfAccessCheck.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x140193DEC (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsModifySecurity @ 0x1401D5F3C (NtfsModifySecurity.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1401D7580 (NtfsCacheSharedSecurityByDescriptor.c)
 *     TxfModifySecurity @ 0x1401DA858 (TxfModifySecurity.c)
 *     TxfNewFileCreate @ 0x1401DB9AC (TxfNewFileCreate.c)
 *     TxfDoModifySecurityWork @ 0x1401EE4DC (TxfDoModifySecurityWork.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 *     NtfsCanAdministerVolume @ 0x1402609EC (NtfsCanAdministerVolume.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDereferenceSharedSecurity(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // r8
  signed __int32 v2; // eax
  bool v3; // cc
  signed __int32 v4; // eax

  v1 = *a1;
  *a1 = 0LL;
  v2 = _InterlockedExchangeAdd(v1, 0xFFFFFFFF);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 )
      __fastfail(0xEu);
    ExFreePoolWithTag((PVOID)v1, 0);
  }
}
