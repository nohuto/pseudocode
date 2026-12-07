/*
 * XREFs of NtfsFlushVolumeFlushSingleFcb
 * Callers:
 *     NtfsFlushVolume
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateU0pp_EtwWriteTransfer
 *     McTemplateU0pppd_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAbortTransaction
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupFailedTransaction
 *     NtfsFlushUserStream
 *     NtfsFlushVolumeExceptionFilter
 *     NtfsFreeSnapshotsForFcb
 *     NtfsPostVcbIsCorrupt
 *     NtfsPurgeCacheSection
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseExclusiveFcbList
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsRestoreScbSnapshots
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateStandardInformation
 *     NtfsWriteFileSizes
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction
 */

void __fastcall NtfsFlushVolumeFlushSingleFcb(
        __int64 i,
        __int64 a2,
        __int64 a3,
        char *a4,
        int a5,
        volatile signed __int32 *a6)
{
  __int64 v8; // rdi
  unsigned int v9; // r15d
  char v10; // r12
  _QWORD *v11; // r14
  __int64 v12; // r13
  BOOLEAN v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // eax
  int v18; // edx
  __int64 v19; // rax
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  volatile signed __int32 *v22; // r14
  unsigned __int8 v23; // cl
  __int64 v24; // r14
  int v25; // edx
  unsigned __int8 v26; // al
  __int64 v27; // r12
  int v28; // ecx
  _BYTE *v29; // rcx
  char v30; // al
  __int64 v31; // rax
  __int64 v32; // rdx
  signed int v33; // edx
  char v34; // dl
  char v35; // al
  __int64 v36; // rdx
  bool v37; // zf
  volatile signed __int32 *v38; // rdx
  _QWORD *v39; // r14
  __int64 v40; // rcx
  _QWORD *v41; // rax
  int v42; // eax
  __int64 v43; // rax
  bool v44; // cl
  __int64 v45; // rax
  __int64 v46; // r13
  ULONG v47; // eax
  SECTION_OBJECT_POINTERS *v48; // rcx
  char v49; // al
  __int64 v50; // rax
  __int64 v51; // rcx
  unsigned int j; // ecx
  __int64 v53; // rdx
  __int64 v54; // rax
  char v55; // al
  unsigned int v56; // eax
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rdx
  char v60; // al
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rax
  __int128 v64; // [rsp+30h] [rbp-F8h] BYREF
  NTSTATUS Exception[4]; // [rsp+48h] [rbp-E0h]
  int v66; // [rsp+58h] [rbp-D0h]
  unsigned int v67; // [rsp+5Ch] [rbp-CCh]
  volatile signed __int32 *v68; // [rsp+60h] [rbp-C8h]
  int v69; // [rsp+68h] [rbp-C0h]
  __int64 v70; // [rsp+70h] [rbp-B8h]
  char *v71; // [rsp+78h] [rbp-B0h]
  __int64 v72; // [rsp+98h] [rbp-90h]
  char *v73; // [rsp+A0h] [rbp-88h]
  char *v74; // [rsp+A8h] [rbp-80h]
  struct _KTHREAD *CurrentThread; // [rsp+B8h] [rbp-70h]
  struct _KTHREAD *v76; // [rsp+C0h] [rbp-68h]

  v8 = i;
  v73 = a4;
  v72 = a3;
  v69 = a5;
  v71 = a4;
  v74 = a4;
  v9 = 0;
  *((_QWORD *)&v64 + 1) = 0LL;
  v68 = 0LL;
  *(_OWORD *)Exception = 0LL;
  BYTE4(v64) = 0;
  v70 = 0LL;
  LOWORD(v64) = 0;
  v10 = 0;
  BYTE2(v64) = 0;
  v11 = (_QWORD *)(a3 + 112);
  if ( !*(_QWORD *)(a3 + 112) )
  {
    goto LABEL_13;
  }
  v12 = 0LL;
  v13 = 0;
  BYTE5(v64) = 0;
  if ( *(_WORD *)a3 == 1794 )
  {
    v12 = a3;
  }
  else if ( *(_QWORD *)(a3 + 16) )
  {
    v12 = *(_QWORD *)(a3 + 184);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v12 + 16) & 0x200) != 0
      && (!v8
       || (*(_DWORD *)(v8 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(v8 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v12 + 96) + 2160LL)) )
    {
      if ( v13 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
        BYTE5(v64) = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v12 + 96) + 1432LL), Executive, 0, 0, 0LL);
      goto LABEL_6;
    }
    if ( v13 )
    {
      break;
    }
