/*
 * XREFs of NtfsGetCompression
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireSharedFcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIndexScbFromAttribute
 */

__int64 __fastcall NtfsGetCompression(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  _WORD *p_Type; // r15
  int v6; // esi
  PFILE_OBJECT FileObject; // rcx
  __int64 FsContext; // r14
  _BYTE *FsContext2; // rcx
  int v10; // edx
  int v11; // eax
  unsigned int v12; // esi
  __int16 v13; // ax
  PMDL MdlAddress; // rcx
  unsigned int v16; // r8d
  unsigned int v17; // r8d

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  p_Type = &a2->AssociatedIrp.MasterIrp->Type;
  if ( p_Type )
  {
    v6 = 5;
    goto LABEL_3;
  }
  MdlAddress = a2->MdlAddress;
  if ( !MdlAddress )
  {
    v12 = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x1216B3u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741592, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v16 = 1185460;
    goto LABEL_34;
  }
  v6 = 5;
  if ( (MdlAddress->MdlFlags & 5) != 0 )
  {
    p_Type = MdlAddress->MappedSystemVa;
  }
  else
  {
    p_Type = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u);
  }
  if ( !p_Type )
  {
    v12 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x1216ADu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741670, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v16 = 1185454;
LABEL_34:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v16);
    return v12;
  }
LABEL_3:
  if ( CurrentStackLocation->Parameters.Read.Length < 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1216BEu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v17 = 1185471;
    goto LABEL_58;
  }
  *p_Type = 0;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v10 = *(_DWORD *)(*(_QWORD *)(FsContext + 192) + 4LL);
    if ( (v10 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal((__int64)a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v6 = (unsigned __int8)FsContext2[88];
    }
  }
  else
  {
    FsContext2 = 0LL;
    v6 = 1;
  }
  if ( (unsigned int)(v6 - 2) > 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1216CDu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v17 = 1185487;
    goto LABEL_58;
  }
  if ( FsContext2 && (*((_DWORD *)FsContext2 + 1) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1216DAu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v17 = 1185499;
LABEL_58:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v17);
    return 3221225485LL;
  }
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(FsContext + 184), FsContext, 0);
  v11 = *(_DWORD *)(FsContext + 512);
  if ( (v11 & 0x10000) != 0 )
  {
    v12 = -1073741202;
  }
  else
  {
    v12 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  if ( (v12 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v12, 0x1216E6u);
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(FsContext + 184), 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, v12, 0x1216E8u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v12, a2 != 0LL, (v12 & 0x80000000) == 0);
    return v12;
  }
  if ( *(_DWORD *)(FsContext + 256) == 160 && !*(_DWORD *)(FsContext + 736) )
  {
    NtfsUpdateIndexScbFromAttribute(a1, FsContext, 0LL, 0);
  }
  v13 = (unsigned __int8)*(_WORD *)(FsContext + 460);
  *p_Type = v13;
  if ( v13 )
  {
    *p_Type = v13 + 1;
  }
  a2->IoStatus.Information = 2LL;
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(FsContext + 184), 0);
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, 0, a2 != 0LL, 1);
  return 0LL;
}
