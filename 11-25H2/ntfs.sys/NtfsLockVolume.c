/*
 * XREFs of NtfsLockVolume
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     McTemplateU0ppwwdd_EtwWriteTransfer
 *     McTemplateU0spj_EtwWriteTransfer
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLockVolumeInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateDeleteNotificationVolumeSetting
 *     TxfQueueRmRestartWorkItem
 *     TxfShutdownVolume
 */

__int64 __fastcall NtfsLockVolume(__int64 a1, _IRP *a2)
{
  unsigned __int8 v4; // si
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  _FILE_OBJECT *FileObject; // r13
  _QWORD *FsContext; // rbx
  unsigned __int16 *FsContext2; // rcx
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r9
  signed int v14; // esi
  unsigned int v15; // r8d
  char v16; // r15
  __int64 v17; // r9
  __int64 v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // rdx
  int v22; // r9d
  __int64 v23; // rax
  unsigned __int16 v24; // cx
  PLARGE_INTEGER Timeout; // [rsp+68h] [rbp-C8h]
  unsigned int v26; // [rsp+78h] [rbp-B8h]
  char v27; // [rsp+99h] [rbp-97h]
  char v28; // [rsp+9Ah] [rbp-96h]
  unsigned int v29; // [rsp+9Ch] [rbp-94h]
  int v30; // [rsp+A0h] [rbp-90h]
  LARGE_INTEGER *p_ByteOffset; // [rsp+A8h] [rbp-88h]
  unsigned __int16 v32; // [rsp+A8h] [rbp-88h]
  _IO_STACK_LOCATION *v33; // [rsp+B8h] [rbp-78h]
  char v35; // [rsp+148h] [rbp+18h] BYREF
  unsigned int v36; // [rsp+150h] [rbp+20h]

  v4 = 0;
  v35 = 0;
  v28 = 0;
  v27 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v33 = CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int16 *)FileObject->FsContext2;
    v9 = FsContext[24];
    v10 = *(_DWORD *)(v9 + 4);
    if ( (v10 & 1) == 0 && (!FsContext2 || *((_BYTE *)FsContext2 + 88) != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v9 = 0LL;
    FsContext2 = 0LL;
  }
  if ( FsContext2 && _bittest16((const signed __int16 *)FsContext2 + 52, 9u) )
  {
    p_ByteOffset = &CurrentStackLocation[-1].Parameters.Read.ByteOffset;
    if ( CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart )
    {
      CcWaitForCurrentLazyWriterActivity();
    }
    else
    {
      KeWaitForSingleObject((PVOID)(v9 + 6632), Executive, 0, 0, 0LL);
      FsRtlNotifyVolumeEvent(FileObject, 3u);
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    {
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1182883LL);
    }
    NtfsAcquireExclusiveVcb(a1, v9, 1);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 6256));
    *(_BYTE *)(v9 + 5521) = 1;
    v30 = (*(_DWORD *)(v9 + 6436) & 1) == 0;
    *(_DWORD *)(v9 + 6436) |= 1u;
    v36 = *(_DWORD *)(v9 + 6432);
    v11 = *(_QWORD *)(v9 + 6248);
    if ( v11 && _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 132), 4, 4) == 2 )
    {
      v4 = 1;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 6256));
    NtfsReleaseVcb(a1, v9);
    if ( v36 > 1 || v36 == 1 && !v4 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v18 = *(_QWORD *)(v9 + 248);
        v19 = *(unsigned __int16 *)(v18 + 6);
        if ( v19 > 0x40 || (v19 & 1) != 0 )
        {
          v32 = 0;
        }
        else
        {
          v32 = *(_WORD *)(v18 + 6);
        }
        v26 = v32 >> 1;
        LODWORD(Timeout) = *(unsigned __int16 *)(v9 + 7872) >> 1;
        McTemplateU0ppwwdd_EtwWriteTransfer(
          v26,
          &fsctrl_c3262,
          KeGetCurrentThread(),
          v9,
          Timeout,
          *(_QWORD *)(v9 + 7880),
          v26,
          v18 + 32,
          v36,
          v4);
      }
      v14 = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_34;
      }
      v15 = 1182922;
    }
    else
    {
      TxfShutdownVolume(a1, v9, 0, v13, &v35);
      v28 = 1;
      if ( !v35 )
      {
        NtfsAcquireCheckpointSynchronization((_LIST_ENTRY *)a1, v9, 82);
        v27 = 1;
        NtfsAcquireExclusiveVcb(a1, v9, 1);
        v16 = 1;
        LOBYTE(v17) = 1;
        v14 = NtfsLockVolumeInternal(a1, v9, (__int64)v33->FileObject, v17, p_ByteOffset);
        v29 = v14;
LABEL_35:
        if ( v27 )
        {
          NtfsReleaseCheckpointSynchronization(v12, v9, 18);
        }
        if ( v14 < 0 )
        {
          if ( !v16 )
          {
            NtfsAcquireExclusiveVcb(a1, v9, 0);
          }
          NtfsUpdateDeleteNotificationVolumeSetting(a1, v9, 0LL);
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v9 + 6256));
          *(_DWORD *)(v9 + 6436) &= ~v30;
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 6256));
          if ( (*(_DWORD *)(v9 + 4) & 0x8000823) == 1 && v28 )
          {
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
            {
              McTemplateU0spj_EtwWriteTransfer(
                (*(_QWORD *)(v9 + 6248) + 672LL) & -(__int64)(*(_QWORD *)(v9 + 6248) != 0LL),
                &fsctrl_c3375,
                "NtfsLockVolume");
            }
            v20 = *(_QWORD *)(v9 + 6248);
            if ( v20 )
            {
              TxfQueueRmRestartWorkItem(v9, v20, 1);
            }
          }
          NtfsReleaseVcb(a1, v9);
          v16 = 0;
          FsRtlNotifyVolumeEvent(FileObject, 4u);
        }
        if ( v16 )
        {
          NtfsReleaseVcb(a1, v9);
        }
        if ( NtfsStatusDebugFlags
          && v29
          && v29 != 294
          && v29 - 298 > 1
          && v29 < 0xFFFFFFED
          && v29 != -1073741802
          && v29 + 2147483643 > 1
          && v29 != -1073741807
          && v29 != 259
          && v29 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v29, 0x120D4Eu);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v29, a2 != 0LL, (v29 & 0x80000000) == 0);
        return v29;
      }
      v14 = -1072103366;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_34:
        v29 = v14;
        v16 = 0;
        goto LABEL_35;
      }
      v15 = 1182953;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    goto LABEL_34;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
  {
    if ( FsContext2 )
    {
      v22 = FsContext2[52];
    }
    else
    {
      v22 = 0;
    }
    v23 = *(_QWORD *)(v9 + 248);
    v24 = *(_WORD *)(v23 + 6);
    if ( v24 > 0x40u || (v24 & 1) != 0 )
    {
      v24 = 0;
    }
    McTemplateU0ppwwd_EtwWriteTransfer(
      v24 >> 1,
      &fsctrl_c3180,
      KeGetCurrentThread(),
      v9,
      *(unsigned __int16 *)(v9 + 7872) >> 1,
      *(_QWORD *)(v9 + 7880),
      v24 >> 1,
      v23 + 32,
      v22);
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x120C77u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x120C78u);
  }
  return 3221225506LL;
}
