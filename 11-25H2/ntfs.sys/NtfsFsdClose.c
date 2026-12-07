/*
 * XREFs of NtfsFsdClose
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     FsLibGetOriginatingProcessId
 *     McTemplateK0pq_EtwWriteTransfer
 *     memcmp
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonClose
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteCcb
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsIoPerfCollectBasicData
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 *     SetFlagInterlocked
 *     TxfCheckForFloaterDelete
 */

__int64 __fastcall NtfsFsdClose(__int64 a1, _IRP *a2)
{
  int v2; // esi
  LARGE_INTEGER v3; // rbx
  PFILE_OBJECT FileObject; // rdi
  __int64 FsContext; // r15
  __int16 *FsContext2; // rax
  __int64 v7; // r12
  __int64 v8; // r14
  int v9; // r13d
  _FILE_OBJECT *v10; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  ULONG v12; // eax
  int v13; // r14d
  __int64 v14; // r13
  __int64 v15; // r13
  __int64 v16; // r14
  __int16 *v17; // rax
  __int64 v18; // rdx
  __int16 **v19; // rcx
  __int64 v20; // r13
  _IRP *v21; // rdi
  HANDLE OriginatingProcessId; // rax
  unsigned int v23; // ebx
  bool v24; // sf
  int v26; // eax
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // r14
  PIRP TopLevelIrp; // rax
  __int64 v29; // rax
  char *v30; // r13
  char v31; // r12
  char v32; // r14
  __int64 v33; // rdi
  _OWORD *v34; // rcx
  LPCGUID ActivityIdThread; // rax
  const GUID *v36; // r15
  __int64 v37; // rcx
  __int64 v38; // r9
  _QWORD *v39; // rcx
  _QWORD *v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rax
  _DWORD *v43; // rax
  _QWORD *v44; // rcx
  __int64 v45; // rax
  _QWORD *v46; // rdx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-138h]
  int v48; // [rsp+50h] [rbp-108h]
  char v49; // [rsp+54h] [rbp-104h]
  int v50[2]; // [rsp+58h] [rbp-100h] BYREF
  ULONG LowPart; // [rsp+60h] [rbp-F8h]
  __int16 *v52; // [rsp+68h] [rbp-F0h] BYREF
  PIRP Irp; // [rsp+70h] [rbp-E8h]
  int v54; // [rsp+78h] [rbp-E0h]
  __int64 v55; // [rsp+80h] [rbp-D8h]
  void *v56; // [rsp+88h] [rbp-D0h]
  __int64 QuadPart; // [rsp+90h] [rbp-C8h]
  LARGE_INTEGER v58; // [rsp+98h] [rbp-C0h]
  __int64 v59; // [rsp+A0h] [rbp-B8h]
  __int64 v60; // [rsp+A8h] [rbp-B0h]
  ULONG_PTR v61; // [rsp+B0h] [rbp-A8h]
  PFILE_OBJECT v62; // [rsp+B8h] [rbp-A0h]
  __int64 v63; // [rsp+C8h] [rbp-90h]
  PKTHREAD CurrentThread; // [rsp+D0h] [rbp-88h]
  _BYTE v65[32]; // [rsp+E0h] [rbp-78h] BYREF
  __int64 v66; // [rsp+100h] [rbp-58h]
  _BYTE v67[24]; // [rsp+108h] [rbp-50h] BYREF

  Irp = a2;
  memset(v65, 0, sizeof(v65));
  v66 = 0LL;
  v2 = 0;
  *(_QWORD *)v50 = 0LL;
  QuadPart = 0LL;
  v3.QuadPart = 0LL;
  v58.QuadPart = 0LL;
  v56 = 0LL;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    a2->IoStatus.Status = 0;
    a2->IoStatus.Information = 1LL;
    IofCompleteRequest(a2, 1);
    return 0LL;
  }
  else
  {
    FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
    v62 = FileObject;
    FsContext = (__int64)FileObject->FsContext;
    v63 = FsContext;
    if ( FsContext )
    {
      FsContext2 = (__int16 *)FileObject->FsContext2;
      v7 = *(_QWORD *)(FsContext + 192);
      v59 = v7;
      v52 = FsContext2;
      v8 = *(_QWORD *)(FsContext + 184);
      v55 = v8;
      v60 = v8;
      if ( FsContext2 )
      {
        v9 = *((unsigned __int8 *)FsContext2 + 88);
        v54 = v9;
      }
      else
      {
        v9 = 5;
        v54 = 5;
      }
    }
    else
    {
      v7 = 0LL;
      v59 = 0LL;
      v52 = 0LL;
      v8 = 0LL;
      v55 = 0LL;
      v60 = 0LL;
      v9 = 1;
      v54 = 1;
    }
    if ( v9 != 1 )
    {
      v10 = *(_FILE_OBJECT **)(v7 + 216);
      if ( FileObject != v10 )
      {
        KeEnterCriticalRegion();
        PerformanceCounter.LowPart = *(unsigned __int8 *)(v7 + 10496);
        if ( LOBYTE(PerformanceCounter.LowPart) )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          QuadPart = PerformanceCounter.QuadPart;
          v3 = *(LARGE_INTEGER *)(v8 + 8);
          v58 = v3;
          v9 = v54;
        }
        LOBYTE(PerformanceCounter.LowPart) = *(_WORD *)&FileObject->WriteAccess == 0;
        LowPart = PerformanceCounter.LowPart;
        if ( v52 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
          if ( (*((_DWORD *)v52 + 1) & 0x80000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v52 + 1, 0x80000u);
          }
          v12 = (unsigned __int8)LowPart;
          if ( (*(_DWORD *)(v8 + 4) & 0x40000000) != 0 )
          {
            v12 = 0;
          }
          LowPart = v12;
          if ( (*((_DWORD *)v52 + 1) & 0x10000000) != 0 )
          {
            SetFlagInterlocked((unsigned int *)v52 + 1, 0x4000u);
            FileObject->FileName.Buffer = 0LL;
            *(_DWORD *)&FileObject->FileName.Length = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
        }
        v61 = NtfsInitializeTopLevelIrp((__int64)v65, 0, v7);
        v49 = (*(_DWORD *)(v8 + 4) & 4) != 0
           || v9 == 5
           || v52 && ((*((_DWORD *)v52 + 2) & 4) != 0 || (*(_DWORD *)(v8 + 4) & 0x40000000) != 0);
        if ( FileObject->FileName.Buffer && !FileObject->FileName.Length )
        {
          FileObject->FileName.Length = 1;
        }
        if ( (FileObject->Flags & 0x4000) == 0 )
        {
          if ( (v26 = *(_DWORD *)(FsContext + 256), v26 == 128) && *(_WORD *)FsContext == 1797
            || v26 == 160
            && *(_WORD *)(FsContext + 264) == 8
            && !memcmp(*(const void **)(FsContext + 272), L"$I30", 8uLL)
            && (unsigned __int16)(*(_WORD *)FsContext - 1795) <= 1u )
          {
            FsRtlCheckOplockEx((POPLOCK)(FsContext + 88), Irp, 0, 0LL, 0LL, 0LL);
          }
        }
        v13 = 0;
        v14 = *(_QWORD *)v50;
        while ( 1 )
        {
          if ( v14 )
          {
            if ( v13 == -1073741432 )
            {
              NtfsCheckpointForLogFileFull((_LIST_ENTRY *)v14);
            }
            goto LABEL_34;
          }
          v13 = NtfsInitializeIrpContextInternal(Irp, 0, 0, (__int64 *)v50);
          v48 = v13;
          if ( v13 >= 0 )
          {
            break;
          }
          _InterlockedIncrement(&NtfsFailedCloseIrpContextAllocations);
          TxfCheckForFloaterDelete((__int64)FileObject->SectionObjectPointer, (_QWORD *)FsContext, (__int64)v52);
          if ( v52 )
          {
            v15 = *((_QWORD *)v52 + 9);
            v16 = v55;
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v55 + 104) + 8LL));
            if ( *((_QWORD *)v52 + 9) )
            {
              v17 = v52 + 28;
              v18 = *((_QWORD *)v52 + 7);
              v19 = (__int16 **)*((_QWORD *)v52 + 8);
              if ( *(__int16 **)(*(_QWORD *)v17 + 8LL) != v17 || *v19 != v17 )
              {
                __fastfail(3u);
              }
              *v19 = (__int16 *)v18;
              *(_QWORD *)(v18 + 8) = v19;
              *((_QWORD *)v52 + 9) = 0LL;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v16 + 104) + 8LL));
            NtfsDeleteCcb(v16, &v52);
          }
          else
          {
            v15 = 0LL;
          }
          NtfsDecrementCloseCounts(0LL, FsContext, v15, v49, LowPart, 1, 0LL);
          v13 = v48;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v48 < 0xFFFFFFED
            && v48 != -1073741802
            && v48 != -1073741807
            && (unsigned int)(v48 + 2147483643) > 1
            && v48 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v48, 0x8018Eu);
          }
          NtfsExtendedCompleteRequestInternal(0LL, Irp, v48, Irp != 0LL, 0);
          Irp = 0LL;
          v14 = *(_QWORD *)v50;
          if ( v48 != -1073741608 && v48 != -1073741432 )
          {
            goto LABEL_63;
          }
        }
        v14 = *(_QWORD *)v50;
        NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v50, v61);
        if ( v14 == *(_QWORD *)(v14 + 136) && LOBYTE(IoGetTopLevelIrp()->Type) )
        {
          if ( IoGetCurrentProcess() == (PEPROCESS)qword_1400997F0 )
          {
            CurrentThread = KeGetCurrentThread();
            if ( KeQueryPriorityThread(CurrentThread) >= 16 )
            {
              v13 = 259;
              v48 = 259;
              v14 = *(_QWORD *)v50;
              goto LABEL_63;
            }
            v14 = *(_QWORD *)v50;
          }
          else
          {
            *(_DWORD *)(v14 + 12) |= 1u;
          }
        }
        else if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(FsContext + 184) + 104LL)
                                                                + 64LL))
               || *(_DWORD *)(*(_QWORD *)(v14 + 136) + 20LL) )
        {
          v13 = 259;
          v48 = 259;
          v14 = *(_QWORD *)v50;
          goto LABEL_63;
        }
