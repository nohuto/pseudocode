/*
 * XREFs of NtfsMdlReadA
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquirePagingShared
 *     NtfsCleanupIrpContext
 *     NtfsFastIoCheckIfPossibleInternal
 *     NtfsGetIoAtEof
 *     NtfsGetTopLevelContextEx
 *     NtfsInitializeIrpContextInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForAccess
 */

char __fastcall NtfsMdlReadA(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *a5,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // r15
  char v9; // di
  char v10; // r12
  PIRP TopLevelContext; // rax
  LONGLONG v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  char v17; // dl
  int i; // ecx
  LONGLONG v19; // rax
  _FILE_OBJECT *v20; // r13
  char v21; // al
  PLARGE_INTEGER v22; // r12
  LONGLONG v23; // rax
  signed __int32 v25[8]; // [rsp+0h] [rbp-2E8h] BYREF
  char v26; // [rsp+30h] [rbp-2B8h]
  bool v27; // [rsp+31h] [rbp-2B7h] BYREF
  char v28[6]; // [rsp+32h] [rbp-2B6h] BYREF
  _BYTE *v29; // [rsp+38h] [rbp-2B0h] BYREF
  LONGLONG v30; // [rsp+40h] [rbp-2A8h]
  ULONG v31; // [rsp+48h] [rbp-2A0h]
  PLARGE_INTEGER FileOffseta; // [rsp+50h] [rbp-298h]
  PFILE_OBJECT FileObjecta; // [rsp+58h] [rbp-290h]
  PMDL *MdlChain; // [rsp+60h] [rbp-288h]
  PVOID FsContext2; // [rsp+68h] [rbp-280h]
  PVOID FsContext; // [rsp+70h] [rbp-278h]
  _BYTE v37[544]; // [rsp+80h] [rbp-268h] BYREF

  v31 = a4;
  v6 = Length;
  FileOffseta = FileOffset;
  FileObjecta = FileObject;
  MdlChain = a5;
  v9 = 1;
  v26 = 1;
  v10 = 0;
  v27 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx(&v27);
  if ( !TopLevelContext || v27 && (HIDWORD(TopLevelContext->ThreadListEntry.Flink->Blink) & 0x4000000) != 0 )
  {
    if ( !(_DWORD)v6 )
    {
      IoStatus->Status = 0;
      IoStatus->Information = 0LL;
      return v9;
    }
    if ( TopLevelContext && v27 && (HIDWORD(TopLevelContext->ThreadListEntry.Flink->Blink) & 0x4000000) != 0 )
    {
      CcMdlRead(FileObject, FileOffset, v6, a5, IoStatus);
      v26 = 1;
      return v9;
    }
    v28[0] = 0;
    memset(v37, 0, sizeof(v37));
    v29 = v37;
    v12 = FileOffset->QuadPart + v6;
    FsContext = FileObject->FsContext;
    v13 = (__int64)FsContext;
    FsContext2 = FileObject->FsContext2;
    KeEnterCriticalRegion();
    memset(v37, 0, sizeof(v37));
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v29);
    v14 = *(_QWORD *)(*(_QWORD *)(v13 + 184) + 96LL);
    v15 = (__int64)v29;
    *((_QWORD *)v29 + 12) = v14;
    if ( v14 && (*(_DWORD *)(v14 + 24) & 0x20000) != 0 )
    {
      *(_DWORD *)(v15 + 16) |= 0x100000u;
    }
    else
    {
      *((_DWORD *)v29 + 4) &= ~0x100000u;
    }
    FsRtlIncrementCcFastMdlReadWait();
    if ( !*(_QWORD *)(v13 + 16) )
    {
      v9 = 0;
LABEL_30:
      NtfsCleanupIrpContext((__int64)v29, 0);
      KeLeaveCriticalRegion();
      return v9;
    }
    NtfsAcquirePagingShared((__int64)v29, v13, 1u, 0LL);
    v16 = *(_QWORD *)(v13 + 528);
    if ( v16 && (*(_DWORD *)(*(_QWORD *)(v16 + 64) + 4LL) & 1) != 0
      || FileObject->SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v13 + 288) + 16LL) )
    {
      goto LABEL_43;
    }
    if ( v12 <= *(_QWORD *)(v13 + 40) )
    {
      goto LABEL_12;
    }
    while ( 1 )
    {
      FsRtlAcquireHeaderMutex(v13 + 120, v13 + 160);
      v10 = 1;
LABEL_12:
      v17 = v10;
      if ( v10 )
      {
        v19 = *(_QWORD *)(v13 + 40);
      }
      else
      {
        for ( i = *(_DWORD *)(v13 + 160); ; i = 1 )
        {
          LODWORD(v30) = i;
          if ( (i & 1) != 0 )
          {
            FsRtlAcquireHeaderMutex(v13 + 120, v13 + 160);
            v17 = 1;
            i = v30;
          }
          else
          {
            _InterlockedOr(v25, 0);
          }
          v30 = *(_QWORD *)(v13 + 40);
          if ( v17 )
          {
            break;
          }
          _InterlockedOr(v25, 0);
          if ( i == *(_DWORD *)(v13 + 160) )
          {
            goto LABEL_18;
          }
        }
        FsRtlReleaseHeaderMutex(v13 + 120, v13 + 160);
LABEL_18:
        v19 = v30;
      }
      if ( v12 <= v19 )
      {
        break;
      }
      if ( v10 )
      {
        NtfsGetIoAtEof((__int64)v29, v13, FileOffseta->QuadPart, v6, 1, v28);
        break;
      }
    }
    if ( v10 )
    {
      FsRtlReleaseHeaderMutex(v13 + 120, v13 + 160);
    }
    v20 = FileObjecta;
    if ( FileObjecta->PrivateCacheMap
      && (v21 = *(_BYTE *)(v13 + 5)) != 0
      && ((v22 = FileOffseta, v21 != 2)
       || NtfsFastIoCheckIfPossibleInternal((__int64)v29, FileObjecta, FileOffseta, v6, v31, 1)) )
    {
      v23 = *(_QWORD *)(v13 + 32);
      if ( v12 > v23 )
      {
        if ( v22->QuadPart >= v23 )
        {
          IoStatus->Status = STATUS_END_OF_FILE;
          IoStatus->Information = 0LL;
          v9 = v26;
          goto LABEL_27;
        }
        LODWORD(v6) = *(_DWORD *)(v13 + 32) - v22->LowPart;
      }
      IoSetTopLevelIrp((PIRP)4);
      IoStatus->Status = 0;
      v26 = 0;
      CcMdlRead(v20, v22, v6, MdlChain, IoStatus);
      v26 = 1;
      NtfsUpdateFileTimestampsForAccess((__int64)v20, *(_QWORD *)(v13 + 184), (__int64)FsContext2);
      IoSetTopLevelIrp(0LL);
    }
    else
    {
LABEL_43:
      v9 = 0;
    }
LABEL_27:
    if ( *(_WORD *)v13 != 1794 )
    {
      v13 = *(_QWORD *)(v13 + 184);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
    goto LABEL_30;
  }
  return 0;
}
