/*
 * XREFs of NtfsFastUnlockSingle @ 0x1401F3F90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsCreateFileLock @ 0x1401F4724 (NtfsCreateFileLock.c)
 */

char __fastcall NtfsFastUnlockSingle(
        _FILE_OBJECT *FileObject,
        LARGE_INTEGER *a2,
        LARGE_INTEGER *a3,
        struct _KPROCESS *a4,
        ULONG Key,
        __int64 a6)
{
  NTSTATUS *v7; // rbx
  char v8; // si
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rcx
  char v15; // r15
  NTSTATUS v16; // eax
  __int64 v17; // rax
  __int64 v18; // rcx
  char v19; // al
  struct _ERESOURCE *v21; // rcx
  _BYTE *v22; // [rsp+48h] [rbp-2A0h] BYREF
  NTSTATUS *v23; // [rsp+50h] [rbp-298h]
  PEPROCESS ProcessId; // [rsp+58h] [rbp-290h]
  PLARGE_INTEGER Length; // [rsp+60h] [rbp-288h]
  LARGE_INTEGER *FileOffset; // [rsp+68h] [rbp-280h]
  __int64 v27; // [rsp+70h] [rbp-278h]
  _BYTE v28[544]; // [rsp+80h] [rbp-268h] BYREF

  ProcessId = a4;
  Length = a3;
  FileOffset = a2;
  v7 = (NTSTATUS *)a6;
  v23 = (NTSTATUS *)a6;
  memset(v28, 0, sizeof(v28));
  v22 = v28;
  v8 = 0;
  *(_QWORD *)(a6 + 8) = 0LL;
  v9 = *((_QWORD *)FileObject + 4);
  if ( v9 && *(_BYTE *)(v9 + 88) == 2 )
  {
    v10 = *((_QWORD *)FileObject + 3);
    if ( v10 )
    {
      v27 = *(_QWORD *)(v10 + 184);
      v11 = v27;
      KeEnterCriticalRegion();
      memset(v28, 0, sizeof(v28));
      NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v22);
      v12 = *(_QWORD *)(v11 + 96);
      v13 = (__int64)v22;
      *((_QWORD *)v22 + 12) = v12;
      if ( v12 && (*(_DWORD *)(v12 + 24) & 0x20000) != 0 )
        *(_DWORD *)(v13 + 16) |= 0x100000u;
      else
        *(_DWORD *)(v13 + 16) &= ~0x100000u;
      *(_DWORD *)(v13 + 8) |= 2u;
      if ( !*(_QWORD *)(v10 + 584) )
      {
        if ( *(_WORD *)v11 == 1794 )
          v14 = v11;
        else
          v14 = *(_QWORD *)(v11 + 184);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v14 + 104) + 64LL), 1u);
        v8 = 1;
      }
      if ( *(_QWORD *)(v10 + 88) && !FsRtlOplockIsFastIoPossible((POPLOCK)(v10 + 88)) )
      {
        v15 = 0;
      }
      else if ( *(_QWORD *)(v10 + 584) || (unsigned __int8)NtfsCreateFileLock(v10, 0LL) )
      {
        v15 = 1;
        v16 = FsRtlFastUnlockSingle(*(PFILE_LOCK *)(v10 + 584), FileObject, FileOffset, Length, ProcessId, Key, 0LL, 0);
        *v23 = v16;
        if ( !*(_BYTE *)(*(_QWORD *)(v10 + 584) + 16LL) && *(_BYTE *)(v10 + 5) != 1 )
        {
          FsRtlAcquireHeaderMutex(v10 + 120, v10 + 160);
          if ( (*(_DWORD *)(*(_QWORD *)(v10 + 192) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v10 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v10 + 88)) )
          {
            if ( *(_DWORD *)(v10 + 452)
              || (v17 = *(_QWORD *)(v10 + 584)) != 0 && *(_BYTE *)(v17 + 16)
              || (v18 = *(_QWORD *)(v10 + 192), (*(_DWORD *)(v18 + 4) & 0x2000000) != 0)
              || (*(_DWORD *)(v10 + 512) & 0x4000000) != 0
              || *(_QWORD *)(v10 + 528)
              || *(_QWORD *)(v18 + 40) )
            {
              v19 = 2;
            }
            else
            {
              v19 = 1;
            }
          }
          else
          {
            v19 = 0;
          }
          *(_BYTE *)(v10 + 5) = v19;
          FsRtlReleaseHeaderMutex(v10 + 120, v10 + 160);
        }
      }
      else
      {
        v15 = 0;
      }
      if ( v8 )
      {
        if ( *(_WORD *)v11 == 1794 )
          v21 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 104) + 64LL);
        else
          v21 = *(struct _ERESOURCE **)(v11 + 8);
        ExReleaseResourceLite(v21);
      }
      NtfsCleanupIrpContext(v13, 0);
      KeLeaveCriticalRegion();
      return v15;
    }
    v7 = v23;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1501B7u);
  *v7 = -1073741811;
  return 1;
}