LABEL_34:
        NtfsPreRequestProcessingExtend(v14, v13);
        if ( (*(_DWORD *)(FsContext + 200) & 0x200000) == 0 || *(_DWORD *)(*(_QWORD *)(FsContext + 184) + 268LL) )
        {
          v13 = NtfsCommonClose(
                  v14,
                  FsContext,
                  v55,
                  v7,
                  (__int64 *)&v52,
                  (__int64)FileObject->SectionObjectPointer,
                  v54,
                  LowPart,
                  0);
          v48 = v13;
        }
        else
        {
          v13 = 259;
          v48 = 259;
          v14 = *(_QWORD *)v50;
        }
LABEL_63:
        if ( v13 == 259 )
        {
          v56 = ExAllocateFromLookasideListEx(&NtfsCloseEntryLookasideList);
          if ( !v56 )
          {
            _InterlockedIncrement(&NtfsFailedCloseEntryAllocations);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x80213u);
            }
            v48 = -1073741670;
            v14 = *(_QWORD *)v50;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)v50, 0xC000009A, 0x80214u);
            }
            NtfsExtendedCompleteRequestInternal(v14, 0LL, -1073741670, 1, 1);
            v13 = -1073741670;
          }
          if ( v13 == 259 )
          {
            LOBYTE(v55) = 0;
            SectionObjectPointer = FileObject->SectionObjectPointer;
            if ( (*(_DWORD *)(v14 + 12) & 0x100000) != 0 )
            {
              TopLevelIrp = IoGetTopLevelIrp();
              TopLevelIrp->ThreadListEntry.Flink = 0LL;
              if ( !LOBYTE(TopLevelIrp->Size) )
              {
                *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
                IoSetTopLevelIrp(TopLevelIrp->AssociatedIrp.MasterIrp);
              }
              *(_DWORD *)(v14 + 12) &= ~0x100000u;
            }
            FileObject->FsContext = 0LL;
            FileObject->FsContext2 = 0LL;
            FileObject->SectionObjectPointer = 0LL;
            *(_DWORD *)(v14 + 4) |= 0x400u;
            if ( *(_BYTE *)(*(_QWORD *)(v14 + 96) + 10496LL) )
            {
              if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v50 + 96LL) + 10496LL) )
              {
                v29 = *(_QWORD *)v50;
                *(_QWORD *)(*(_QWORD *)v50 + 488LL) = QuadPart;
                *(_DWORD *)(v29 + 496) = 24;
              }
              Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset = v3;
            }
            NtfsExtendedCompleteRequestInternal(*(__int64 *)v50, Irp, 0, Irp != 0LL, 1);
            v30 = (char *)v56;
            memset(v56, 0, 0x58uLL);
            *((_QWORD *)v30 + 1) = v30;
            *(_QWORD *)v30 = v30;
            *((_QWORD *)v30 + 3) = v30 + 16;
            *((_QWORD *)v30 + 2) = v30 + 16;
            *((_QWORD *)v30 + 4) = FsContext;
            *((_QWORD *)v30 + 5) = v52;
            *((_QWORD *)v30 + 6) = SectionObjectPointer;
            v30[56] = v54;
            if ( v52 )
            {
              if ( !(_BYTE)LowPart )
              {
                *(_WORD *)&FileObject->WriteAccess = 0;
                _InterlockedIncrement((volatile signed __int32 *)(v7 + 264));
              }
              v30[57] = 1;
            }
            if ( (*(_DWORD *)(FsContext + 200) & 0x200000) == 0
              || (_InterlockedAnd((volatile signed __int32 *)(FsContext + 200), 0xFFDFFFFF),
                  *(_DWORD *)(*(_QWORD *)(FsContext + 184) + 268LL)) )
            {
              v31 = v55;
            }
            else
            {
              v31 = 1;
              if ( (*(_WORD *)(FsContext + 460) & 0x80FF) != 0 )
              {
                v31 = (*(_BYTE *)(FsContext + 4) & 0x20) == 0;
              }
            }
            v32 = 0;
            memset(v67, 0, sizeof(v67));
            v33 = *(_QWORD *)(*((_QWORD *)v30 + 4) + 192LL);
            v34 = *(_OWORD **)(*(_QWORD *)v50 + 112LL);
            if ( v34 )
            {
              *(_OWORD *)&v67[8] = *v34;
              *(_QWORD *)v67 = &v67[8];
              v36 = (const GUID *)&v67[8];
            }
            else
            {
              ActivityIdThread = IoGetActivityIdThread();
              if ( ActivityIdThread )
              {
                *(GUID *)&v67[8] = *ActivityIdThread;
                v36 = (const GUID *)&v67[8];
                *(_QWORD *)v67 = &v67[8];
              }
              else
              {
                v36 = 0LL;
                *(_QWORD *)v67 = 0LL;
              }
            }
            if ( v36 )
            {
              EtwActivityIdControl(3u, (LPGUID)(v30 + 72));
              *((_QWORD *)v30 + 8) = v30 + 72;
              IoTransferActivityId(v36, (LPCGUID)(v30 + 72));
            }
            else
            {
              *((_QWORD *)v30 + 8) = 0LL;
            }
            _InterlockedIncrement((volatile signed __int32 *)(v33 + 4904));
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v33 + 8456));
            if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
            {
              LODWORD(CompletionRoutine) = 2;
              McTemplateK0pq_EtwWriteTransfer(
                v37,
                &WORKITEM_QUEUE,
                *(const GUID **)(*(_QWORD *)v50 + 112LL),
                v38,
                (__int64)CompletionRoutine);
            }
            if ( v31 )
            {
              v39 = *(_QWORD **)(v33 + 8448);
              if ( *v39 != v33 + 8440 )
              {
                goto LABEL_116;
              }
              *(_QWORD *)v30 = v33 + 8440;
              *((_QWORD *)v30 + 1) = v39;
              *v39 = v30;
              *(_QWORD *)(v33 + 8448) = v30;
              v41 = *(_QWORD *)(*((_QWORD *)v30 + 4) + 184LL);
              v42 = *(_QWORD *)(v41 + 272);
              if ( !v42 )
              {
                *(_QWORD *)(v41 + 272) = v30;
LABEL_127:
                if ( ++*(_DWORD *)(v33 + 8428) > *(_DWORD *)(v33 + 8432) )
                {
                  *(_DWORD *)(v33 + 8432) = *(_DWORD *)(v33 + 8428);
                }
                ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v30 + 4) + 184LL) + 268LL);
                if ( *(_DWORD *)(v33 + 8428) <= (unsigned int)NtfsMaxDelayCloseCount )
                {
                  goto LABEL_130;
                }
                *(_BYTE *)(v33 + 8418) = 1;