LABEL_6:
    v13 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 112), 1u);
    BYTE5(v64) = v13;
    if ( !v13 )
    {
      goto LABEL_12;
    }
  }
  v66 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v66 = i;
    if ( (unsigned int)i >= 2 )
    {
      break;
    }
    v14 = v8 + 8LL * (unsigned int)i;
    v15 = *(_QWORD *)(v14 + 40);
    if ( !v15 || v15 == a3 )
    {
      *(_QWORD *)(v14 + 40) = a3;
      break;
    }
  }
LABEL_12:
  v10 = 1;
  BYTE2(v64) = 1;
  v11 = (_QWORD *)(a3 + 112);
LABEL_13:
  if ( (!v8 || (*(_DWORD *)(v8 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    McTemplateU0pppd_EtwWriteTransfer(i, &flush_c1864, CurrentThread, a2, a3, *(_DWORD *)a4, v64);
    v11 = (_QWORD *)(a3 + 112);
    v10 = BYTE2(v64);
  }
  NtfsAcquireExclusiveFcb(v8, a3, 0LL, 1);
  if ( !v10 && *v11 )
  {
    NtfsReleaseFcbEx(v8, a3, 0);
    if ( NtfsAcquirePagingResourceExclusive(v8, a3, 1u) )
    {
      v67 = 0;
      for ( j = 0; ; ++j )
      {
        v67 = j;
        if ( j >= 2 )
        {
          break;
        }
        v53 = v8 + 8LL * j;
        v54 = *(_QWORD *)(v53 + 40);
        if ( !v54 || v54 == a3 )
        {
          *(_QWORD *)(v53 + 40) = a3;
          break;
        }
      }
    }
    BYTE2(v64) = 1;
    NtfsAcquireExclusiveFcb(v8, a3, 0LL, 1);
  }
  if ( (*a4 & 8) != 0 )
  {
    *(_DWORD *)(a3 + 4) |= 0x80u;
  }
  if ( (*a4 & 0x10) != 0 )
  {
    *(_DWORD *)(a3 + 4) |= 0x8000000u;
  }
  v16 = *(_QWORD *)(v8 + 104);
  if ( v16 && (a4[2] & 0xC) != 0 )
  {
    v70 = *(_QWORD *)(v16 + 24);
  }
  v17 = *(_DWORD *)(a3 + 8);
  if ( v17 >= 9 || v17 - 4 <= 1 )
  {
    v18 = *(_DWORD *)(a3 + 4);
    if ( (v18 & 0x8000) == 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 24LL) & 0x40000) != 0 && (v18 & 0x100) == 0 )
      {
        v55 = a4[2];
        if ( (v55 & 1) != 0 )
        {
          v56 = *(_DWORD *)(a3 + 16) | 0x200;
          goto LABEL_187;
        }
        if ( (v55 & 2) != 0 )
        {
          v56 = *(_DWORD *)(a3 + 16) & 0xFFFFFDFF;
LABEL_187:
          *(_DWORD *)(a3 + 16) = v56;
        }
      }
      v19 = 0LL;
      *((_QWORD *)&v64 + 1) = 0LL;
      while ( 2 )
      {
        if ( v19 )
        {
          v20 = *(_QWORD **)(v19 + 168);
          v21 = (_QWORD *)(v72 + 64);
        }
        else
        {
          v21 = (_QWORD *)(a3 + 64);
          v20 = *(_QWORD **)(a3 + 64);
        }
        if ( v20 == v21 )
        {
          *((_QWORD *)&v64 + 1) = 0LL;
          goto LABEL_51;
        }
        v22 = (volatile signed __int32 *)(v20 - 21);
        *((_QWORD *)&v64 + 1) = v20 - 21;
        if ( v20 == (_QWORD *)168 )
        {
          goto LABEL_51;
        }
        if ( *((_DWORD *)v22 + 64) == 32 )
        {
          v36 = *v20;
          if ( (_QWORD *)*v20 != v21 )
          {
            v37 = v36 == 168;
            v38 = (volatile signed __int32 *)(v36 - 168);
            v68 = v38;
            if ( v37 )
            {
              goto LABEL_35;
            }
            v39 = v20;
            v40 = *v20;
            v41 = (_QWORD *)v39[1];
            if ( *(_QWORD **)(*v39 + 8LL) != v39
              || (_QWORD *)*v41 != v39
              || (*v41 = v40, *(_QWORD *)(v40 + 8) = v41, v20 = *(_QWORD **)(a3 + 72), *v20 != a3 + 64) )
            {
              __fastfail(3u);
            }
            *v39 = a3 + 64;
            v39[1] = v20;
            *v20 = v39;
            *(_QWORD *)(a3 + 72) = v39;
            v22 = v38;
            *((_QWORD *)&v64 + 1) = v38;
          }
          v68 = 0LL;
        }
LABEL_35:
        if ( (!v8 || (*(_DWORD *)(v8 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
        {
          v76 = KeGetCurrentThread();
          v22 = (volatile signed __int32 *)*((_QWORD *)&v64 + 1);
          McTemplateU0pp_EtwWriteTransfer((__int64)v20, &flush_c2016, v76, *((_QWORD *)&v64 + 1));
        }
        _InterlockedIncrement(v22 + 53);
        *a4 |= 0x80u;
        v23 = *a4 & 0xBF;
        *a4 = v23;
        v24 = *((_QWORD *)&v64 + 1);
        if ( *((_QWORD *)&v64 + 1) )
        {
          v25 = (unsigned __int16)**((_WORD **)&v64 + 1);
        }
        else
        {
          v25 = 0;
        }
        v26 = v23;
        if ( v25 == 1797 && *(_DWORD *)(*((_QWORD *)&v64 + 1) + 256LL) == 128 )
        {
          v26 = v23 | 0x40;
          *a4 = v23 | 0x40;
        }
        if ( (v69 == 0) != ((v26 >> 6) & 1) )
        {
LABEL_43:
          v27 = v70;
          goto LABEL_44;
        }
        v29 = a4 + 2;
        v30 = a4[2];
        if ( (v30 & 0xC) != 0 )
        {
          if ( (v30 & 4) == 0 || *(_DWORD *)(v24 + 516) != 2 )
          {
            goto LABEL_43;
          }
          v29 = v73 + 2;
        }
        Exception[0] = 0;
        *(_DWORD *)(v8 + 20) = 0;
        if ( *(_DWORD *)(v24 + 256) == 32
          && ((*a4 & 1) != 0 || (*v29 & 0x10) != 0 && (*(_DWORD *)(a3 + 176) & 0x4000) != 0) )
        {
          v42 = *(_DWORD *)(a3 + 4);
          if ( (v42 & 0x101) == 0 && ((v42 & 0x10) != 0 || (*(_DWORD *)(a3 + 184) & 0x20000000) != 0) )
          {
            NtfsUpdateStandardInformation((_LIST_ENTRY *)v8, a3, 0LL);
            NtfsCheckpointCurrentTransaction(v8);
          }
        }
        if ( (*(_DWORD *)(v24 + 200) & 0x200000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v24 + 200), 0xFFDFFFFF);
        }
        BYTE6(v64) = 0;
        v24 = *((_QWORD *)&v64 + 1);
        if ( (*a4 & 1) != 0 || (a4[2] & 0x10) != 0 && *(_QWORD *)(*((_QWORD *)&v64 + 1) + 504LL) )
        {
          v31 = *(_QWORD *)(*((_QWORD *)&v64 + 1) + 528LL);
          if ( (!v31 || (*(_DWORD *)(v31 + 24) & 6) == 0)
            && (*(_DWORD *)(*((_QWORD *)&v64 + 1) + 512LL) & 0x1000040) == 0
            && ((*(_DWORD *)(*((_QWORD *)&v64 + 1) + 200LL) & 8) == 0
             || *(_DWORD *)(*((_QWORD *)&v64 + 1) + 256LL) == 128) )
          {
            BYTE6(v64) = 1;
            Exception[0] = NtfsFlushUserStream(v8, *((__int64 *)&v64 + 1), 0LL, 0, 0);
            v32 = *(_QWORD *)(v8 + 136);
            if ( v8 != v32 && *(_BYTE *)(v8 + 28) == 3 )
            {
              v32 = v8;
            }
            v33 = *(_DWORD *)(v32 + 20);
            if ( v33 < 0 )
            {
              NtfsRaiseStatusInternal(v8, v33, 0LL, 0LL, 0LL);
            }
            if ( Exception[0] < 0 )
            {
              Exception[0] = FsRtlNormalizeNtstatus(Exception[0], STATUS_UNEXPECTED_IO_ERROR);
              if ( NtfsStatusDebugFlags
                && Exception[0]
                && Exception[0] != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
                && (unsigned int)(Exception[0] - 298) > 1
                && Exception[0] < 0xFFFFFFED
                && Exception[0] != STATUS_CANT_WAIT
                && Exception[0] != STATUS_MORE_PROCESSING_REQUIRED
                && Exception[0] != STATUS_END_OF_FILE
                && (unsigned int)(Exception[0] + 2147483643) > 1
                && Exception[0] != STATUS_PENDING )
              {
                NtfsStatusTraceAndDebugInternal(0LL, Exception[0], 0x445049u);
              }
              NtfsRaiseStatusInternal(v8, Exception[0], 0LL, 0LL, 0LL);
            }
            v24 = *((_QWORD *)&v64 + 1);
            if ( (*(_DWORD *)(*((_QWORD *)&v64 + 1) + 200LL) & 0x200) != 0 )
            {
              NtfsWriteFileSizes(v8, *((__int64 *)&v64 + 1), 0LL, 1, 1, 1);
            }
            NtfsCheckpointCurrentTransaction(v8);
          }
        }
        v34 = v74[2];
        if ( (*a4 & 2) != 0 || (v34 & 0x10) != 0 && *(_QWORD *)(v24 + 504) )
        {
          v44 = 0;
          if ( (v34 & 0x10) == 0 )
          {
            v44 = (*a4 & 1) == 0;
          }
          if ( (v44 || BYTE6(v64)) && !Exception[0] )
          {
            v45 = *(_QWORD *)(v24 + 288);
            v46 = *(_QWORD *)(v45 + 16);
            if ( *(_QWORD *)(v45 + 32) )
            {
              MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v24 + 288) + 16LL), MmFlushForWrite);
              v34 = v71[2];
            }
            if ( v46 )
            {
              v47 = ((*a4 & 1) != 0 || (v34 & 0x10) != 0 && *(_QWORD *)(v24 + 504))
                 && (*(_DWORD *)(v24 + 512) & 0x40) == 0
                  ? 4
                  : 0;
              if ( !NtfsPurgeCacheSection(v8, (__int64 *)v24, 0LL, 0, v47) && !*a6 )
              {
                v57 = *(_QWORD *)(v24 + 528);
                if ( !v57 || (*(_DWORD *)(v57 + 24) & 6) == 0 )
                {
                  if ( !_InterlockedCompareExchange(a6, -1073741797, 0) && NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x1108FEu);
                  }
                  v24 = *((_QWORD *)&v64 + 1);
                }
              }
            }
            v48 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(v24 + 288) + 16LL);
            if ( v48->DataSectionObject && ((*(_DWORD *)(a3 + 4) & 1) != 0 || (*(_DWORD *)(v24 + 512) & 0x40) != 0) )
            {
              MmForceSectionClosed(v48, 1u);
            }
          }
        }
        v35 = *a4;
        if ( (*a4 & 8) != 0 )
        {
          *(_DWORD *)(v24 + 512) |= 0x10000u;
          *(_BYTE *)(v24 + 5) = 0;
          goto LABEL_103;
        }
        if ( (v35 & 0x10) != 0 )
        {
          *(_DWORD *)(v24 + 512) |= 0x4000000u;
          if ( (*(_DWORD *)(*(_QWORD *)(v24 + 192) + 4LL) & 0x4000005) != 1
            || *(_WORD *)v24 != 1797
            || !FsRtlOplockIsFastIoPossible((POPLOCK)(v24 + 88)) )
          {
            goto LABEL_155;
          }
          if ( !*(_DWORD *)(v24 + 452) )
          {
            v58 = *(_QWORD *)(v24 + 584);
            if ( !v58 || !*(_BYTE *)(v58 + 16) )
            {
              v59 = *(_QWORD *)(v24 + 192);
              if ( (*(_DWORD *)(v59 + 4) & 0x2000000) == 0
                && (*(_DWORD *)(v24 + 512) & 0x4000000) == 0
                && !*(_QWORD *)(v24 + 528)
                && !*(_QWORD *)(v59 + 40) )
              {
                v49 = 1;
                goto LABEL_156;
              }
            }
          }
        }
        else
        {
          if ( (v35 & 0x20) == 0 )
          {
            goto LABEL_103;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v24 + 192) + 4LL) & 0x4000005) != 1
            || *(_WORD *)v24 != 1797
            || !FsRtlOplockIsFastIoPossible((POPLOCK)(v24 + 88)) )
          {
LABEL_155:
            v49 = 0;
            goto LABEL_156;
          }
          if ( !*(_DWORD *)(v24 + 452) )
          {
            v50 = *(_QWORD *)(v24 + 584);
            if ( !v50 || !*(_BYTE *)(v50 + 16) )
            {
              v51 = *(_QWORD *)(v24 + 192);
              if ( (*(_DWORD *)(v51 + 4) & 0x2000000) == 0
                && (*(_DWORD *)(v24 + 512) & 0x4000000) == 0
                && !*(_QWORD *)(v24 + 528)
                && !*(_QWORD *)(v51 + 40) )
              {
                v49 = 1;
LABEL_156:
                *(_BYTE *)(v24 + 5) = v49;
LABEL_103:
                if ( (a4[2] & 4) == 0 || *(_DWORD *)(v24 + 516) != 2 )
                {
                  goto LABEL_43;
                }
                v27 = v70;
                ((void (__fastcall *)(__int64, __int64, __int64))qword_140099AB8)(v70, v24 + 516, v24 + 504);
LABEL_44:
                if ( (a4[2] & 0xC) != 0 && *(_DWORD *)(v24 + 516) == 1 )
                {
                  ((void (__fastcall *)(__int64, __int64, __int64))qword_140099AB8)(v27, v24 + 516, v24 + 504);
                }
                if ( (a4[2] & 8) != 0 && *(_DWORD *)(v24 + 516) == 3 )
                {
                  ((void (__fastcall *)(__int64, __int64, __int64))qword_140099AB8)(v27, v24 + 516, v24 + 504);
                }
                _InterlockedDecrement((volatile signed __int32 *)(v24 + 212));
                *a4 &= ~0x80u;
                v19 = *((_QWORD *)&v64 + 1);
                continue;
              }
            }
          }
        }
        break;
      }
      *(_BYTE *)(v24 + 5) = 2;
      goto LABEL_103;
    }
  }
