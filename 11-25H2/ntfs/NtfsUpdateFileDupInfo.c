/*
 * XREFs of NtfsUpdateFileDupInfo @ 0x1401A5180
 * Callers:
 *     NtfsSetEndOfFileInfo @ 0x140196F54 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198A48 (NtfsSetAllocationInfo.c)
 *     NtfsSetBasicInfo @ 0x1401A3650 (NtfsSetBasicInfo.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseSharedResources @ 0x140012370 (NtfsReleaseSharedResources.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x14001F690 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsFileInfoExceptionFilter @ 0x140048B24 (NtfsFileInfoExceptionFilter.c)
 *     NtfsReportDirNotify @ 0x1401A4880 (NtfsReportDirNotify.c)
 *     NtfsUpdateDuplicateInfo @ 0x1401A5520 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1401A7180 (NtfsPrepareForUpdateDuplicate.c)
 */

__int64 __fastcall NtfsUpdateFileDupInfo(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int *v3; // rbx
  __int64 v6; // r13
  __int64 v7; // rax
  __int64 v8; // rcx
  _QWORD *j; // rax
  __int64 v10; // rdi
  __int64 v11; // r15
  __int64 v12; // rdi
  __int64 result; // rax
  __int64 v14; // r8
  int v15; // edx
  int v16; // edx
  unsigned int *v17; // r12
  char v18; // cl
  char v19; // r10
  _QWORD *k; // rdx
  _QWORD *v21; // r9
  _QWORD *v22; // rdx
  _QWORD *i; // rcx
  __int64 v24; // rdi
  int v25; // r15d
  int v27; // r15d
  __int64 v29; // [rsp+58h] [rbp-50h] BYREF
  __int64 v30; // [rsp+60h] [rbp-48h]
  __int64 v31; // [rsp+C8h] [rbp+20h] BYREF

  v3 = a3;
  v31 = 0LL;
  v29 = 0LL;
  v6 = 0LL;
  v30 = 0LL;
  if ( a3 )
    v31 = *((_QWORD *)a3 + 9);
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL);
  if ( v7 )
  {
    v22 = (_QWORD *)(a1 + 144);
    for ( i = *(_QWORD **)(a1 + 144); i != v22; i = (_QWORD *)*i )
    {
      v24 = (__int64)(i - 10);
      if ( i - 10 == *(_QWORD **)(v7 + 184) )
      {
        NtfsFreeSnapshotsForFcb(a1, (__int64)(i - 10));
        v25 = *(unsigned __int16 *)(v24 + 32);
        while ( v25-- )
          NtfsReleaseFcbEx(a1, v24, 0);
        break;
      }
    }
  }
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL);
  if ( v8 )
  {
    for ( j = *(_QWORD **)(a1 + 144); j != (_QWORD *)(a1 + 144); j = (_QWORD *)*j )
    {
      v10 = (__int64)(j - 10);
      if ( j - 10 == *(_QWORD **)(v8 + 184) )
      {
        NtfsFreeSnapshotsForFcb(a1, (__int64)(j - 10));
        v27 = *(unsigned __int16 *)(v10 + 32);
        while ( v27-- )
          NtfsReleaseFcbEx(a1, v10, 0);
        break;
      }
    }
  }
  NtfsReleaseSharedResources(a1);
  NtfsPrepareForUpdateDuplicate(a1, a2, (unsigned int)&v31, (unsigned int)&v29, 1, 0);
  v11 = v29;
  v12 = v31;
  result = NtfsUpdateDuplicateInfo(a1);
  if ( !(_BYTE)result )
  {
    if ( v3 )
      goto LABEL_11;
    if ( v12 )
    {
      v17 = *(unsigned int **)(v12 + 120);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v12 + 48) + 104LL) + 8LL));
      while ( v17 != (unsigned int *)(v12 + 120) )
      {
        if ( (*(v17 - 13) & 0x80008) == 0 )
        {
          v3 = v17 - 14;
          SetFlagInterlocked(v17 - 13, 0x10000000u);
          v6 = *(_QWORD *)(*((_QWORD *)v17 + 2) + 48LL);
          v30 = v6;
          break;
        }
        v17 = *(unsigned int **)v17;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v12 + 48) + 104LL) + 8LL));
    }
    if ( v3 )
    {
LABEL_11:
      v14 = *(_QWORD *)(a2 + 96);
      if ( *(_DWORD *)(v14 + 2436) && v11 && (v3[1] & 8) == 0 )
      {
        v15 = *(_DWORD *)(a2 + 184) | *(_DWORD *)(v12 + 180);
        v16 = (v15 & 0x40000000) != 0 ? v15 & 0x1F4 | 8 : v15 & 0x1FC;
        if ( v16 )
          NtfsReportDirNotify(
            a1,
            v12,
            v14,
            (unsigned __int16 *)v3 + 8,
            *((unsigned __int16 *)v3 + 16),
            0LL,
            v16,
            3,
            *(_QWORD *)(v11 + 184),
            0LL);
      }
    }
    if ( v6 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 104) + 8LL));
      ClearFlagInterlocked(v3 + 1, 0x10000000);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 104) + 8LL));
    }
    if ( v12 )
    {
      v18 = *(_BYTE *)(*(_QWORD *)(v12 + 192) + 65LL) & 3;
      if ( v18 == 1 )
      {
        v19 = 2;
      }
      else
      {
        v19 = -1;
        if ( v18 == 2 )
          v19 = 1;
      }
      *(_DWORD *)(v12 + 180) = 0;
      for ( k = *(_QWORD **)(a2 + 48); k != (_QWORD *)(a2 + 48); k = (_QWORD *)*k )
      {
        v21 = k - 7;
        if ( k - 7 != (_QWORD *)v12 )
        {
          if ( *(_BYTE *)(v21[24] + 65LL) == v19 )
            *((_DWORD *)v21 + 45) = 0;
          else
            *((_DWORD *)v21 + 45) |= *(_DWORD *)(a2 + 184) | 0x10000000;
        }
      }
    }
    *(_DWORD *)(a2 + 184) = 0;
    return (unsigned __int8)NtfsStatusDebugFlags;
  }
  return result;
}
