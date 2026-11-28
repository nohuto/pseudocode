/*
 * XREFs of NtfsWriteUsnReason @ 0x1402A642C
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x140016F20 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001BE60 (NtfsReleaseFcbWithPaging.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401548E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnReason(__int64 a1, unsigned __int64 a2)
{
  signed int v4; // ebx
  unsigned int v5; // r8d
  __int64 v6; // r14
  __int64 v7; // r15
  unsigned int v8; // ebx
  __int64 v10; // r12
  __int64 v11; // r14
  int v12; // eax
  unsigned int v13; // r8d
  __int64 v14; // r13
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rdx
  struct _ERESOURCE *v18; // rcx
  __int64 v19; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v20[8]; // [rsp+48h] [rbp-40h] BYREF
  signed int v21; // [rsp+98h] [rbp+10h]
  __int64 v22; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  v21 = 0;
  v23 = 0LL;
  v20[0] = 0LL;
  v22 = 0LL;
  v19 = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( !*(_BYTE *)(a2 + 64) )
  {
    v6 = *(_QWORD *)(a2 + 184);
    if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), &v23, v20, &v22, &v19, 0) - 2 > 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1231EDu);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v5 = 1192430;
      goto LABEL_38;
    }
    v7 = v23;
    if ( (*(_DWORD *)(v23 + 4) & 0x2000000) != 0 )
    {
      v8 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1231F3u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x1231F4u);
      return v8;
    }
    if ( *(_DWORD *)(v6 + 16) < 8u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1231FDu);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v5 = 1192446;
      goto LABEL_38;
    }
    if ( *(_DWORD *)(v6 + 8) < 8u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123207u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v5 = 1192456;
      goto LABEL_38;
    }
    if ( v19 && (*(_DWORD *)(v19 + 4) & 0x2000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123211u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v5 = 1192466;
      goto LABEL_38;
    }
    v10 = *(_QWORD *)(a2 + 24);
    if ( !*(_DWORD *)(v10 + 4) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12321Du);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v5 = 1192478;
      goto LABEL_38;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v11 = v22;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v22 + 184), v22, 0);
    v12 = *(_DWORD *)(v11 + 512);
    if ( (v12 & 0x10000) != 0 )
    {
      v4 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1192496;
LABEL_63:
        NtfsStatusTraceAndDebugInternal(0LL, v4, v13);
      }
    }
    else
    {
      if ( (v12 & 0x40) != 0 || (v14 = v20[0], (*(_DWORD *)(v20[0] + 4LL) & 1) != 0) )
      {
        v4 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1192507;
          goto LABEL_63;
        }
        goto LABEL_64;
      }
      v15 = *(_DWORD *)(v7 + 4);
      if ( (v15 & 0x100000) != 0 || *(int *)(v7 + 24) < 0 )
      {
        v4 = -1073741129;
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1192518;
          goto LABEL_63;
        }
        goto LABEL_64;
      }
      if ( (v15 & 0x80000) != 0 )
      {
        v16 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 328LL);
        if ( v16 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v16 + 136), 1u);
          v17 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 328LL);
          v18 = *(struct _ERESOURCE **)(v17 + 136);
          if ( *(_QWORD *)(v17 + 24) )
          {
            ExReleaseResourceLite(v18);
            v4 = -1072103334;
            if ( NtfsStatusDebugFlags )
            {
              v13 = 1192542;
              goto LABEL_63;
            }
            goto LABEL_64;
          }
          ExReleaseResourceLite(v18);
        }
        if ( (*(_DWORD *)(v10 + 4) & 0x80000001) != 0 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v22, *(_DWORD *)(v10 + 4) & 0x80000001, 0, 0LL, 0LL, 0LL);
          if ( *(_QWORD *)(a1 + 232) )
          {
            NtfsWriteUsnJournalChanges(a1);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        **(_QWORD **)(a2 + 24) = *(_QWORD *)(v14 + 288);
        goto LABEL_65;
      }
      v4 = -1073741128;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1192524;
        goto LABEL_63;
      }
    }
LABEL_64:
    v21 = v4;
LABEL_65:
    NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v22 + 184));
    if ( v4 >= 0 )
      *(_QWORD *)(a2 + 56) = 8LL;
    if ( NtfsStatusDebugFlags && v21 )
      NtfsStatusTraceAndDebugInternal(a1, v21, 0x12329Cu);
    v8 = v21;
    NtfsExtendedCompleteRequestInternal(a1, a2, v21, a2 != 0, v21 >= 0);
    return v8;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1231D9u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
  if ( !NtfsStatusDebugFlags )
    return 3221225485LL;
  v5 = 1192410;
LABEL_38:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v5);
  return 3221225485LL;
}
