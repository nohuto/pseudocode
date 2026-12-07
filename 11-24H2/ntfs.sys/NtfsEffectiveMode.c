/*
 * XREFs of NtfsEffectiveMode
 * Callers:
 *     NtfsAddEa
 *     NtfsAssignSecurity
 *     NtfsCanAdministerVolume
 *     NtfsCaseSensitiveInfoAccessCheck
 *     NtfsChangeStorageReserveId
 *     NtfsCheckFileForDelete
 *     NtfsCommonCreate
 *     NtfsCommonVolumeOpen
 *     NtfsDefineStorageReserve
 *     NtfsFindFilesOwnedBySid
 *     NtfsNotifyChangeDirectory
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOverwriteAttr
 *     NtfsQueryDirectAccessExtents
 *     NtfsSetBasicInfo
 *     NtfsSetDispositionInfo
 *     NtfsSetLinkInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetStorageReserveIdInfo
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
  {
    return ExGetPreviousMode();
  }
  v1 = *(char **)(a1 + 184);
  v2 = *v1;
  if ( !*v1 )
  {
    goto LABEL_3;
  }
  if ( v2 == 13 )
  {
    return *(_BYTE *)(a1 + 64) || v1[1] != 4;
  }
  if ( v2 != 6 )
  {
    if ( v2 != 5 || *((_DWORD *)v1 + 4) != 71 || (v1[2] & 1) == 0 )
    {
      return *(_BYTE *)(a1 + 64);
    }
    return 1;
  }
  v4 = *((_DWORD *)v1 + 4);
  v5 = (unsigned int)(v4 - 10);
  if ( (unsigned int)v5 > 0x3E || (v6 = 0x4080000000000003LL, !_bittest64(&v6, v5)) )
  {
    if ( v4 != 71 )
    {
      return *(_BYTE *)(a1 + 64);
    }
LABEL_3:
    if ( (v1[2] & 1) == 0 )
    {
      return *(_BYTE *)(a1 + 64);
    }
    return 1;
  }
  return (v1[2] & 1) == 0;
}
