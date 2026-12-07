/*
 * XREFs of NtfsWriteUsnCloseRecord
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireFcbWithPaging
 *     NtfsCheckpointCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushUserStream
 *     NtfsMapUserBuffer
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbWithPaging
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 *     NtfsWriteUsnJournalChanges
 */

__int64 __fastcall NtfsWriteUsnCloseRecord(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  PFILE_OBJECT FileObject; // rcx
  __int64 FsContext; // r14
  _DWORD *FsContext2; // rcx
  __int64 v8; // rbx
  int v9; // eax
  _QWORD *v10; // r12
  int v11; // ecx
  int v12; // eax
  __int64 v13; // rcx
  NTSTATUS v14; // eax
  signed int v15; // ebx
  __int64 v16; // rdx
  signed int v17; // edx
  unsigned int v18; // r8d
  __int64 v19; // rdx
  _ERESOURCE *v20; // rcx
  unsigned int v21; // ebx
  unsigned int v23; // r8d
  unsigned int v24; // [rsp+44h] [rbp-44h]
  unsigned __int32 v25; // [rsp+44h] [rbp-44h]
  __int64 v26; // [rsp+98h] [rbp+10h]

  *(_DWORD *)(a1 + 12) |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v8 = *(_QWORD *)(FsContext + 192);
    v26 = *(_QWORD *)(FsContext + 184);
    if ( FsContext2 )
    {
      v9 = *((unsigned __int8 *)FsContext2 + 88);
    }
    else
    {
      v9 = 5;
    }
  }
  else
  {
    v8 = 0LL;
    FsContext2 = 0LL;
    v26 = 0LL;
    v9 = 1;
  }
  if ( (unsigned int)(v9 - 2) > 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1230D7u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v23 = 1192152;
    goto LABEL_78;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
  {
    v21 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x1230DDu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x1230DEu);
    }
    return v21;
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 8 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1230E7u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v23 = 1192168;
    goto LABEL_78;
  }
  if ( !FsContext2 || (FsContext2[1] & 0x2000) == 0 )
  {
    v10 = NtfsMapUserBuffer((__int64)a2, 16);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(FsContext + 184), FsContext, 0);
    v11 = *(_DWORD *)(FsContext + 512);
    if ( (v11 & 0x10000) != 0 )
    {
      v15 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 1192196;
LABEL_46:
        NtfsStatusTraceAndDebugInternal(0LL, v15, v18);
      }
    }
    else
    {
      if ( (v11 & 0x40) != 0 || (*(_DWORD *)(v26 + 4) & 1) != 0 )
      {
        v15 = -1073741533;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_44;
        }
        v18 = 1192207;
        goto LABEL_46;
      }
      v12 = *(_DWORD *)(v8 + 4);
      if ( (v12 & 0x100000) != 0 || *(int *)(v8 + 24) < 0 )
      {
        v15 = -1073741129;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_44;
        }
        v18 = 1192222;
        goto LABEL_46;
      }
      if ( (v12 & 0x80000) == 0 )
      {
        v15 = -1073741128;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_44;
        }
        v18 = 1192228;
        goto LABEL_46;
      }
      v13 = *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 328LL);
      if ( !v13 )
      {
LABEL_16:
        if ( a2->RequestorMode )
        {
          ProbeForWrite(v10, CurrentStackLocation->Parameters.Read.Length, 4u);
        }
        else if ( v10 != (_QWORD *)(((unsigned __int64)v10 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          v15 = -1073741592;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x123151u);
          }
          v24 = -1073741592;
          goto LABEL_57;
        }
        v14 = NtfsFlushUserStream(a1, FsContext, 0LL, 0, 0);
        v15 = v14;
        v24 = v14;
        v16 = *(_QWORD *)(a1 + 136);
        if ( a1 != v16 && *(_BYTE *)(a1 + 28) == 3 )
        {
          v16 = a1;
        }
        v17 = *(_DWORD *)(v16 + 20);
        if ( v17 < 0 )
        {
          NtfsRaiseStatusInternal(a1, v17, 0LL, 0LL, 0LL);
        }
        if ( v14 < 0 )
        {
          v25 = FsRtlNormalizeNtstatus(v14, STATUS_UNEXPECTED_IO_ERROR);
          if ( NtfsStatusDebugFlags
            && v25
            && v25 != 294
            && v25 - 298 > 1
            && v25 < 0xFFFFFFED
            && v25 != -1073741608
            && v25 != -1073741802
            && v25 != -1073741807
            && v25 + 2147483643 > 1
            && v25 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v25, 0x445049u);
          }
          NtfsRaiseStatusInternal(a1, v25, 0LL, 0LL, 0LL);
        }
        NtfsPostUsnChangeWithOverrideOption(a1, FsContext, 0x80000000, 0, 0LL, 0LL, 0LL);
        if ( *(_QWORD *)(a1 + 232) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        *v10 = *(_QWORD *)(v26 + 288);
LABEL_57:
        NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(FsContext + 184));
        if ( v15 >= 0 )
        {
          a2->IoStatus.Information = 8LL;
        }
        v21 = v24;
        if ( NtfsStatusDebugFlags
          && v24
          && v24 != 294
          && v24 - 298 > 1
          && v24 < 0xFFFFFFED
          && v24 != -1073741608
          && v24 != -1073741802
          && v24 != -1073741807
          && v24 + 2147483643 > 1
          && v24 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v24, 0x12319Bu);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v24, a2 != 0LL, (v24 & 0x80000000) == 0);
        return v21;
      }
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v13 + 136), 1u);
      v19 = *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 328LL);
      v20 = *(_ERESOURCE **)(v19 + 136);
      if ( !*(_QWORD *)(v19 + 24) )
      {
        ExReleaseResourceLite(v20);
        goto LABEL_16;
      }
      ExReleaseResourceLite(v20);
      v15 = -1072103334;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 1192246;
        goto LABEL_46;
      }
    }
LABEL_44:
    v24 = v15;
    goto LABEL_57;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1230F3u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v23 = 1192180;
LABEL_78:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v23);
  }
  return 3221225485LL;
}
