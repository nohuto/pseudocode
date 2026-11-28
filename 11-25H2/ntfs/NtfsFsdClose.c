/*
 * XREFs of NtfsFsdClose @ 0x14018A6E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsIoPerfCollectBasicData @ 0x14000A190 (NtfsIoPerfCollectBasicData.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     FsLibGetOriginatingProcessId @ 0x14001C550 (FsLibGetOriginatingProcessId.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     memcmp @ 0x14005B460 (memcmp.c)
 *     NtfsCommonClose @ 0x14018B4A0 (NtfsCommonClose.c)
 *     NtfsDeleteCcb @ 0x14018EED0 (NtfsDeleteCcb.c)
 *     TxfCheckForFloaterDelete @ 0x1401B3BE0 (TxfCheckForFloaterDelete.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B69C4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdClose(__int64 a1, __int64 a2)
{
  int v2; // esi
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // r15
  __int64 v6; // rax
  __int64 v7; // r12
  __int64 v8; // r14
  int v9; // r13d
  __int64 v10; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  DWORD v12; // eax
  int v13; // r14d
  __int64 v14; // r13
  __int64 v15; // r13
  __int64 v16; // r14
  __int64 v17; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // r13
  PIRP v21; // rdi
  HANDLE OriginatingProcessId; // rax
  unsigned int v23; // ebx
  bool v24; // sf
  int v26; // eax
  __int64 v27; // r14
  PIRP TopLevelIrp; // rax
  __int64 v29; // rax
  char *v30; // r13
  bool v31; // r12
  char v32; // r14
  __int64 v33; // rdi
  _OWORD *v34; // rcx
  _OWORD *ActivityIdThread; // rax
  _BYTE *v36; // r15
  __int64 v37; // rcx
  __int64 v38; // r9
  _QWORD *v39; // rcx
  _QWORD *v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rax
  _QWORD *v44; // rcx
  __int64 v45; // rax
  _QWORD *v46; // rdx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-138h]
  int v48; // [rsp+50h] [rbp-108h]
  char v49; // [rsp+54h] [rbp-104h]
  int v50[2]; // [rsp+58h] [rbp-100h] BYREF
  DWORD LowPart; // [rsp+60h] [rbp-F8h]
  __int64 v52; // [rsp+68h] [rbp-F0h] BYREF
  PIRP Irp; // [rsp+70h] [rbp-E8h]
  int v54; // [rsp+78h] [rbp-E0h]
  __int64 v55; // [rsp+80h] [rbp-D8h]
  void *v56; // [rsp+88h] [rbp-D0h]
  __int64 QuadPart; // [rsp+90h] [rbp-C8h]
  __int64 v58; // [rsp+98h] [rbp-C0h]
  __int64 v59; // [rsp+A0h] [rbp-B8h]
  __int64 v60; // [rsp+A8h] [rbp-B0h]
  ULONG_PTR v61; // [rsp+B0h] [rbp-A8h]
  __int64 v62; // [rsp+B8h] [rbp-A0h]
  __int64 v63; // [rsp+C8h] [rbp-90h]
  PKTHREAD CurrentThread; // [rsp+D0h] [rbp-88h]
  _BYTE v65[32]; // [rsp+E0h] [rbp-78h] BYREF
  __int64 v66; // [rsp+100h] [rbp-58h]
  _BYTE v67[24]; // [rsp+108h] [rbp-50h] BYREF

  Irp = (PIRP)a2;
  memset(v65, 0, sizeof(v65));
  v66 = 0LL;
  v2 = 0;
  *(_QWORD *)v50 = 0LL;
  QuadPart = 0LL;
  v3 = 0LL;
  v58 = 0LL;
  v56 = 0LL;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  else
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
    v62 = v4;
    v5 = *(_QWORD *)(v4 + 24);
    v63 = v5;
    if ( v5 )
    {
      v6 = *(_QWORD *)(v4 + 32);
      v7 = *(_QWORD *)(v5 + 192);
      v59 = v7;
      v52 = v6;
      v8 = *(_QWORD *)(v5 + 184);
      v55 = v8;
      v60 = v8;
      if ( v6 )
      {
        v9 = *(unsigned __int8 *)(v6 + 88);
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
      v10 = *(_QWORD *)(v7 + 216);
      if ( v4 != v10 )
      {
        KeEnterCriticalRegion();
        PerformanceCounter.LowPart = *(unsigned __int8 *)(v7 + 10496);
        if ( LOBYTE(PerformanceCounter.LowPart) )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          QuadPart = PerformanceCounter.QuadPart;
          v3 = *(_QWORD *)(v8 + 8);
          v58 = v3;
          v9 = v54;
        }
        LOBYTE(PerformanceCounter.LowPart) = *(_WORD *)(v4 + 75) == 0;
        LowPart = PerformanceCounter.LowPart;
        if ( v52 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
          if ( (*(_DWORD *)(v52 + 4) & 0x80000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v52 + 4), 0x80000u);
          v12 = (unsigned __int8)LowPart;
          if ( (*(_DWORD *)(v8 + 4) & 0x40000000) != 0 )
            v12 = 0;
          LowPart = v12;
          if ( (*(_DWORD *)(v52 + 4) & 0x10000000) != 0 )
          {
            SetFlagInterlocked((unsigned int *)(v52 + 4), 0x4000u);
            *(_QWORD *)(v4 + 96) = 0LL;
            *(_DWORD *)(v4 + 88) = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
        }
        v61 = NtfsInitializeTopLevelIrp((__int64)v65, 0, v7);
        v49 = (*(_DWORD *)(v8 + 4) & 4) != 0
           || v9 == 5
           || v52 && ((*(_DWORD *)(v52 + 8) & 4) != 0 || (*(_DWORD *)(v8 + 4) & 0x40000000) != 0);
        if ( *(_QWORD *)(v4 + 96) && !*(_WORD *)(v4 + 88) )
          *(_WORD *)(v4 + 88) = 1;
        if ( (*(_DWORD *)(v4 + 80) & 0x4000) == 0 )
        {
          if ( (v26 = *(_DWORD *)(v5 + 256), v26 == 128) && *(_WORD *)v5 == 1797
            || v26 == 160
            && *(_WORD *)(v5 + 264) == 8
            && !memcmp(*(const void **)(v5 + 272), L"$I30", 8uLL)
            && (unsigned __int16)(*(_WORD *)v5 - 1795) <= 1u )
          {
            FsRtlCheckOplockEx((POPLOCK)(v5 + 88), Irp, 0, 0LL, 0LL, 0LL);
          }
        }
        v13 = 0;
        v14 = *(_QWORD *)v50;
        while ( 1 )
        {
          if ( v14 )
          {
            if ( v13 == -1073741432 )
              NtfsCheckpointForLogFileFull(v14);
            goto LABEL_34;
          }
          v13 = NtfsInitializeIrpContextInternal(Irp, 0, 0, (__int64 *)v50);
          v48 = v13;
          if ( v13 >= 0 )
            break;
          _InterlockedIncrement(&NtfsFailedCloseIrpContextAllocations);
          TxfCheckForFloaterDelete(*(_QWORD *)(v4 + 40), v5, v52);
          if ( v52 )
          {
            v15 = *(_QWORD *)(v52 + 72);
            v16 = v55;
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v55 + 104) + 8LL));
            if ( *(_QWORD *)(v52 + 72) )
            {
              v17 = v52 + 56;
              v18 = *(_QWORD *)(v52 + 56);
              v19 = *(_QWORD **)(v52 + 64);
              if ( *(_QWORD *)(*(_QWORD *)v17 + 8LL) != v17 || *v19 != v17 )
                __fastfail(3u);
              *v19 = v18;
              *(_QWORD *)(v18 + 8) = v19;
              *(_QWORD *)(v52 + 72) = 0LL;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v16 + 104) + 8LL));
            NtfsDeleteCcb(v16, &v52);
          }
          else
          {
            v15 = 0LL;
          }
          NtfsDecrementCloseCounts(0, v5, v15, v49, LowPart, 1, 0LL);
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
          NtfsExtendedCompleteRequestInternal(0LL, (unsigned __int64)Irp, v48, Irp != 0LL, 0);
          Irp = 0LL;
          v14 = *(_QWORD *)v50;
          if ( v48 != -1073741608 && v48 != -1073741432 )
            goto LABEL_63;
        }
        v14 = *(_QWORD *)v50;
        NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v50, v61);
        if ( v14 == *(_QWORD *)(v14 + 136) && *(_BYTE *)IoGetTopLevelIrp() )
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
        else if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v5 + 184) + 104LL) + 64LL))
               || *(_DWORD *)(*(_QWORD *)(v14 + 136) + 20LL) )
        {
          v13 = 259;
          v48 = 259;
          v14 = *(_QWORD *)v50;
          goto LABEL_63;
        }
LABEL_34:
        NtfsPreRequestProcessingExtend(v14, (unsigned int)v13);
        if ( (*(_DWORD *)(v5 + 200) & 0x200000) == 0 || *(_DWORD *)(*(_QWORD *)(v5 + 184) + 268LL) )
        {
          v13 = NtfsCommonClose(v14, v5, v55, v7, (__int64)&v52, *(_QWORD *)(v4 + 40), v54, LowPart, 0);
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
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x80213u);
            v48 = -1073741670;
            v14 = *(_QWORD *)v50;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(__int64 *)v50, 0xC000009A, 0x80214u);
            NtfsExtendedCompleteRequestInternal(v14, 0LL, -1073741670, 1u, 1);
            v13 = -1073741670;
          }
          if ( v13 == 259 )
          {
            LOBYTE(v55) = 0;
            v27 = *(_QWORD *)(v4 + 40);
            if ( (*(_DWORD *)(v14 + 12) & 0x100000) != 0 )
            {
              TopLevelIrp = IoGetTopLevelIrp();
              *((_QWORD *)TopLevelIrp + 4) = 0LL;
              if ( !*((_BYTE *)TopLevelIrp + 2) )
              {
                *((_DWORD *)TopLevelIrp + 1) = 0;
                IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
              }
              *(_DWORD *)(v14 + 12) &= ~0x100000u;
            }
            *(_QWORD *)(v4 + 24) = 0LL;
            *(_QWORD *)(v4 + 32) = 0LL;
            *(_QWORD *)(v4 + 40) = 0LL;
            *(_DWORD *)(v14 + 4) |= 0x400u;
            if ( *(_BYTE *)(*(_QWORD *)(v14 + 96) + 10496LL) )
            {
              if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v50 + 96LL) + 10496LL) )
              {
                v29 = *(_QWORD *)v50;
                *(_QWORD *)(*(_QWORD *)v50 + 488LL) = QuadPart;
                *(_DWORD *)(v29 + 496) = 24;
              }
              *(_QWORD *)(*((_QWORD *)Irp + 23) - 48LL) = v3;
            }
            NtfsExtendedCompleteRequestInternal(*(__int64 *)v50, (unsigned __int64)Irp, 0, Irp != 0LL, 1);
            v30 = (char *)v56;
            memset(v56, 0, 0x58uLL);
            *((_QWORD *)v30 + 1) = v30;
            *(_QWORD *)v30 = v30;
            *((_QWORD *)v30 + 3) = v30 + 16;
            *((_QWORD *)v30 + 2) = v30 + 16;
            *((_QWORD *)v30 + 4) = v5;
            *((_QWORD *)v30 + 5) = v52;
            *((_QWORD *)v30 + 6) = v27;
            v30[56] = v54;
            if ( v52 )
            {
              if ( !(_BYTE)LowPart )
              {
                *(_WORD *)(v4 + 75) = 0;
                _InterlockedIncrement((volatile signed __int32 *)(v7 + 264));
              }
              v30[57] = 1;
            }
            if ( (*(_DWORD *)(v5 + 200) & 0x200000) == 0
              || (_InterlockedAnd((volatile signed __int32 *)(v5 + 200), 0xFFDFFFFF),
                  *(_DWORD *)(*(_QWORD *)(v5 + 184) + 268LL)) )
            {
              v31 = v55;
            }
            else
            {
              v31 = 1;
              if ( (*(_WORD *)(v5 + 460) & 0x80FF) != 0 )
                v31 = (*(_BYTE *)(v5 + 4) & 0x20) == 0;
            }
            v32 = 0;
            memset(v67, 0, sizeof(v67));
            v33 = *(_QWORD *)(*((_QWORD *)v30 + 4) + 192LL);
            v34 = *(_OWORD **)(*(_QWORD *)v50 + 112LL);
            if ( v34 )
            {
              *(_OWORD *)&v67[8] = *v34;
              *(_QWORD *)v67 = &v67[8];
              v36 = &v67[8];
            }
            else
            {
              ActivityIdThread = (_OWORD *)IoGetActivityIdThread(0LL);
              if ( ActivityIdThread )
              {
                *(_OWORD *)&v67[8] = *ActivityIdThread;
                v36 = &v67[8];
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
              IoTransferActivityId(v36, v30 + 72);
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
                (__int64)&WORKITEM_QUEUE,
                *(_QWORD *)(*(_QWORD *)v50 + 112LL),
                v38,
                (__int64)CompletionRoutine);
            }
            if ( v31 )
            {
              v39 = *(_QWORD **)(v33 + 8448);
              if ( *v39 != v33 + 8440 )
                goto LABEL_116;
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
                  *(_DWORD *)(v33 + 8432) = *(_DWORD *)(v33 + 8428);
                ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v30 + 4) + 184LL) + 268LL);
                if ( *(_DWORD *)(v33 + 8428) <= (unsigned int)NtfsMaxDelayCloseCount )
                  goto LABEL_130;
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
                NtfsExtendedCompleteRequestInternal(*(__int64 *)v50, 0LL, 0, 1u, 1);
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
                  *(_DWORD *)(v33 + 8424) = *(_DWORD *)(v33 + 8420);
                goto LABEL_122;
              }
            }
LABEL_116:
            __fastfail(3u);
          }
        }
        if ( !v13 )
        {
          *(_QWORD *)(v4 + 24) = 0LL;
          *(_QWORD *)(v4 + 32) = 0LL;
          *(_QWORD *)(v4 + 40) = 0LL;
          if ( Irp )
          {
            if ( *(_BYTE *)(v7 + 10496) )
            {
              v20 = QuadPart;
              if ( QuadPart > 23 )
              {
                v21 = Irp;
                *(_QWORD *)(*((_QWORD *)Irp + 23) - 48LL) = v3;
                OriginatingProcessId = FsLibGetOriginatingProcessId((__int64)v21);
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
            goto LABEL_71;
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
        NtfsExtendedCompleteRequestInternal(0LL, (unsigned __int64)Irp, v48, Irp != 0LL, v2);
LABEL_72:
        KeLeaveCriticalRegion();
        return v23;
      }
      v43 = *(_QWORD *)(v10 + 24);
      if ( v43 && (*(_DWORD *)(v43 + 200) & 0x4000) == 0 )
      {
        *(_WORD *)(v10 + 90) = 0;
        *(_WORD *)(*(_QWORD *)(v7 + 216) + 88LL) = 0;
        *(_QWORD *)(*(_QWORD *)(v7 + 216) + 96LL) = 0LL;
      }
      *(_QWORD *)(v7 + 216) = 0LL;
    }
    NtfsExtendedCompleteRequestInternal(0LL, (unsigned __int64)Irp, 0, a2 != 0, 1);
    return 0LL;
  }
}
