/*
 * XREFs of NtfsEffectiveMode @ 0x1401D2280
 * Callers:
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1400EEA54 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsDefineStorageReserve @ 0x1400FC078 (NtfsDefineStorageReserve.c)
 *     NtfsCheckFileForDelete @ 0x1401659DC (NtfsCheckFileForDelete.c)
 *     NtfsSetDispositionInfo @ 0x1401A10F0 (NtfsSetDispositionInfo.c)
 *     NtfsSetBasicInfo @ 0x1401A3730 (NtfsSetBasicInfo.c)
 *     NtfsCommonVolumeOpen @ 0x1401B58E4 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1401CFD80 (NtfsSetLinkInfo.c)
 *     NtfsNotifyChangeDirectory @ 0x1401DEE14 (NtfsNotifyChangeDirectory.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401E7710 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x140211F90 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x140221560 (NtfsOpenFile.c)
 *     NtfsAddEa @ 0x140243260 (NtfsAddEa.c)
 *     NtfsAssignSecurity @ 0x14024D78C (NtfsAssignSecurity.c)
 *     NtfsChangeStorageReserveId @ 0x14024DB48 (NtfsChangeStorageReserveId.c)
 *     NtfsSetStorageReserveIdInfo @ 0x14025357C (NtfsSetStorageReserveIdInfo.c)
 *     NtfsSetReparsePointInternal @ 0x140255B88 (NtfsSetReparsePointInternal.c)
 *     NtfsCanAdministerVolume @ 0x1402609EC (NtfsCanAdministerVolume.c)
 *     NtfsFindFilesOwnedBySid @ 0x140297CD8 (NtfsFindFilesOwnedBySid.c)
 *     NtfsQueryDirectAccessExtents @ 0x14029AC74 (NtfsQueryDirectAccessExtents.c)
 *     NtfsOverwriteAttr @ 0x1402AA028 (NtfsOverwriteAttr.c)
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
