/*
 * XREFs of NtfsIsVolumeDirty
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsIsVolumeDirty(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  _DWORD *p_Type; // rsi
  int v6; // r12d
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // r15
  unsigned __int8 *FsContext2; // rcx
  __int64 v10; // r14
  __int64 v11; // r9
  __int64 v12; // rcx
  unsigned int v14; // esi
  unsigned int v15; // r8d
  PMDL MdlAddress; // rcx
  _QWORD v17[19]; // [rsp+50h] [rbp-98h] BYREF

  memset(v17, 0, 0x58uLL);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  p_Type = &a2->AssociatedIrp.MasterIrp->Type;
  if ( p_Type )
  {
    v6 = 5;
  }
  else
  {
    MdlAddress = a2->MdlAddress;
    if ( !MdlAddress )
    {
      v14 = -1073741592;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x12261Cu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741592, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v14;
      }
      v15 = 1189405;
      goto LABEL_28;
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
      v14 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x122616u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741670, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v14;
      }
      v15 = 1189399;
      goto LABEL_28;
    }
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 4 )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122627u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1189416;
    goto LABEL_28;
  }
  *p_Type = 0;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
    v10 = *(_QWORD *)(FsContext + 192);
    if ( FsContext2 )
    {
      v6 = FsContext2[88];
    }
  }
  else
  {
    v10 = 0LL;
    v6 = 1;
  }
  if ( v6 != 4 )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122636u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1189431;
    goto LABEL_28;
  }
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(FsContext + 184), FsContext, 0);
  if ( (*(_DWORD *)(FsContext + 512) & 0x10000) != 0 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(FsContext + 184), 0);
    v14 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x122647u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741202, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1189448;
LABEL_28:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    return v14;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v10 + 6800), 1u);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(v10 + 192) + 184LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 192) + 184LL) + 8LL),
          112LL,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v17) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0x10600122664LL,
      v11,
      (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 192) + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(v10 + 192) + 184LL),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x10600122664LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x122664u);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000032,
      (__int64 *)(*(_QWORD *)(*(_QWORD *)(v10 + 192) + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(v10 + 192) + 184LL),
      1189476LL);
  }
  v12 = v17[0] + *(unsigned __int16 *)(v17[0] + 20LL);
  if ( (*(_DWORD *)(v10 + 6908) & 7) != 0 )
  {
    *p_Type |= 1u;
  }
  if ( (*(_BYTE *)(v12 + 10) & 4) != 0 )
  {
    *p_Type |= 2u;
  }
  a2->IoStatus.Information = 4LL;
  ExReleaseResourceLite((PERESOURCE)(v10 + 6800));
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(FsContext + 184), 0);
  if ( v17[2] )
  {
    CcUnpinData((PVOID)v17[2]);
    v17[2] = 0LL;
  }
  if ( v17[5] )
  {
    CcUnpinData((PVOID)v17[5]);
    v17[5] = 0LL;
  }
  if ( v17[9] )
  {
    CcUnpinData((PVOID)v17[9]);
    v17[9] = 0LL;
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, 0, a2 != 0LL, 1);
  return 0LL;
}