LABEL_51:
  Exception[0] = 0;
  if ( (*a4 & 8) != 0 )
  {
    v43 = *(_QWORD *)(a3 + 296);
    if ( v43 )
    {
      if ( *(_DWORD *)(v43 + 248) && (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 && a4[1] >= 0 )
      {
        NtfsWriteUsnCloseRecordAndCheckpointTransaction(v8, a3);
        BYTE1(v64) = 0;
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a3 + 28));
  a4[1] &= ~4u;
  if ( a5 == 1 )
  {
    v28 = *(_DWORD *)(a3 + 4);
    if ( (v28 & 0x100) == 0 )
    {
      if ( ((*a4 & 1) != 0 || (a4[2] & 0x10) != 0 && (*(_DWORD *)(a3 + 176) & 0x4000) != 0)
        && (v28 & 1) == 0
        && ((v28 & 0x10) != 0 || (*(_DWORD *)(a3 + 184) & 0x20000000) != 0) )
      {
        NtfsUpdateStandardInformation((_LIST_ENTRY *)v8, a3, 0LL);
        NtfsCheckpointCurrentTransaction(v8);
      }
      NtfsTeardownStructures(v8, a3, 0LL, 0, (char *)&v64 + 4);
      if ( *(_DWORD *)(v8 + 24) )
      {
        NtfsCheckpointCurrentTransaction(v8);
      }
      *(_DWORD *)(v8 + 20) = 0;
    }
  }
  if ( *a4 < 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v64 + 1) + 212LL));
    *a4 &= ~0x80u;
  }
  v60 = a4[1];
  if ( (v60 & 4) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 28));
    v60 = a4[1] & 0xFB;
    a4[1] = v60;
  }
  if ( (v60 & 8) != 0 )
  {
    _InterlockedDecrement(v68 + 53);
    a4[1] &= ~8u;
  }
  if ( !BYTE4(v64) )
  {
    NtfsFreeSnapshotsForFcb(v8, a3);
    if ( BYTE2(v64) )
    {
      if ( *(_DWORD *)(v8 + 24) )
      {
        while ( v9 < 2 )
        {
          v62 = v8 + 8LL * v9;
          v63 = *(_QWORD *)(v62 + 40);
          if ( !v63 || v63 == a3 )
          {
            *(_QWORD *)(v62 + 40) = a3;
            break;
          }
          ++v9;
        }
      }
      else if ( !BYTE1(v64) )
      {
        if ( *(_WORD *)a3 == 1794 )
        {
          v61 = a3;
        }
        else
        {
          v61 = *(_QWORD *)(a3 + 184);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v61 + 112));
        if ( *(_QWORD *)(v8 + 40) == a3 )
        {
          *(_QWORD *)(v8 + 40) = 0LL;
        }
        if ( *(_QWORD *)(v8 + 48) == a3 )
        {
          *(_QWORD *)(v8 + 48) = 0LL;
        }
      }
    }
    if ( !BYTE1(v64) )
    {
      NtfsReleaseFcbEx(v8, a3, 0);
    }
  }
  if ( (*a4 & 4) != 0 )
  {
    NtfsReleaseExclusiveFcbList(v8);
  }
}
