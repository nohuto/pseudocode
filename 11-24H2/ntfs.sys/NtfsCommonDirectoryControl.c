/*
 * XREFs of NtfsCommonDirectoryControl
 * Callers:
 *     NtfsFsdDirectoryControl
 *     NtfsFspDispatch
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsNotifyChangeDirectory
 *     NtfsQueryDirectory
 *     NtfsQueryViewIndex
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCommonDirectoryControl(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  PFILE_OBJECT FileObject; // r10
  __int64 FsContext; // r9
  __int64 v7; // r11
  _BYTE *FsContext2; // r8
  int v9; // ecx
  int v10; // ecx
  int MinorFunction; // edx
  unsigned int v13; // ebx
  unsigned int v15; // r8d
  unsigned int v16; // r8d

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( !FsContext )
  {
    goto LABEL_18;
  }
  v7 = *(_QWORD *)(FsContext + 192);
  FsContext2 = FileObject->FsContext2;
  v9 = *(_DWORD *)(v7 + 4);
  if ( (v9 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v9 & 2) == 0) )
  {
    NtfsRaiseStatusInternal((__int64)a1, 0xC000026E, 0LL, 0LL, 0LL);
  }
  if ( FsContext2 )
  {
    v10 = (unsigned __int8)FsContext2[88];
    if ( v10 != 1 )
    {
      goto LABEL_5;
    }
LABEL_18:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xD0130u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v15 = 852273;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v15);
    return 3221225485LL;
  }
  v10 = 5;
LABEL_5:
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction == 1 )
  {
    if ( (*(_DWORD *)(FsContext + 512) & 0x1000000) == 0 )
    {
      if ( v10 == 6 )
      {
        if ( (*(_DWORD *)(FsContext + 512) & 4) != 0 )
        {
          return (unsigned int)NtfsQueryViewIndex(a1, a2, v7, FsContext, (__int64)FileObject->FsContext2);
        }
      }
      else if ( v10 == 3 && (*(_DWORD *)(FsContext + 512) & 4) == 0 )
      {
        return (unsigned int)NtfsQueryDirectory((__int64)a1, a2, v7, FsContext, FileObject->FsContext2);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xD016Bu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xD016Cu);
      }
      return 3221225485LL;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0xD0157u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741816, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225480LL;
    }
    v16 = 852312;
    goto LABEL_35;
  }
  if ( (unsigned int)(MinorFunction - 2) < 2 )
  {
    if ( (*(_DWORD *)(FsContext + 512) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0xD017Du);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741816, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225480LL;
      }
      v16 = 852350;
LABEL_35:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, v16);
      return 3221225480LL;
    }
    if ( (v10 == 3 || v10 == 6) && (*((_DWORD *)FsContext2 + 1) & 8) == 0 && (FileObject->Flags & 0x4000) == 0 )
    {
      return (unsigned int)NtfsNotifyChangeDirectory((__int64)a1, a2, v7, FsContext, FileObject->FsContext2);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xD018Cu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v15 = 852365;
    goto LABEL_23;
  }
  v13 = -1073741808;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0xD0195u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741808, a2 != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
  {
    return v13;
  }
  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0xD0196u);
  return 3221225488LL;
}
