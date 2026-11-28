/*
 * XREFs of NtfsLoadSecurityDescriptor @ 0x140192080
 * Callers:
 *     NtfsRepairPerFileQuota @ 0x1400EB170 (NtfsRepairPerFileQuota.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1400EEA54 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsNotifyAccessCheck @ 0x1400EF7A4 (NtfsNotifyAccessCheck.c)
 *     NtfsCheckFileForDelete @ 0x1401659DC (NtfsCheckFileForDelete.c)
 *     NtfsQuerySecurity @ 0x14016FE08 (NtfsQuerySecurity.c)
 *     NtfsUpgradeFileSecurity @ 0x14018CF00 (NtfsUpgradeFileSecurity.c)
 *     NtfsAccessCheck @ 0x140190950 (NtfsAccessCheck.c)
 *     NtfsWriteCheck @ 0x1401920D0 (NtfsWriteCheck.c)
 *     TxfAccessCheck @ 0x140192270 (TxfAccessCheck.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x140192674 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x140192910 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsInitializeDirectory @ 0x1401AAB14 (NtfsInitializeDirectory.c)
 *     NtfsSetLinkInfo @ 0x1401CFD80 (NtfsSetLinkInfo.c)
 *     NtfsModifySecurity @ 0x1401D5F3C (NtfsModifySecurity.c)
 *     NtfsInitializeFileInDirectory @ 0x140225EB0 (NtfsInitializeFileInDirectory.c)
 *     NtfsAssignSecurity @ 0x14024D78C (NtfsAssignSecurity.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsMapAttributeValue @ 0x140138FE0 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1401931E0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x14028D7A8 (NtfsSetFcbSecurityFromDescriptor.c)
 */

void __fastcall NtfsLoadSecurityDescriptor(__int64 a1, __int64 a2)
{
  int v4; // eax
  bool v5; // zf
  int v6; // r8d
  ULONG v7; // r9d
  __int64 v8; // rcx
  _QWORD v9[15]; // [rsp+50h] [rbp-78h] BYREF
  ULONG v10; // [rsp+D8h] [rbp+10h] BYREF
  PVOID v11; // [rsp+E0h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+E8h] [rbp+20h] BYREF

  if ( *(_DWORD *)(a2 + 280) && *(_QWORD *)(*(_QWORD *)(a2 + 96) + 104LL) )
  {
    *(_QWORD *)(a2 + 208) = NtfsCacheSharedSecurityBySecurityId(a1);
  }
  else
  {
    Bcb = 0LL;
    v11 = 0LL;
    v10 = 0;
    memset(v9, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v9)
      || ((v4 = 0, *(_BYTE *)(v9[0] + 8LL))
        ? (v5 = *(_QWORD *)(v9[0] + 56LL) == 0LL)
        : (v5 = *(_DWORD *)(v9[0] + 16LL) == 0),
          LOBYTE(v4) = v5,
          v4) )
    {
      v6 = (int)SecurityDescriptor;
      v11 = SecurityDescriptor;
      v7 = Length;
      v10 = Length;
    }
    else
    {
      NtfsMapAttributeValue(a1, a2, &v11, &v10, &Bcb, (LARGE_INTEGER)v9);
      v6 = (int)v11;
      v7 = v10;
    }
    NtfsSetFcbSecurityFromDescriptor(a1, a2, v6, v7, 0, 0);
    NtfsCleanupAttributeContext(v8, v9);
    if ( Bcb )
      CcUnpinData(Bcb);
  }
}
