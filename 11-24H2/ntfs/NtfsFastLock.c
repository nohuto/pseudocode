/*
 * XREFs of NtfsFastLock @ 0x1401F43F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsCreateFileLock @ 0x1401F4804 (NtfsCreateFileLock.c)
 */

char __fastcall NtfsFastLock(
        _FILE_OBJECT *FileObject,
        LARGE_INTEGER *a2,
        LARGE_INTEGER *a3,
        struct _KPROCESS *a4,
        ULONG Key,
        BOOLEAN FailImmediately,
        BOOLEAN ExclusiveLock,
        _IO_STATUS_BLOCK *a8)
{
  PIO_STATUS_BLOCK v9; // rbx
  char v10; // si
  char v11; // r14
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // r13
  __int64 v15; // rax
  __int64 v16; // rdi
  char v17; // r12
  BOOLEAN v18; // r15
  __int64 v19; // rax
  __int64 v20; // rdx
  char v22; // [rsp+60h] [rbp-2A8h]
  BOOLEAN v23; // [rsp+61h] [rbp-2A7h]
  char v24; // [rsp+63h] [rbp-2A5h]
  _BYTE *v25; // [rsp+68h] [rbp-2A0h] BYREF
  PIO_STATUS_BLOCK Iosb; // [rsp+70h] [rbp-298h]
  PEPROCESS ProcessId; // [rsp+78h] [rbp-290h]
  PLARGE_INTEGER Length; // [rsp+80h] [rbp-288h]
  PLARGE_INTEGER FileOffset; // [rsp+88h] [rbp-280h]
  __int64 v30; // [rsp+90h] [rbp-278h]
  __int64 v31; // [rsp+98h] [rbp-270h]
  _BYTE v32[544]; // [rsp+A0h] [rbp-268h] BYREF

  ProcessId = a4;
  Length = a3;
  FileOffset = a2;
  v9 = a8;
  Iosb = a8;
  memset(v32, 0, sizeof(v32));
  v25 = v32;
  v24 = 0;
  v10 = 0;
  v22 = 0;
  v11 = 0;
  v12 = *((_QWORD *)FileObject + 4);
  if ( v12 && *(_BYTE *)(v12 + 88) == 2 )
  {
    v13 = *((_QWORD *)FileObject + 3);
    v30 = v13;
    if ( v13 )
    {
      v31 = *(_QWORD *)(v13 + 184);
      v14 = v31;
      KeEnterCriticalRegion();
      memset(v32, 0, sizeof(v32));
      NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v25);
      v15 = *(_QWORD *)(v14 + 96);
      v16 = (__int64)v25;
      *((_QWORD *)v25 + 12) = v15;
      if ( v15 && (*(_DWORD *)(v15 + 24) & 0x20000) != 0 )
        *(_DWORD *)(v16 + 16) |= 0x100000u;
      else
        *(_DWORD *)(v16 + 16) &= ~0x100000u;
      *(_DWORD *)(v16 + 8) |= 2u;
      if ( *(_QWORD *)(v13 + 584) )
      {
        NtfsAcquireSharedFcb(v16, v14, v13, 1);
        v10 = 1;
        v22 = 1;
      }
      else
      {
        NtfsAcquireExclusiveFcb(v16, v14, v13, 1);
        v24 = 1;
      }
      if ( (*(_DWORD *)(v14 + 4) & 1) == 0
        && (*(_DWORD *)(v13 + 512) & 0x40) == 0
        && (!*(_QWORD *)(v13 + 88) || FsRtlOplockIsFastIoPossible((POPLOCK)(v13 + 88)))
        && (*(_QWORD *)(v13 + 584) || (unsigned __int8)NtfsCreateFileLock(v13, 0LL)) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v13 + 584) + 88LL));
        v11 = 1;
        v10 = v22;
        v16 = (__int64)v25;
        if ( v22 )
        {
          NtfsReleaseFcbEx((__int64)v25, v14, 0);
          v10 = 0;
          v22 = 0;
        }
        v17 = 0;
        v18 = FsRtlPrivateLock(
                *(PFILE_LOCK *)(v13 + 584),
                FileObject,
                FileOffset,
                Length,
                ProcessId,
                Key,
                FailImmediately,
                ExclusiveLock,
                Iosb,
                0LL,
                0LL,
                0);
        v23 = v18;
        if ( v18 && *(_BYTE *)(v13 + 5) == 1 )
        {
          FsRtlAcquireHeaderMutex(v13 + 120, v13 + 160);
          if ( (*(_DWORD *)(*(_QWORD *)(v13 + 192) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v13 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v13 + 88)) )
          {
            if ( *(_DWORD *)(v13 + 452)
              || (v19 = *(_QWORD *)(v13 + 584)) != 0 && *(_BYTE *)(v19 + 16)
              || (v20 = *(_QWORD *)(v13 + 192),
                  (*(_DWORD *)(v20 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v13 + 512) & 0x4000000) != 0)
              || *(_QWORD *)(v13 + 528)
              || (v17 = 1, *(_QWORD *)(v20 + 40)) )
            {
              v17 = 2;
            }
          }
          *(_BYTE *)(v13 + 5) = v17;
          FsRtlReleaseHeaderMutex(v13 + 120, v13 + 160);
        }
      }
      else
      {
        v18 = 0;
        v23 = 0;
      }
      if ( v11 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v13 + 584) + 88LL));
        v16 = (__int64)v25;
        v18 = v23;
        v10 = v22;
      }
      if ( v24 || v10 )
        NtfsReleaseFcbEx(v16, v14, 0);
      NtfsCleanupIrpContext(v16, 0);
      KeLeaveCriticalRegion();
      return v18;
    }
    v9 = Iosb;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1500D8u);
  v9->Status = -1073741811;
  v9->Information = 0LL;
  return 1;
}
