/*
 * XREFs of NtfsGetVolumeData
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     LfsQueryLogFileInformation
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsScanEntireBitmap
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetVolumeData(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  PFILE_OBJECT FileObject; // rax
  _QWORD *FsContext; // rdi
  _BYTE *FsContext2; // rax
  __int64 v8; // rsi
  int v9; // ecx
  int v10; // eax
  unsigned int Length; // r12d
  _IRP *MasterIrp; // r14
  BOOLEAN v13; // bl
  int v14; // eax
  signed int v15; // ebx
  LARGE_INTEGER v16; // rcx
  LARGE_INTEGER v17; // rax
  unsigned int v18; // ebx
  int v19; // edx
  unsigned __int64 v20; // rcx
  int v21; // eax
  unsigned int v22; // eax
  unsigned __int64 v23; // rcx
  int v24; // r8d
  int v25; // eax
  unsigned int v26; // eax
  unsigned __int64 v27; // rcx
  unsigned int v28; // ebx
  unsigned int v30; // r8d
  char v31; // [rsp+30h] [rbp-C8h]
  char v32; // [rsp+31h] [rbp-C7h]
  unsigned int v33; // [rsp+34h] [rbp-C4h]
  signed int v34; // [rsp+38h] [rbp-C0h]
  int v35; // [rsp+3Ch] [rbp-BCh] BYREF
  __int64 v36; // [rsp+40h] [rbp-B8h]
  __int64 v37; // [rsp+48h] [rbp-B0h]
  unsigned __int64 v38; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v39; // [rsp+58h] [rbp-A0h]
  unsigned __int64 v40; // [rsp+60h] [rbp-98h]
  _WORD v41[40]; // [rsp+70h] [rbp-88h] BYREF

  v37 = a1;
  v31 = 0;
  memset(v41, 0, sizeof(v41));
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v8 = FsContext[24];
    v36 = v8;
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v9 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v10 = (unsigned __int8)FsContext2[88];
    }
    else
    {
      v10 = 5;
    }
  }
  else
  {
    v8 = 0LL;
    v36 = 0LL;
    v10 = 1;
  }
  if ( v10 == 1 )
  {
    v28 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x121F0Eu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v30 = 1187599;
LABEL_75:
      NtfsStatusTraceAndDebugInternal(0LL, v28, v30);
    }
  }
  else
  {
    Length = CurrentStackLocation->Parameters.Read.Length;
    v33 = Length;
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( Length >= 0x60 )
    {
      v13 = ((*(_DWORD *)(a1 + 12) & 1) != 0 ? 4 : 0) != 0 || (*(_DWORD *)(a1 + 12) & 1) != 0;
      NtfsPurgeFileRecordCache(a1);
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v8 + 2160), v13) )
      {
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1901753LL);
      }
      v32 = 1;
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v8 + 72), 0);
        v31 = 1;
        NtfsReleaseVcb(a1, v8);
        v32 = 0;
        v14 = *((_DWORD *)FsContext + 128);
        if ( (v14 & 0x10000) != 0 )
        {
          v15 = -1073741202;
        }
        else
        {
          v15 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
        }
        v34 = v15;
        if ( v15 < 0 )
        {
          if ( NtfsStatusDebugFlags && (unsigned int)(v15 + 2147483643) > 1 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v15, 0x121F40u);
          }
        }
        else
        {
          if ( (*(_BYTE *)(v8 + 4) & 0x81) == 0x81 )
          {
            NtfsScanEntireBitmap((__int64 **)a1, v8, 10, 2);
          }
          *(_QWORD *)&MasterIrp->Type = *(_QWORD *)(v8 + 440);
          MasterIrp->MdlAddress = *(PMDL *)(v8 + 424);
          *(_QWORD *)&MasterIrp->Flags = *(_QWORD *)(v8 + 296);
          MasterIrp->AssociatedIrp.MasterIrp = *(_IRP **)(v8 + 304);
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6376));
          MasterIrp->ThreadListEntry.Flink = (_LIST_ENTRY *)(*(_QWORD *)(v8 + 328)
                                                           + (*(__int64 *)(v8 + 328) >> 8)
                                                           + *(_QWORD *)(v8 + 6368));
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6376));
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
          HIDWORD(MasterIrp->ThreadListEntry.Blink) = *(_DWORD *)(v8 + 356);
          MasterIrp->IoStatus.Status = *(_DWORD *)(v8 + 360);
          HIDWORD(MasterIrp->IoStatus.Pointer) = *(_DWORD *)(v8 + 392);
          MasterIrp->IoStatus.Information = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 40LL);
          *(_QWORD *)&MasterIrp->RequestorMode = *(_QWORD *)(v8 + 408);
          MasterIrp->UserIosb = *(PIO_STATUS_BLOCK *)(v8 + 416);
          MasterIrp->UserEvent = *(PKEVENT *)(v8 + 1488);
          v16 = *(LARGE_INTEGER *)(v8 + 1496);
          MasterIrp->Overlay.AllocationSize = v16;
          LODWORD(MasterIrp->ThreadListEntry.Blink) = *(_DWORD *)(v8 + 364);
          v17 = *(LARGE_INTEGER *)(v8 + 296);
          if ( v16.QuadPart > v17.QuadPart )
          {
            MasterIrp->Overlay.AllocationSize = v17;
          }
          v18 = Length - 96;
          v33 = 96;
          if ( Length - 96 >= 0xE )
          {
            v35 = 80;
            LfsQueryLogFileInformation(*(_QWORD *)(v8 + 232), (__int64)v41, &v35);
          }
          if ( v18 >= 0x20 )
          {
            *((_DWORD *)&MasterIrp->Overlay.AllocationSize + 2) = 32;
            *((_WORD *)&MasterIrp->Overlay.AllocationSize + 6) = *(unsigned __int8 *)(v8 + 778);
            *((_WORD *)&MasterIrp->Overlay.AllocationSize + 7) = *(unsigned __int8 *)(v8 + 779);
            LODWORD(MasterIrp->CancelRoutine) = *(_DWORD *)(v8 + 376);
            WORD2(MasterIrp->CancelRoutine) = v41[36];
            HIWORD(MasterIrp->CancelRoutine) = v41[37];
            LODWORD(MasterIrp->UserBuffer) = *(_DWORD *)(v8 + 1520);
            v23 = *(unsigned int *)(v8 + 364) * (unsigned __int64)*(unsigned int *)(v8 + 1524);
            v38 = v23;
            v24 = -1;
            v25 = -1;
            if ( v23 <= 0xFFFFFFFF )
            {
              v25 = v23;
            }
            HIDWORD(MasterIrp->UserBuffer) = v25;
            v26 = *(_DWORD *)(v8 + 1528);
            if ( v26 == -1 )
            {
              LODWORD(MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink) = -1;
            }
            else
            {
              LODWORD(MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink) = v26 >> 4;
            }
            v27 = *(unsigned int *)(v8 + 356) * (unsigned __int64)*(unsigned int *)(v8 + 1532);
            v39 = v27;
            if ( v27 <= 0xFFFFFFFF )
            {
              v24 = v27;
            }
            MasterIrp->Tail.Apc.SpareLong0 = v24;
            v33 = 128;
          }
          else if ( v18 >= 4 )
          {
            v19 = v18 >= 6 ? 6 : 0;
            if ( v18 >= 6 )
            {
              *((_WORD *)&MasterIrp->Overlay.AllocationSize + 6) = *(unsigned __int8 *)(v8 + 778);
            }
            if ( v18 >= 8 )
            {
              v19 = 8;
              *((_WORD *)&MasterIrp->Overlay.AllocationSize + 7) = *(unsigned __int8 *)(v8 + 779);
            }
            if ( v18 >= 0xC )
            {
              v19 = 12;
              LODWORD(MasterIrp->CancelRoutine) = *(_DWORD *)(v8 + 376);
            }
            if ( v18 >= 0xE )
            {
              v19 = 14;
              WORD2(MasterIrp->CancelRoutine) = v41[36];
            }
            if ( v18 >= 0x10 )
            {
              v19 = 16;
              HIWORD(MasterIrp->CancelRoutine) = v41[37];
            }
            if ( v18 >= 0x14 )
            {
              v19 = 20;
              LODWORD(MasterIrp->UserBuffer) = *(_DWORD *)(v8 + 1520);
            }
            if ( v18 >= 0x18 )
            {
              v19 = 24;
              v20 = *(unsigned int *)(v8 + 364) * (unsigned __int64)*(unsigned int *)(v8 + 1524);
              v40 = v20;
              v21 = -1;
              if ( v20 <= 0xFFFFFFFF )
              {
                v21 = v20;
              }
              HIDWORD(MasterIrp->UserBuffer) = v21;
            }
            if ( v18 >= 0x1C )
            {
              v19 = 28;
              v22 = *(_DWORD *)(v8 + 1528);
              if ( v22 == -1 )
              {
                LODWORD(MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink) = -1;
              }
              else
              {
                LODWORD(MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink) = v22 >> 4;
              }
            }
            *((_DWORD *)&MasterIrp->Overlay.AllocationSize + 2) = v19;
            v33 = v19 + 96;
          }
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x121F2Eu);
        }
        v34 = -1073741202;
      }
      if ( v31 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 184LL), 0);
      }
      if ( v32 )
      {
        NtfsReleaseVcb(a1, v8);
      }
      a2->IoStatus.Information = v33;
      v28 = v34;
      if ( NtfsStatusDebugFlags
        && v34
        && v34 != 294
        && (unsigned int)(v34 - 298) > 1
        && (unsigned int)(v34 + 2147483643) > 1
        && v34 != 259 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v34, 0x12201Cu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v34, a2 != 0LL, v34 >= 0);
      return v28;
    }
    v28 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x121F1Fu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v30 = 1187616;
      goto LABEL_75;
    }
  }
  return v28;
}
