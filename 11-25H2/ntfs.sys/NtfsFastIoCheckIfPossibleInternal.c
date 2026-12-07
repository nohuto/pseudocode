/*
 * XREFs of NtfsFastIoCheckIfPossibleInternal
 * Callers:
 *     NtfsCopyReadA
 *     NtfsCopyWriteA
 *     NtfsFastIoCheckIfPossible
 *     NtfsMdlReadA
 *     NtfsPrepareMdlWriteA
 * Callees:
 *     FsLibRangeTrackIsRangeValid
 *     NtfsReserveClusters
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsFastIoCheckIfPossibleInternal(
        __int64 a1,
        _FILE_OBJECT *a2,
        LARGE_INTEGER *a3,
        unsigned int a4,
        ULONG Key,
        char a6)
{
  LONGLONG v6; // r12
  char v9; // di
  _QWORD *FsContext2; // rax
  __int64 FsContext; // rbx
  _QWORD *v12; // r14
  PEPROCESS ProcessId; // rax
  __int64 v14; // rcx
  __int64 *v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // r8d
  int v19; // eax
  PEPROCESS CurrentProcess; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  LONGLONG v23; // r9
  PFILE_OBJECT FileObject; // [rsp+20h] [rbp-78h]
  LARGE_INTEGER Length; // [rsp+38h] [rbp-60h] BYREF
  LARGE_INTEGER v27; // [rsp+40h] [rbp-58h]
  LARGE_INTEGER v28; // [rsp+48h] [rbp-50h]
  LONGLONG v29; // [rsp+50h] [rbp-48h]
  _QWORD *v30; // [rsp+58h] [rbp-40h]
  char v31; // [rsp+A8h] [rbp+10h]

  v6 = a4;
  v9 = 0;
  FsContext2 = a2->FsContext2;
  if ( FsContext2 )
  {
    if ( *((_BYTE *)FsContext2 + 88) == 2 )
    {
      FsContext = (__int64)a2->FsContext;
      if ( FsContext )
      {
        v12 = *(_QWORD **)(FsContext + 184);
        v30 = v12;
        Length.QuadPart = a4;
        if ( a6 )
        {
          if ( *(_QWORD *)(FsContext + 584) )
          {
            ProcessId = IoGetCurrentProcess();
            if ( !FsRtlFastCheckLockForRead(*(PFILE_LOCK *)(FsContext + 584), a3, &Length, Key, a2, ProcessId) )
            {
              return v9;
            }
          }
          return 1;
        }
        v31 = 0;
        v14 = FsContext2[10];
        if ( v14 )
        {
          v21 = *(_QWORD *)(v14 + 8);
          if ( (*(_DWORD *)(v21 + 8) & 4) == 0 && v12[15] && a3->QuadPart < *(_QWORD *)(v21 + 88) )
          {
            return v9;
          }
        }
        if ( (*(_DWORD *)(FsContext + 512) & 0x4010000) != 0
          || (*(_DWORD *)(*(_QWORD *)(FsContext + 192) + 4LL) & 0x2000000) != 0 )
        {
          return v9;
        }
        v28 = *a3;
        v27 = *(LARGE_INTEGER *)(FsContext + 32);
        v29 = a4 + v28.QuadPart;
        if ( *(_QWORD *)(FsContext + 584) )
        {
          CurrentProcess = IoGetCurrentProcess();
          FileObject = a2;
          v15 = (__int64 *)a3;
          if ( !FsRtlFastCheckLockForWrite(
                  *(PFILE_LOCK *)(FsContext + 584),
                  a3,
                  &Length,
                  Key,
                  FileObject,
                  CurrentProcess) )
          {
            return v9;
          }
        }
        else
        {
          v15 = (__int64 *)a3;
        }
        ExAcquireFastMutex((PFAST_MUTEX)(v12[13] + 8LL));
        v16 = v12[12];
        v17 = v12[37];
        if ( v17 )
        {
          v18 = *(_DWORD *)(v17 + 248);
          v31 = v18;
        }
        else
        {
          LOBYTE(v18) = 0;
        }
        if ( (*(_DWORD *)(v16 + 4) & 0x80000) == 0 )
        {
LABEL_23:
          ExReleaseFastMutex((PFAST_MUTEX)(v12[13] + 8LL));
          if ( *(_DWORD *)(FsContext + 452) && !NtfsReserveClusters(a1, FsContext, *v15, v6, 0) )
          {
            return v9;
          }
          return 1;
        }
        if ( (*(_DWORD *)(v16 + 8008) & 1) != 0 )
        {
          if ( *(_WORD *)(FsContext + 264) )
          {
            goto LABEL_33;
          }
          if ( v17 )
          {
            v22 = *(_QWORD *)(v17 + 48);
            if ( !v22 || (v23 = *(_QWORD *)(v22 + 136)) == 0 || v6 + *v15 > v23 )
            {
              if ( (*(_DWORD *)(v22 + 144) & 1) == 0 || !FsLibRangeTrackIsRangeValid((unsigned int *)v22, *v15, v6) )
              {
                goto LABEL_28;
              }
              LOBYTE(v18) = v31;
            }
          }
        }
        if ( !*(_WORD *)(FsContext + 264) )
        {
          if ( (v28.QuadPart >= v27.QuadPart || (v18 & 1) != 0) && (v29 <= v27.QuadPart || (v18 & 2) != 0) )
          {
LABEL_21:
            v19 = 1;
            goto LABEL_22;
          }
LABEL_32:
          v19 = 0;
LABEL_22:
          if ( v19 )
          {
            goto LABEL_23;
          }
LABEL_28:
          ExReleaseFastMutex((PFAST_MUTEX)(v12[13] + 8LL));
          return v9;
        }
LABEL_33:
        if ( (v28.QuadPart >= v27.QuadPart || (v18 & 0x10) != 0) && (v29 <= v27.QuadPart || (v18 & 0x20) != 0) )
        {
          goto LABEL_21;
        }
        goto LABEL_32;
      }
    }
  }
  return 0;
}
