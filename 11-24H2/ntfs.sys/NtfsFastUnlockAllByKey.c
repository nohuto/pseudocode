/*
 * XREFs of NtfsFastUnlockAllByKey
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireResourceExclusive
 *     NtfsAcquireResourceShared
 *     NtfsCleanupIrpContext
 *     NtfsCreateFileLock
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsFastUnlockAllByKey(PFILE_OBJECT FileObject, _KPROCESS *a2, ULONG a3, __int64 a4)
{
  _BYTE *FsContext2; // rax
  char v7; // si
  PVOID FsContext; // rbx
  __int64 v10; // r14
  char v11; // di
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  _ERESOURCE *v16; // rcx
  _BYTE *v17; // [rsp+30h] [rbp-288h] BYREF
  ULONG Key; // [rsp+38h] [rbp-280h]
  PEPROCESS ProcessId; // [rsp+40h] [rbp-278h]
  __int64 v20; // [rsp+48h] [rbp-270h]
  _BYTE v21[544]; // [rsp+50h] [rbp-268h] BYREF

  Key = a3;
  ProcessId = a2;
  memset(v21, 0, sizeof(v21));
  v17 = v21;
  *(_QWORD *)(a4 + 8) = 0LL;
  FsContext2 = FileObject->FsContext2;
  v7 = 2;
  if ( FsContext2 && FsContext2[88] == 2 )
  {
    FsContext = FileObject->FsContext;
  }
  else
  {
    FsContext = 0LL;
  }
  if ( FsContext )
  {
    v20 = *((_QWORD *)FsContext + 23);
    v10 = v20;
    KeEnterCriticalRegion();
    memset(v21, 0, sizeof(v21));
    v11 = 1;
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v17);
    NtfsSetIrpContextVcb((__int64)v17, *(_QWORD *)(v10 + 96));
    *(_DWORD *)(v13 + 8) |= 2u;
    if ( *((_QWORD *)FsContext + 73) )
    {
      NtfsAcquireResourceShared(v12, v10, 1u);
    }
    else
    {
      NtfsAcquireResourceExclusive(v12, v10, 1u);
    }
    if ( FsRtlOplockIsFastIoPossible((POPLOCK)FsContext + 11)
      && (*((_QWORD *)FsContext + 73) || NtfsCreateFileLock((__int64)FsContext, 0)) )
    {
      *(_DWORD *)a4 = FsRtlFastUnlockAllByKey(*((PFILE_LOCK *)FsContext + 73), FileObject, ProcessId, Key, 0LL);
      if ( (*(_DWORD *)(*((_QWORD *)FsContext + 24) + 4LL) & 0x4000005) == 1
        && *(_WORD *)FsContext == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)FsContext + 11) )
      {
        if ( !*((_DWORD *)FsContext + 113) )
        {
          v14 = *((_QWORD *)FsContext + 73);
          if ( !v14 || !*(_BYTE *)(v14 + 16) )
          {
            v15 = *((_QWORD *)FsContext + 24);
            if ( (*(_DWORD *)(v15 + 4) & 0x2000000) == 0
              && (*((_DWORD *)FsContext + 128) & 0x4000000) == 0
              && !*((_QWORD *)FsContext + 66)
              && !*(_QWORD *)(v15 + 40) )
            {
              v7 = 1;
            }
          }
        }
      }
      else
      {
        v7 = 0;
      }
      *((_BYTE *)FsContext + 5) = v7;
    }
    else
    {
      v11 = 0;
    }
    if ( *(_WORD *)v10 == 1794 )
    {
      v16 = (_ERESOURCE *)(*(_QWORD *)(v10 + 104) + 64LL);
    }
    else
    {
      v16 = *(_ERESOURCE **)(v10 + 8);
    }
    ExReleaseResourceLite(v16);
    NtfsCleanupIrpContext((__int64)v17, 0);
    KeLeaveCriticalRegion();
    return v11;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1502ECu);
    }
    *(_DWORD *)a4 = -1073741811;
    return 1;
  }
}