LABEL_122:
                if ( !*(_BYTE *)(v33 + 8416) )
                {
                  v32 = 1;
                  *(_BYTE *)(v33 + 8416) = 1;
                }
LABEL_130:
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v33 + 8456));
                if ( v32 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v33 + 284));
                  ExQueueWorkItem((PWORK_QUEUE_ITEM)(v33 + 8368), CriticalWorkQueue);
                }
                NtfsExtendedCompleteRequestInternal(*(__int64 *)v50, 0LL, 0, 1, 1);
                v23 = 0;
                goto LABEL_72;
              }
              v44 = v30 + 16;
              v45 = v42 + 16;
              v46 = *(_QWORD **)(v45 + 8);
              if ( *v46 == v45 )
              {
                *v44 = v45;
                *((_QWORD *)v30 + 3) = v46;
                *v46 = v44;
                *(_QWORD *)(v45 + 8) = v44;
                goto LABEL_127;
              }
            }
            else
            {
              v40 = *(_QWORD **)(v33 + 8408);
              if ( *v40 == v33 + 8400 )
              {
                *(_QWORD *)v30 = v33 + 8400;
                *((_QWORD *)v30 + 1) = v40;
                *v40 = v30;
                *(_QWORD *)(v33 + 8408) = v30;
                if ( ++*(_DWORD *)(v33 + 8420) > *(_DWORD *)(v33 + 8424) )
                {
                  *(_DWORD *)(v33 + 8424) = *(_DWORD *)(v33 + 8420);
                }
                goto LABEL_122;
              }
            }
