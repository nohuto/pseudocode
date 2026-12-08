/*
 * XREFs of NtfsQueryVolumeNumaInfo
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryQueryVolumeNumaInfo
 */

__int64 __fastcall NtfsQueryVolumeNumaInfo(_LIST_ENTRY *a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // rbx
  _BYTE *FsContext2; // rax
  int v8; // edx
  int v9; // eax
  unsigned int v10; // ebx
  int v12; // ecx
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  int v15; // ecx
  int v16; // ecx
  char v17; // [rsp+30h] [rbp-28h]
  signed int v18; // [rsp+68h] [rbp+10h]

  v17 = 0;
  NtfsTelemetryQueryVolumeNumaInfo();
  a2->IoStatus.Information = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    FsContext = *(_QWORD *)(FsContext + 192);
    v8 = *(_DWORD *)(FsContext + 4);
    if ( (v8 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v8 & 2) == 0) )
    {
      NtfsRaiseStatusInternal((__int64)a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v9 = (unsigned __int8)FsContext2[88];
    }
    else
    {
      v9 = 5;
    }
  }
  else
  {
    v9 = 1;
  }
  if ( v9 == 1 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12AE57u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12AE58u);
    }
    return v10;
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12AE67u);
    }
    v18 = -1073741789;
    goto LABEL_44;
  }
  v12 = *(_DWORD *)(FsContext + 4);
  if ( (v12 & 0x8000021) == 1 )
  {
    goto LABEL_32;
  }
  if ( (v12 & 0x20) == 0 )
  {
    if ( (v12 & 0x8000001) != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v14 = 1224318;
LABEL_30:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v14);
        goto LABEL_31;
      }
      goto LABEL_31;
    }
LABEL_32:
    NtfsAcquireSharedVcb((__int64)a1, FsContext, 1);
    v17 = 1;
    v15 = *(_DWORD *)(FsContext + 4);
    if ( (v15 & 0x8000021) == 1 )
    {
      goto LABEL_39;
    }
    if ( (v15 & 0x20) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_26;
      }
      v13 = 1224341;
      goto LABEL_25;
    }
    if ( (v15 & 0x8000001) == 1 )
    {
LABEL_39:
      v16 = *(_DWORD *)(FsContext + 11776);
      if ( v16 == -1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000090B, 0x12AEA3u);
        }
        v18 = -1073739509;
      }
      else
      {
        *(_DWORD *)a2->AssociatedIrp.MasterIrp = v16;
        a2->IoStatus.Information = 4LL;
        v18 = 0;
      }
      goto LABEL_44;
    }
    if ( NtfsStatusDebugFlags )
    {
      v14 = 1224348;
      goto LABEL_30;
    }
LABEL_31:
    v18 = -1073741202;
    goto LABEL_44;
  }
  if ( NtfsStatusDebugFlags )
  {
    v13 = 1224311;
LABEL_25:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v13);
  }
LABEL_26:
  v18 = -1073741431;
LABEL_44:
  if ( v17 )
  {
    NtfsReleaseVcb((__int64)a1, FsContext);
  }
  if ( NtfsStatusDebugFlags && v18 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v18, 0x12AEBEu);
  }
  v10 = v18;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v18, a2 != 0LL, v18 >= 0);
  return v10;
}
