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

KPROCESSOR_MODE __fastcall NtfsEffectiveMode(_IRP *a1)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  UCHAR MajorFunction; // al
  ULONG Options; // r8d
  unsigned __int64 v5; // rax
  __int64 v6; // r9

  if ( !a1 )
  {
    return ExGetPreviousMode();
  }
  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( !CurrentStackLocation->MajorFunction )
  {
    goto LABEL_3;
  }
  if ( MajorFunction == 13 )
  {
    return a1->RequestorMode || CurrentStackLocation->MinorFunction != 4;
  }
  if ( MajorFunction != 6 )
  {
    if ( MajorFunction != 5
      || CurrentStackLocation->Parameters.Create.Options != 71
      || (CurrentStackLocation->Flags & 1) == 0 )
    {
      return a1->RequestorMode;
    }
    return 1;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  v5 = Options - 10;
  if ( (unsigned int)v5 > 0x3E || (v6 = 0x4080000000000003LL, !_bittest64(&v6, v5)) )
  {
    if ( Options != 71 )
    {
      return a1->RequestorMode;
    }
LABEL_3:
    if ( (CurrentStackLocation->Flags & 1) == 0 )
    {
      return a1->RequestorMode;
    }
    return 1;
  }
  return (CurrentStackLocation->Flags & 1) == 0;
}