LABEL_116:
            __fastfail(3u);
          }
        }
        if ( !v13 )
        {
          FileObject->FsContext = 0LL;
          FileObject->FsContext2 = 0LL;
          FileObject->SectionObjectPointer = 0LL;
          if ( Irp )
          {
            if ( *(_BYTE *)(v7 + 10496) )
            {
              v20 = QuadPart;
              if ( QuadPart > 23 )
              {
                v21 = Irp;
                Irp->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset = v3;
                OriginatingProcessId = FsLibGetOriginatingProcessId(v21);
                NtfsIoPerfCollectBasicData(v7, (__int64)v21, (__int64)OriginatingProcessId, 24, v20);
              }
            }
          }
        }
        v23 = v48;
        if ( NtfsStatusDebugFlags )
        {
          v24 = v48 < 0;
          if ( !v48 )
          {
            goto LABEL_71;
          }
          if ( v48 != 294
            && (unsigned int)(v48 - 298) > 1
            && (unsigned int)v48 < 0xFFFFFFED
            && v48 != -1073741802
            && v48 != -1073741807
            && (unsigned int)(v48 + 2147483643) > 1
            && v48 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v48, 0x802EAu);
          }
        }
        v24 = v48 < 0;
LABEL_71:
        LOBYTE(v2) = !v24;
        NtfsExtendedCompleteRequestInternal(0LL, Irp, v48, Irp != 0LL, v2);
LABEL_72:
        KeLeaveCriticalRegion();
        return v23;
      }
      v43 = v10->FsContext;
      if ( v43 && (v43[50] & 0x4000) == 0 )
      {
        v10->FileName.MaximumLength = 0;
        *(_WORD *)(*(_QWORD *)(v7 + 216) + 88LL) = 0;
        *(_QWORD *)(*(_QWORD *)(v7 + 216) + 96LL) = 0LL;
      }
      *(_QWORD *)(v7 + 216) = 0LL;
    }
    NtfsExtendedCompleteRequestInternal(0LL, Irp, 0, a2 != 0LL, 1);
    return 0LL;
  }
}
