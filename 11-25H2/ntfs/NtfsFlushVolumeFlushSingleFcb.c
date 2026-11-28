/*
 * XREFs of NtfsFlushVolumeFlushSingleFcb @ 0x1401518E0
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x140002C30 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushVolume @ 0x14014FF48 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsRestoreScbSnapshots @ 0x14000F16C (NtfsRestoreScbSnapshots.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction @ 0x140014210 (NtfsWriteUsnCloseRecordAndCheckpointTransaction.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseExclusiveFcbList @ 0x14001BAD0 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsFreeSnapshotsForFcb @ 0x14001F690 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsPostVcbIsCorrupt @ 0x14003B754 (NtfsPostVcbIsCorrupt.c)
 *     McTemplateU0pppd_EtwWriteTransfer @ 0x1400420E4 (McTemplateU0pppd_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042AE4 (McTemplateU0pp_EtwWriteTransfer.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x140048C68 (NtfsFlushVolumeExceptionFilter.c)
 *     _guard_dispatch_icall @ 0x14005ABC0 (_guard_dispatch_icall.c)
 *     NtfsFlushUserStream @ 0x140154090 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x140154E70 (NtfsUpdateStandardInformation.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeCacheSection @ 0x140207CDC (NtfsPurgeCacheSection.c)
 *     NtfsAbortTransaction @ 0x14025E4D0 (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x14029E05C (NtfsCleanupFailedTransaction.c)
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
  int v32; // r9d
  __int64 v33; // rdx
  int v34; // edx
  char v35; // dl
  char v36; // al
  __int64 v37; // rdx
  bool v38; // zf
  volatile signed __int32 *v39; // rdx
  _QWORD *v40; // r14
  __int64 v41; // rcx
  _QWORD *v42; // rax
  int v43; // eax
  __int64 v44; // rax
  bool v45; // cl
  __int64 v46; // rax
  __int64 v47; // r13
  int v48; // eax
  SECTION_OBJECT_POINTERS *v49; // rcx
  char v50; // al
  __int64 v51; // rax
  __int64 v52; // rcx
  unsigned int j; // ecx
  __int64 v54; // rdx
  __int64 v55; // rax
  char v56; // al
  unsigned int v57; // eax
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rdx
  char v61; // al
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rax
  int Timeout; // [rsp+20h] [rbp-108h]
  __int64 v66; // [rsp+28h] [rbp-100h]
  __int128 v67; // [rsp+30h] [rbp-F8h] BYREF
  NTSTATUS Exception[4]; // [rsp+48h] [rbp-E0h]
  int v69; // [rsp+58h] [rbp-D0h]
  unsigned int v70; // [rsp+5Ch] [rbp-CCh]
  volatile signed __int32 *v71; // [rsp+60h] [rbp-C8h]
  int v72; // [rsp+68h] [rbp-C0h]
  __int64 v73; // [rsp+70h] [rbp-B8h]
  char *v74; // [rsp+78h] [rbp-B0h]
  __int64 v75; // [rsp+98h] [rbp-90h]
  char *v76; // [rsp+A0h] [rbp-88h]
  char *v77; // [rsp+A8h] [rbp-80h]
  struct _KTHREAD *CurrentThread; // [rsp+B8h] [rbp-70h]
  struct _KTHREAD *v79; // [rsp+C0h] [rbp-68h]

  v8 = i;
  v76 = a4;
  v75 = a3;
  v72 = a5;
  v74 = a4;
  v77 = a4;
  v9 = 0;
  *((_QWORD *)&v67 + 1) = 0LL;
  v71 = 0LL;
  *(_OWORD *)Exception = 0LL;
  BYTE4(v67) = 0;
  v73 = 0LL;
  LOWORD(v67) = 0;
  v10 = 0;
  BYTE2(v67) = 0;
  v11 = (_QWORD *)(a3 + 112);
  if ( !*(_QWORD *)(a3 + 112) )
    goto LABEL_13;
  v12 = 0LL;
  v13 = 0;
  BYTE5(v67) = 0;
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
        BYTE5(v67) = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v12 + 96) + 1432LL), Executive, 0, 0, 0LL);
      goto LABEL_6;
    }
    if ( v13 )
      break;
LABEL_6:
    v13 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 112), 1u);
    BYTE5(v67) = v13;
    if ( !v13 )
      goto LABEL_12;
  }
  v69 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v69 = i;
    if ( (unsigned int)i >= 2 )
      break;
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
  BYTE2(v67) = 1;
  v11 = (_QWORD *)(a3 + 112);
LABEL_13:
  if ( (!v8 || (*(_DWORD *)(v8 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    McTemplateU0pppd_EtwWriteTransfer(i, &flush_c1864, CurrentThread, a2, a3, *(_DWORD *)a4, v67);
    v11 = (_QWORD *)(a3 + 112);
    v10 = BYTE2(v67);
  }
  NtfsAcquireExclusiveFcb(v8, a3, 0LL, 1);
  if ( !v10 && *v11 )
  {
    NtfsReleaseFcbEx(v8, a3, 0);
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(v8, a3, 1LL) )
    {
      v70 = 0;
      for ( j = 0; ; ++j )
      {
        v70 = j;
        if ( j >= 2 )
          break;
        v54 = v8 + 8LL * j;
        v55 = *(_QWORD *)(v54 + 40);
        if ( !v55 || v55 == a3 )
        {
          *(_QWORD *)(v54 + 40) = a3;
          break;
        }
      }
    }
    BYTE2(v67) = 1;
    NtfsAcquireExclusiveFcb(v8, a3, 0LL, 1);
  }
  if ( (*a4 & 8) != 0 )
    *(_DWORD *)(a3 + 4) |= 0x80u;
  if ( (*a4 & 0x10) != 0 )
    *(_DWORD *)(a3 + 4) |= 0x8000000u;
  v16 = *(_QWORD *)(v8 + 104);
  if ( v16 && (a4[2] & 0xC) != 0 )
    v73 = *(_QWORD *)(v16 + 24);
  v17 = *(_DWORD *)(a3 + 8);
  if ( v17 >= 9 || v17 - 4 <= 1 )
  {
    v18 = *(_DWORD *)(a3 + 4);
    if ( (v18 & 0x8000) == 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 24LL) & 0x40000) != 0 && (v18 & 0x100) == 0 )
      {
        v56 = a4[2];
        if ( (v56 & 1) != 0 )
        {
          v57 = *(_DWORD *)(a3 + 16) | 0x200;
          goto LABEL_187;
        }
        if ( (v56 & 2) != 0 )
        {
          v57 = *(_DWORD *)(a3 + 16) & 0xFFFFFDFF;
LABEL_187:
          *(_DWORD *)(a3 + 16) = v57;
        }
      }
      v19 = 0LL;
      *((_QWORD *)&v67 + 1) = 0LL;
      while ( 2 )
      {
        if ( v19 )
        {
          v20 = *(_QWORD **)(v19 + 168);
          v21 = (_QWORD *)(v75 + 64);
        }
        else
        {
          v21 = (_QWORD *)(a3 + 64);
          v20 = *(_QWORD **)(a3 + 64);
        }
        if ( v20 == v21 )
        {
          *((_QWORD *)&v67 + 1) = 0LL;
          goto LABEL_51;
        }
        v22 = (volatile signed __int32 *)(v20 - 21);
        *((_QWORD *)&v67 + 1) = v20 - 21;
        if ( v20 == (_QWORD *)168 )
          goto LABEL_51;
        if ( *((_DWORD *)v22 + 64) == 32 )
        {
          v37 = *v20;
          if ( (_QWORD *)*v20 != v21 )
          {
            v38 = v37 == 168;
            v39 = (volatile signed __int32 *)(v37 - 168);
            v71 = v39;
            if ( v38 )
              goto LABEL_35;
            v40 = v20;
            v41 = *v20;
            v42 = (_QWORD *)v40[1];
            if ( *(_QWORD **)(*v40 + 8LL) != v40
              || (_QWORD *)*v42 != v40
              || (*v42 = v41, *(_QWORD *)(v41 + 8) = v42, v20 = *(_QWORD **)(a3 + 72), *v20 != a3 + 64) )
            {
              __fastfail(3u);
            }
            *v40 = a3 + 64;
            v40[1] = v20;
            *v20 = v40;
            *(_QWORD *)(a3 + 72) = v40;
            v22 = v39;
            *((_QWORD *)&v67 + 1) = v39;
          }
          v71 = 0LL;
        }
LABEL_35:
        if ( (!v8 || (*(_DWORD *)(v8 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
        {
          v79 = KeGetCurrentThread();
          v22 = (volatile signed __int32 *)*((_QWORD *)&v67 + 1);
          McTemplateU0pp_EtwWriteTransfer((__int64)v20, &flush_c2016, v79, *((_QWORD *)&v67 + 1));
        }
        _InterlockedIncrement(v22 + 53);
        *a4 |= 0x80u;
        v23 = *a4 & 0xBF;
        *a4 = v23;
        v24 = *((_QWORD *)&v67 + 1);
        if ( *((_QWORD *)&v67 + 1) )
          v25 = (unsigned __int16)**((_WORD **)&v67 + 1);
        else
          v25 = 0;
        v26 = v23;
        if ( v25 == 1797 && *(_DWORD *)(*((_QWORD *)&v67 + 1) + 256LL) == 128 )
        {
          v26 = v23 | 0x40;
          *a4 = v23 | 0x40;
        }
        if ( (v72 == 0) != ((v26 >> 6) & 1) )
        {
LABEL_43:
          v27 = v73;
          goto LABEL_44;
        }
        v29 = a4 + 2;
        v30 = a4[2];
        if ( (v30 & 0xC) != 0 )
        {
          if ( (v30 & 4) == 0 || *(_DWORD *)(v24 + 516) != 2 )
            goto LABEL_43;
          v29 = v76 + 2;
        }
        Exception[0] = 0;
        *(_DWORD *)(v8 + 20) = 0;
        if ( *(_DWORD *)(v24 + 256) == 32
          && ((*a4 & 1) != 0 || (*v29 & 0x10) != 0 && (*(_DWORD *)(a3 + 176) & 0x4000) != 0) )
        {
          v43 = *(_DWORD *)(a3 + 4);
          if ( (v43 & 0x101) == 0 && ((v43 & 0x10) != 0 || (*(_DWORD *)(a3 + 184) & 0x20000000) != 0) )
          {
            NtfsUpdateStandardInformation(v8, a3);
            NtfsCheckpointCurrentTransaction(v8);
          }
        }
        if ( (*(_DWORD *)(v24 + 200) & 0x200000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v24 + 200), 0xFFDFFFFF);
        BYTE6(v67) = 0;
        v24 = *((_QWORD *)&v67 + 1);
        if ( (*a4 & 1) != 0 || (a4[2] & 0x10) != 0 && *(_QWORD *)(*((_QWORD *)&v67 + 1) + 504LL) )
        {
          v31 = *(_QWORD *)(*((_QWORD *)&v67 + 1) + 528LL);
          if ( (!v31 || (*(_DWORD *)(v31 + 24) & 6) == 0)
            && (*(_DWORD *)(*((_QWORD *)&v67 + 1) + 512LL) & 0x1000040) == 0
            && ((*(_DWORD *)(*((_QWORD *)&v67 + 1) + 200LL) & 8) == 0
             || *(_DWORD *)(*((_QWORD *)&v67 + 1) + 256LL) == 128) )
          {
            BYTE6(v67) = 1;
            LOBYTE(Timeout) = 0;
            Exception[0] = NtfsFlushUserStream(v8, *((_QWORD *)&v67 + 1), 0LL, 0LL, Timeout);
            v33 = *(_QWORD *)(v8 + 136);
            if ( v8 != v33 && *(_BYTE *)(v8 + 28) == 3 )
              v33 = v8;
            v34 = *(_DWORD *)(v33 + 20);
            if ( v34 < 0 )
              NtfsRaiseStatusInternal(v8, v34, 0, 0, 0LL);
            if ( Exception[0] < 0 )
            {
              Exception[0] = FsRtlNormalizeNtstatus(Exception[0], -1073741591);
              if ( NtfsStatusDebugFlags
                && Exception[0]
                && Exception[0] != 294
                && (unsigned int)(Exception[0] - 298) > 1
                && Exception[0] < 0xFFFFFFED
                && Exception[0] != -1073741608
                && Exception[0] != -1073741802
                && Exception[0] != -1073741807
                && (unsigned int)(Exception[0] + 2147483643) > 1
                && Exception[0] != 259 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, Exception[0], 0x445049u);
              }
              NtfsRaiseStatusInternal(v8, Exception[0], 0, 0, 0LL);
            }
            v24 = *((_QWORD *)&v67 + 1);
            if ( (*(_DWORD *)(*((_QWORD *)&v67 + 1) + 200LL) & 0x200) != 0 )
            {
              LOBYTE(v66) = 1;
              LOBYTE(v32) = 1;
              NtfsWriteFileSizes(v8, DWORD2(v67), 0, v32, 1, v66);
            }
            NtfsCheckpointCurrentTransaction(v8);
          }
        }
        v35 = v77[2];
        if ( (*a4 & 2) != 0 || (v35 & 0x10) != 0 && *(_QWORD *)(v24 + 504) )
        {
          v45 = 0;
          if ( (v35 & 0x10) == 0 )
            v45 = (*a4 & 1) == 0;
          if ( (v45 || BYTE6(v67)) && !Exception[0] )
          {
            v46 = *(_QWORD *)(v24 + 288);
            v47 = *(_QWORD *)(v46 + 16);
            if ( *(_QWORD *)(v46 + 32) )
            {
              MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v24 + 288) + 16LL), MmFlushForWrite);
              v35 = v74[2];
            }
            if ( v47 )
            {
              v48 = ((*a4 & 1) != 0 || (v35 & 0x10) != 0 && *(_QWORD *)(v24 + 504))
                 && (*(_DWORD *)(v24 + 512) & 0x40) == 0
                  ? 4
                  : 0;
              if ( !(unsigned __int8)NtfsPurgeCacheSection(v8, v24, 0LL, 0LL, v48) && !*a6 )
              {
                v58 = *(_QWORD *)(v24 + 528);
                if ( !v58 || (*(_DWORD *)(v58 + 24) & 6) == 0 )
                {
                  if ( !_InterlockedCompareExchange(a6, -1073741797, 0) && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x1108FEu);
                  v24 = *((_QWORD *)&v67 + 1);
                }
              }
            }
            v49 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(v24 + 288) + 16LL);
            if ( v49->DataSectionObject && ((*(_DWORD *)(a3 + 4) & 1) != 0 || (*(_DWORD *)(v24 + 512) & 0x40) != 0) )
              MmForceSectionClosed(v49, 1u);
          }
        }
        v36 = *a4;
        if ( (*a4 & 8) != 0 )
        {
          *(_DWORD *)(v24 + 512) |= 0x10000u;
          *(_BYTE *)(v24 + 5) = 0;
          goto LABEL_103;
        }
        if ( (v36 & 0x10) != 0 )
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
            v59 = *(_QWORD *)(v24 + 584);
            if ( !v59 || !*(_BYTE *)(v59 + 16) )
            {
              v60 = *(_QWORD *)(v24 + 192);
              if ( (*(_DWORD *)(v60 + 4) & 0x2000000) == 0
                && (*(_DWORD *)(v24 + 512) & 0x4000000) == 0
                && !*(_QWORD *)(v24 + 528)
                && !*(_QWORD *)(v60 + 40) )
              {
                v50 = 1;
                goto LABEL_156;
              }
            }
          }
        }
        else
        {
          if ( (v36 & 0x20) == 0 )
            goto LABEL_103;
          if ( (*(_DWORD *)(*(_QWORD *)(v24 + 192) + 4LL) & 0x4000005) != 1
            || *(_WORD *)v24 != 1797
            || !FsRtlOplockIsFastIoPossible((POPLOCK)(v24 + 88)) )
          {
LABEL_155:
            v50 = 0;
            goto LABEL_156;
          }
          if ( !*(_DWORD *)(v24 + 452) )
          {
            v51 = *(_QWORD *)(v24 + 584);
            if ( !v51 || !*(_BYTE *)(v51 + 16) )
            {
              v52 = *(_QWORD *)(v24 + 192);
              if ( (*(_DWORD *)(v52 + 4) & 0x2000000) == 0
                && (*(_DWORD *)(v24 + 512) & 0x4000000) == 0
                && !*(_QWORD *)(v24 + 528)
                && !*(_QWORD *)(v52 + 40) )
              {
                v50 = 1;
LABEL_156:
                *(_BYTE *)(v24 + 5) = v50;
LABEL_103:
                if ( (a4[2] & 4) == 0 || *(_DWORD *)(v24 + 516) != 2 )
                  goto LABEL_43;
                v27 = v73;
                ((void (__fastcall *)(__int64, __int64, __int64))qword_140099A78)(v73, v24 + 516, v24 + 504);
LABEL_44:
                if ( (a4[2] & 0xC) != 0 && *(_DWORD *)(v24 + 516) == 1 )
                  ((void (__fastcall *)(__int64, __int64, __int64))qword_140099A78)(v27, v24 + 516, v24 + 504);
                if ( (a4[2] & 8) != 0 && *(_DWORD *)(v24 + 516) == 3 )
                  ((void (__fastcall *)(__int64, __int64, __int64))qword_140099A78)(v27, v24 + 516, v24 + 504);
                _InterlockedDecrement((volatile signed __int32 *)(v24 + 212));
                *a4 &= ~0x80u;
                v19 = *((_QWORD *)&v67 + 1);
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
    v44 = *(_QWORD *)(a3 + 296);
    if ( v44 )
    {
      if ( *(_DWORD *)(v44 + 248) && (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 && a4[1] >= 0 )
      {
        NtfsWriteUsnCloseRecordAndCheckpointTransaction(v8, a3);
        BYTE1(v67) = 0;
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
        NtfsUpdateStandardInformation(v8, a3);
        NtfsCheckpointCurrentTransaction(v8);
      }
      NtfsTeardownStructures(v8, (__int64)&v67 + 4);
      if ( *(_DWORD *)(v8 + 24) )
        NtfsCheckpointCurrentTransaction(v8);
      *(_DWORD *)(v8 + 20) = 0;
    }
  }
  if ( *a4 < 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v67 + 1) + 212LL));
    *a4 &= ~0x80u;
  }
  v61 = a4[1];
  if ( (v61 & 4) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 28));
    v61 = a4[1] & 0xFB;
    a4[1] = v61;
  }
  if ( (v61 & 8) != 0 )
  {
    _InterlockedDecrement(v71 + 53);
    a4[1] &= ~8u;
  }
  if ( !BYTE4(v67) )
  {
    NtfsFreeSnapshotsForFcb(v8, a3);
    if ( BYTE2(v67) )
    {
      if ( *(_DWORD *)(v8 + 24) )
      {
        while ( v9 < 2 )
        {
          v63 = v8 + 8LL * v9;
          v64 = *(_QWORD *)(v63 + 40);
          if ( !v64 || v64 == a3 )
          {
            *(_QWORD *)(v63 + 40) = a3;
            break;
          }
          ++v9;
        }
      }
      else if ( !BYTE1(v67) )
      {
        if ( *(_WORD *)a3 == 1794 )
          v62 = a3;
        else
          v62 = *(_QWORD *)(a3 + 184);
        ExReleaseResourceLite(*(PERESOURCE *)(v62 + 112));
        if ( *(_QWORD *)(v8 + 40) == a3 )
          *(_QWORD *)(v8 + 40) = 0LL;
        if ( *(_QWORD *)(v8 + 48) == a3 )
          *(_QWORD *)(v8 + 48) = 0LL;
      }
    }
    if ( !BYTE1(v67) )
      NtfsReleaseFcbEx(v8, a3, 0);
  }
  if ( (*a4 & 4) != 0 )
    NtfsReleaseExclusiveFcbList(v8);
}
