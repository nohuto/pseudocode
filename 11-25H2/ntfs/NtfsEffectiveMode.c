/*
 * XREFs of NtfsEffectiveMode @ 0x1401D21A0
 * Callers:
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1400EEA54 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsDefineStorageReserve @ 0x1400FC078 (NtfsDefineStorageReserve.c)
 *     NtfsCheckFileForDelete @ 0x1401658FC (NtfsCheckFileForDelete.c)
 *     NtfsSetDispositionInfo @ 0x1401A1010 (NtfsSetDispositionInfo.c)
 *     NtfsSetBasicInfo @ 0x1401A3650 (NtfsSetBasicInfo.c)
 *     NtfsCommonVolumeOpen @ 0x1401B5804 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1401CFCA0 (NtfsSetLinkInfo.c)
 *     NtfsNotifyChangeDirectory @ 0x1401DED34 (NtfsNotifyChangeDirectory.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401E7630 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x140211EB0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x140221480 (NtfsOpenFile.c)
 *     NtfsAddEa @ 0x140243180 (NtfsAddEa.c)
 *     NtfsAssignSecurity @ 0x14024D6AC (NtfsAssignSecurity.c)
 *     NtfsChangeStorageReserveId @ 0x14024DA68 (NtfsChangeStorageReserveId.c)
 *     NtfsSetStorageReserveIdInfo @ 0x14025349C (NtfsSetStorageReserveIdInfo.c)
 *     NtfsSetReparsePointInternal @ 0x140255AA8 (NtfsSetReparsePointInternal.c)
 *     NtfsCanAdministerVolume @ 0x14026090C (NtfsCanAdministerVolume.c)
 *     NtfsFindFilesOwnedBySid @ 0x140297BF8 (NtfsFindFilesOwnedBySid.c)
 *     NtfsQueryDirectAccessExtents @ 0x14029ABE4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsOverwriteAttr @ 0x1402A9F98 (NtfsOverwriteAttr.c)
 * Callees:
 *     <none>
 */

KPROCESSOR_MODE __fastcall NtfsEffectiveMode(__int64 a1)
{
  char *v1; // rdx
  char v2; // al
  int v4; // r8d
  unsigned __int64 v5; // rax
  __int64 v6; // r9

  if ( !a1 )
    return ExGetPreviousMode();
  v1 = *(char **)(a1 + 184);
  v2 = *v1;
  if ( !*v1 )
    goto LABEL_3;
  if ( v2 == 13 )
    return *(_BYTE *)(a1 + 64) || v1[1] != 4;
  if ( v2 != 6 )
  {
    if ( v2 != 5 || *((_DWORD *)v1 + 4) != 71 || (v1[2] & 1) == 0 )
      return *(_BYTE *)(a1 + 64);
    return 1;
  }
  v4 = *((_DWORD *)v1 + 4);
  v5 = (unsigned int)(v4 - 10);
  if ( (unsigned int)v5 > 0x3E || (v6 = 0x4080000000000003LL, !_bittest64(&v6, v5)) )
  {
    if ( v4 != 71 )
      return *(_BYTE *)(a1 + 64);
LABEL_3:
    if ( (v1[2] & 1) == 0 )
      return *(_BYTE *)(a1 + 64);
    return 1;
  }
  return (v1[2] & 1) == 0;
}
