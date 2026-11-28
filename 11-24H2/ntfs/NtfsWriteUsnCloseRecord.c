/*
 * XREFs of NtfsWriteUsnCloseRecord @ 0x1401D7AF0
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x140016F20 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001BE60 (NtfsReleaseFcbWithPaging.c)
 *     NtfsMapUserBuffer @ 0x140026370 (NtfsMapUserBuffer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x14004DC1C (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsFlushUserStream @ 0x140154170 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401549C0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnCloseRecord(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r13
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rbx
  int v9; // eax
  _QWORD *v10; // r12
  int v11; // ecx
  int v12; // eax
  __int64 v13; // rcx
  NTSTATUS v14; // eax
  signed int v15; // ebx
  __int64 v16; // rdx
  int v17; // edx
  unsigned int v18; // r8d
  __int64 v19; // rdx
  struct _ERESOURCE *v20; // rcx
  unsigned int v21; // ebx
  unsigned int v23; // r8d
  unsigned int v24; // [rsp+44h] [rbp-44h]
  unsigned __int32 v25; // [rsp+44h] [rbp-44h]
  __int64 v26; // [rsp+98h] [rbp+10h]

  *(_DWORD *)(a1 + 12) |= 1u;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v26 = *(_QWORD *)(v6 + 184);
    if ( v7 )
      v9 = *(unsigned __int8 *)(v7 + 88);
    else
      v9 = 5;
  }
  else
  {
    v8 = 0LL;
    v7 = 0LL;
    v26 = 0LL;
    v9 = 1;
  }
  if ( (unsigned int)(v9 - 2) > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1230D7u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v23 = 1192152;
    goto LABEL_78;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
  {
    v21 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1230DDu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x1230DEu);
    return v21;
  }
  if ( *(_DWORD *)(v4 + 8) < 8u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1230E7u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v23 = 1192168;
    goto LABEL_78;
  }
  if ( !v7 || (*(_DWORD *)(v7 + 4) & 0x2000) == 0 )
  {
    v10 = NtfsMapUserBuffer(a2, 16);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v6 + 184), v6, 0);
    v11 = *(_DWORD *)(v6 + 512);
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
          goto LABEL_44;
        v18 = 1192207;
        goto LABEL_46;
      }
      v12 = *(_DWORD *)(v8 + 4);
      if ( (v12 & 0x100000) != 0 || *(int *)(v8 + 24) < 0 )
      {
        v15 = -1073741129;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_44;
        v18 = 1192222;
        goto LABEL_46;
      }
      if ( (v12 & 0x80000) == 0 )
      {
        v15 = -1073741128;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_44;
        v18 = 1192228;
        goto LABEL_46;
      }
      v13 = *(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL);
      if ( !v13 )
      {
LABEL_16:
        if ( *(_BYTE *)(a2 + 64) )
        {
          ProbeForWrite(v10, *(unsigned int *)(v4 + 8), 4u);
        }
        else if ( v10 != (_QWORD *)(((unsigned __int64)v10 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          v15 = -1073741592;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x123151u);
          v24 = -1073741592;
          goto LABEL_57;
        }
        v14 = NtfsFlushUserStream(a1, v6, 0LL, 0, 0);
        v15 = v14;
        v24 = v14;
        v16 = *(_QWORD *)(a1 + 136);
        if ( a1 != v16 && *(_BYTE *)(a1 + 28) == 3 )
          v16 = a1;
        v17 = *(_DWORD *)(v16 + 20);
        if ( v17 < 0 )
          NtfsRaiseStatusInternal(a1, v17, 0, 0, 0LL);
        if ( v14 < 0 )
        {
          v25 = FsRtlNormalizeNtstatus(v14, -1073741591);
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
          NtfsRaiseStatusInternal(a1, v25, 0, 0, 0LL);
        }
        NtfsPostUsnChangeWithOverrideOption(a1, v6, 0x80000000, 0, 0LL, 0LL, 0LL);
        if ( *(_QWORD *)(a1 + 232) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        *v10 = *(_QWORD *)(v26 + 288);
LABEL_57:
        NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v6 + 184));
        if ( v15 >= 0 )
          *(_QWORD *)(a2 + 56) = 8LL;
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
          NtfsStatusTraceAndDebugInternal(a1, v24, 0x12319Bu);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v24, a2 != 0, (v24 & 0x80000000) == 0);
        return v21;
      }
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v13 + 136), 1u);
      v19 = *(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL);
      v20 = *(struct _ERESOURCE **)(v19 + 136);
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
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1230F3u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    v23 = 1192180;
LABEL_78:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v23);
  }
  return 3221225485LL;
}
