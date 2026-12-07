/*
 * XREFs of NtfsConsolidateAllFileRecords
 * Callers:
 *     NtfsInitiateFileMetadataOptimization
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jqzr1x_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pppd_EtwWriteTransfer
 *     McTemplateU0pppi_EtwWriteTransfer
 *     McTemplateU0pppid_EtwWriteTransfer
 *     McTemplateU0pppidwiddidd_EtwWriteTransfer
 *     McTemplateU0pppip_EtwWriteTransfer
 *     McTemplateU0ppwwwd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCommitCurrentTransaction
 *     NtfsConditionallyFixupQuota
 *     NtfsCreateScb
 *     NtfsDecrementFcbCloseCount
 *     NtfsFreeSnapshotsForFcb
 *     NtfsHasPagingResourceWaiters
 *     NtfsHasResourceWaiters
 *     NtfsIsFrsConsolidationAllowedOnFile
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMergeFileRecords2
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsRepairGetVolumeId
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTelemetryCompactFrs
 *     NtfsTelemetryGuard
 *     NtfsTryOpenFcb
 *     NtfsUpdateAttributeListLastCompactedSize
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsConsolidateAllFileRecords(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // rcx
  __int64 v4; // r13
  char v5; // di
  LPCGUID ActivityIdThread; // rax
  int v7; // eax
  unsigned __int8 v8; // bl
  unsigned __int8 v9; // di
  int v10; // r10d
  __int64 v11; // rdi
  __int64 v12; // rdx
  unsigned int v13; // eax
  unsigned __int16 v14; // cx
  char v15; // di
  int v16; // eax
  int v17; // ebx
  LARGE_INTEGER v18; // rcx
  unsigned __int8 v19; // di
  __int64 *v20; // rdx
  __int64 *v21; // r8
  int v22; // edi
  __int64 v23; // rdi
  __int16 *v24; // rdx
  _ERESOURCE *v25; // rcx
  unsigned int v26; // r12d
  int v27; // eax
  __int64 v28; // rcx
  unsigned __int16 v29; // di
  void *v30; // rcx
  int v31; // edi
  __int64 v32; // r12
  unsigned __int16 v33; // di
  void *v34; // rcx
  int v35; // edi
  char v36; // al
  char v37; // al
  __int64 *v38; // rcx
  __int64 v39; // rax
  __int64 **v40; // rdx
  __int64 **v41; // rax
  int v42; // eax
  LARGE_INTEGER v43; // rdi
  LONGLONG v44; // rdi
  unsigned int v46; // ebx
  __int64 v47; // [rsp+B8h] [rbp-1D8h]
  unsigned int v48; // [rsp+C8h] [rbp-1C8h]
  unsigned int v49; // [rsp+C8h] [rbp-1C8h]
  __int64 v50; // [rsp+C8h] [rbp-1C8h]
  size_t v51; // [rsp+D0h] [rbp-1C0h]
  unsigned int v52; // [rsp+D8h] [rbp-1B8h]
  int v53; // [rsp+108h] [rbp-188h]
  unsigned __int8 v54; // [rsp+118h] [rbp-178h]
  __int64 *v55; // [rsp+120h] [rbp-170h] BYREF
  __int16 v56; // [rsp+128h] [rbp-168h] BYREF
  char v57; // [rsp+12Bh] [rbp-165h] BYREF
  unsigned int v58; // [rsp+12Ch] [rbp-164h]
  int v59; // [rsp+130h] [rbp-160h]
  int v60; // [rsp+134h] [rbp-15Ch]
  unsigned int v61; // [rsp+138h] [rbp-158h]
  unsigned int updated; // [rsp+13Ch] [rbp-154h]
  int v63; // [rsp+140h] [rbp-150h]
  __int16 *v64; // [rsp+148h] [rbp-148h]
  __int64 v65; // [rsp+150h] [rbp-140h]
  UNICODE_STRING UnicodeString; // [rsp+158h] [rbp-138h] BYREF
  __int64 v67; // [rsp+168h] [rbp-128h]
  __int64 v68; // [rsp+170h] [rbp-120h]
  int v69; // [rsp+178h] [rbp-118h]
  LARGE_INTEGER PerformanceCounter; // [rsp+180h] [rbp-110h]
  __int128 v71; // [rsp+188h] [rbp-108h]
  _QWORD v72[12]; // [rsp+198h] [rbp-F8h] BYREF
  LARGE_INTEGER Interval; // [rsp+1F8h] [rbp-98h] BYREF
  __int64 v74; // [rsp+200h] [rbp-90h]
  __int64 v75; // [rsp+208h] [rbp-88h]
  UNICODE_STRING v76; // [rsp+210h] [rbp-80h] BYREF
  __int128 v77; // [rsp+228h] [rbp-68h]
  struct _KTHREAD *CurrentThread; // [rsp+238h] [rbp-58h]
  struct _KTHREAD *v79; // [rsp+240h] [rbp-50h]
  const GUID *v80; // [rsp+248h] [rbp-48h]
  GUID v81; // [rsp+250h] [rbp-40h] BYREF

  v75 = a1;
  v2 = *(_QWORD *)(a1 + 472);
  v65 = v2;
  memset(v72, 0, 0x58uLL);
  v58 = 0;
  v76 = 0LL;
  v55 = 0LL;
  v4 = *(_QWORD *)(a1 + 96);
  v67 = v4;
  PerformanceCounter.QuadPart = 0LL;
  UnicodeString = 0LL;
  v81 = 0LL;
  v5 = 0;
  v54 = 0;
  v56 = 0;
  v57 = 0;
  updated = 0;
  v68 = 0LL;
  v60 = 0;
  ActivityIdThread = *(LPCGUID *)(a1 + 112);
  if ( ActivityIdThread || (ActivityIdThread = IoGetActivityIdThread()) != 0LL )
  {
    v81 = *ActivityIdThread;
    v80 = &v81;
  }
  else
  {
    v80 = 0LL;
  }
  v7 = *(_DWORD *)(a1 + 16);
  if ( !v4 )
  {
    if ( (v7 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      McTemplateU0p_EtwWriteTransfer(v3, &attrsup_c28402, (__int64)CurrentThread);
    }
    *(_DWORD *)(v2 + 48) &= ~1u;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x36EFAu);
    }
    v58 = -1073741790;
    goto LABEL_12;
  }
  *(_DWORD *)(a1 + 16) = v7 | 0x2000000;
  if ( *(_DWORD *)(v2 + 8) )
  {
    Interval.QuadPart = -(__int64)(unsigned int)dword_140099D78;
    if ( dword_140099D78 )
    {
      KeDelayExecutionThread(0, 0, &Interval);
    }
  }
  else
  {
    v5 = 64;
    if ( !NtfsIsFrsConsolidationAllowedOnFile((int *)v2) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x36F0Fu);
      }
      NtfsRaiseStatusInternal(a1, 0xC00000BB, 0LL, 0LL, 225039LL);
    }
  }
  NtfsRepairGetVolumeId(a1, v4, 1, (__int64)&UnicodeString, &v57);
  NtfsAcquireSharedVcb(a1, v4, 1);
  v9 = v5 | 8;
  v54 = v9;
  v10 = *(_DWORD *)(v4 + 4);
  if ( (v10 & 0x8000823) == 1 )
  {
    v15 = v9 | 1;
    v16 = *(_DWORD *)(a1 + 4);
    if ( (v16 & 0x10000) == 0 )
    {
      *(_DWORD *)(a1 + 4) = v16 | 0x10000;
      v15 |= 0x20u;
    }
    v17 = NtfsTryOpenFcb(a1, v4, 13, (__int64 *)&v55, *(_QWORD *)v2);
    v58 = v17;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    if ( v17 < 0 )
    {
      if ( !v55 )
      {
        *(_DWORD *)(v2 + 48) &= ~1u;
      }
      v46 = v58;
      if ( NtfsStatusDebugFlags
        && v58 < 0xFFFFFFED
        && v58 != -1073741802
        && v58 + 2147483643 > 1
        && v58 != -1073741807
        && v58 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v58, 0x36F69u);
      }
      NtfsRaiseStatusInternal(a1, v46, 0LL, 0LL, 225129LL);
    }
    v19 = v15 | 0x12;
    v54 = v19;
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
    {
      v49 = (v19 >> 6) & 1;
      McTemplateU0pppid_EtwWriteTransfer((__int64)v55, v49, v4, a1, v55, v55[1], v49);
    }
    v20 = v55;
    if ( (*((_DWORD *)v55 + 1) & 1) == 0 )
    {
      if ( (v19 & 0x40) != 0 )
      {
        if ( (*(_DWORD *)(v2 + 48) & 1) == 0 && (v55[2] & 4) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
          {
            McTemplateU0pppi_EtwWriteTransfer(v18.QuadPart, &attrsup_c28559, v4, a1, v55, v55[1]);
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00001AB, 0x36F95u);
          }
          v58 = -1073741397;
          goto LABEL_12;
        }
        if ( (v55[2] & 4) == 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v4 + 260), 1u);
          _InterlockedAdd((volatile signed __int32 *)v55 + 6, 1u);
          *((_DWORD *)v55 + 4) |= 4u;
          *((_DWORD *)v55 + 4) &= ~8u;
          *(_DWORD *)(v2 + 48) |= 1u;
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
          {
            McTemplateU0pppi_EtwWriteTransfer((__int64)v55, &attrsup_c28584, v4, a1, v55, v55[1]);
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x800000) != 0 )
          {
            McTemplateK0jqzr1x_EtwWriteTransfer(
              v55[1],
              &FILE_METADATA_OPTIMIZATION_START,
              v80,
              v4 + 7792,
              UnicodeString.Length >> 1,
              (__int64)UnicodeString.Buffer,
              v55[1]);
          }
          v20 = v55;
        }
      }
      if ( (*((_DWORD *)v20 + 1) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, (__int64)v20, 0LL, 0LL);
        NtfsConditionallyFixupQuota((_LIST_ENTRY *)a1, v55);
        v20 = v55;
      }
      v21 = v20 + 1;
      if ( (v19 & 0x40) != 0 )
      {
        v8 = v19 ^ (v19 ^ (4
                         * NtfsLookupInFileRecord(
                             (_LIST_ENTRY *)a1,
                             (__int64)v20,
                             v21,
                             0LL,
                             0LL,
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v72))) & 4;
        v54 = v8;
        if ( v72[5] && *(_BYTE *)(v72[6] + 8LL) == 1 )
        {
          *(_QWORD *)(v2 + 64) = *(_QWORD *)(v72[6] + 56LL);
        }
      }
      else
      {
        v8 = v19 ^ (v19 ^ (4
                         * NtfsLookupInFileRecord(
                             (_LIST_ENTRY *)a1,
                             (__int64)v20,
                             v21,
                             *(unsigned int *)(v2 + 8),
                             (PCUNICODE_STRING)(v2 + 16),
                             (_QWORD *)(v2 + 32),
                             0,
                             0LL,
                             0,
                             (__int64)v72))) & 4;
        v54 = v8;
      }
      if ( (v8 & 4) != 0 && v72[5] && *(_BYTE *)(v72[6] + 8LL) == 1 )
      {
        if ( (v8 & 0x40) == 0 )
        {
          v59 = *(_DWORD *)(v2 + 40);
          v22 = LODWORD(v72[4]) - LODWORD(v72[7]) - v59;
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
          {
            v53 = LODWORD(v72[4]) - LODWORD(v72[7]) - v59;
            LODWORD(v51) = *(unsigned __int16 *)(v2 + 16) >> 1;
            LODWORD(v50) = *(_DWORD *)(v2 + 8);
            McTemplateU0pppidwiddidd_EtwWriteTransfer(
              (unsigned int)v51,
              *(_QWORD *)(v2 + 32),
              v4,
              a1,
              v55,
              v55[1],
              v50,
              v51,
              *(_QWORD *)(v2 + 24),
              *(_QWORD *)(v2 + 32),
              v59,
              LODWORD(v72[4]) - LODWORD(v72[7]),
              *(_QWORD *)(v72[6] + 56LL),
              v53,
              v53);
          }
          *(_DWORD *)(v2 + 44) = v22;
          if ( v22 < 0 )
          {
            *(_DWORD *)(v2 + 44) = 0;
          }
          *(_QWORD *)(v2 + 32) = *(_QWORD *)(v72[4] + 8LL);
        }
        while ( (v8 & 4) != 0 )
        {
          v23 = v72[0];
          v74 = v72[0];
          if ( *(_BYTE *)(v72[0] + 8LL) && *(_DWORD *)v72[0] != 32 )
          {
            v76.Buffer = (PWCH)(v72[0] + *(unsigned __int16 *)(v72[0] + 10LL));
            v76.MaximumLength = 2 * *(unsigned __int8 *)(v72[0] + 9LL);
            v76.Length = v76.MaximumLength;
            v8 = v8 & 0x7F | (v55[14] == 0 ? 0x80 : 0);
            v54 = v8;
            v24 = NtfsCreateScb(a1, (__int64)v55, *(_DWORD *)v72[0], &v76, 0, 0LL, 0LL);
            v64 = v24;
            v25 = (_ERESOURCE *)v55[14];
            if ( v25 )
            {
              if ( !ExIsResourceAcquiredExclusiveLite(v25) && !NtfsAcquirePagingResourceExclusive(a1, (__int64)v55, 0) )
              {
                NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 225349LL);
              }
              v24 = v64;
            }
            if ( (*((_DWORD *)v24 + 50) & 0x20) == 0 )
            {
              NtfsUpdateScbFromAttribute(a1, (__int64)v24, v23);
              v24 = v64;
            }
            if ( (__int64)(*((_QWORD *)v24 + 3) + *(unsigned int *)(v4 + 480)) >> *(_BYTE *)(v4 + 488) > 1 )
            {
              NtfsPreloadAllocationInternal(a1, (__int64)v24, 0, *(_QWORD *)(v2 + 32), 0x7FFFFFFFFFFFFFFFLL, 0LL);
              v26 = 0;
              v61 = 0;
              do
              {
                v27 = NtfsMergeFileRecords2(a1, (__int64)v64, 10, v72);
                v69 = v27;
                v61 = ++v26;
                if ( v26 >= dword_140099D7C )
                {
                  NtfsUpdateAttributeListLastCompactedSize(a1, (__int64)v55, v72, *(unsigned int *)(v2 + 44));
                  NtfsCheckpointCurrentTransaction(a1);
                  v26 = 0;
                  v61 = 0;
                  v28 = v72[0];
                  *(_QWORD *)&v77 = v72[0];
                  v74 = v72[0];
                  if ( v72[4] >= v72[8] )
                  {
                    break;
                  }
                  if ( *(_BYTE *)(v72[0] + 8LL) == 1 )
                  {
                    *(_QWORD *)(v2 + 32) = *(_QWORD *)(v72[0] + 16LL);
                  }
                  else
                  {
                    *(_QWORD *)(v2 + 32) = 0LL;
                  }
                  *(_DWORD *)(v2 + 40) = LODWORD(v72[4]) - LODWORD(v72[7]);
                  *(_DWORD *)(v2 + 8) = *(_DWORD *)v28;
                  v29 = 2 * *(unsigned __int8 *)(v28 + 9);
                  LOWORD(v59) = v29;
                  if ( *(_WORD *)(v2 + 18) >= v29 )
                  {
                    *(_WORD *)(v2 + 16) = v29;
                  }
                  else
                  {
                    v30 = *(void **)(v2 + 24);
                    if ( v30 )
                    {
                      ExFreePoolWithTag(v30, 0);
                      *(_QWORD *)(v2 + 24) = 0LL;
                    }
                    v31 = v29 + 7;
                    *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v31 & 0xFFFFFFF8, 'AFtN');
                    *(_WORD *)(v2 + 18) = v31 & 0xFFF8;
                    v29 = v59;
                    *(_WORD *)(v2 + 16) = v59;
                    v28 = v77;
                  }
                  memmove(*(void **)(v2 + 24), (const void *)(v28 + *(unsigned __int16 *)(v28 + 10)), v29);
                  if ( v55[14] && NtfsHasPagingResourceWaiters((__int64)v55) || NtfsHasResourceWaiters((__int64)v55) )
                  {
                    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 225477LL);
                  }
                  LOBYTE(v27) = v69;
                }
              }
              while ( (v27 & 1) == 0 );
              if ( v26 )
              {
                updated = NtfsUpdateAttributeListLastCompactedSize(a1, (__int64)v55, v72, *(unsigned int *)(v2 + 44));
                NtfsCheckpointCurrentTransaction(a1);
                v61 = 0;
                v32 = v72[0];
                v74 = v72[0];
                if ( v72[4] >= v72[8] )
                {
                  break;
                }
                if ( *(_BYTE *)(v72[0] + 8LL) == 1 )
                {
                  *(_QWORD *)(v2 + 32) = *(_QWORD *)(v72[0] + 16LL);
                }
                else
                {
                  *(_QWORD *)(v2 + 32) = 0LL;
                }
                *(_DWORD *)(v2 + 40) = LODWORD(v72[4]) - LODWORD(v72[7]);
                *(_DWORD *)(v2 + 8) = *(_DWORD *)v32;
                v33 = 2 * *(unsigned __int8 *)(v32 + 9);
                LOWORD(v59) = v33;
                if ( *(_WORD *)(v2 + 18) < v33 )
                {
                  v34 = *(void **)(v2 + 24);
                  if ( v34 )
                  {
                    ExFreePoolWithTag(v34, 0);
                    *(_QWORD *)(v2 + 24) = 0LL;
                  }
                  v35 = v33 + 7;
                  *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v35 & 0xFFFFFFF8, 'AFtN');
                  *(_WORD *)(v2 + 18) = v35 & 0xFFF8;
                  v33 = v59;
                }
                *(_WORD *)(v2 + 16) = v33;
                memmove(*(void **)(v2 + 24), (const void *)(v32 + *(unsigned __int16 *)(v32 + 10)), v33);
                if ( v55[14] && NtfsHasPagingResourceWaiters((__int64)v55) || NtfsHasResourceWaiters((__int64)v55) )
                {
                  NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 225583LL);
                }
              }
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
              {
                McTemplateU0pppip_EtwWriteTransfer((__int64)v55, (__int64)v64, v4, a1, v55, v55[1], v64);
              }
            }
          }
          if ( v72[4] < v72[8]
            && (v72[5]
              ? (LODWORD(v51) = 0,
                 v36 = NtfsLookupExternalAttribute(
                         (_LIST_ENTRY *)a1,
                         (__int64)v55,
                         0,
                         0LL,
                         0LL,
                         0,
                         0LL,
                         v51,
                         (__int64)v72))
              : (v36 = NtfsLookupInFileRecord(
                         (_LIST_ENTRY *)a1,
                         (__int64)v55,
                         0LL,
                         0LL,
                         0LL,
                         0LL,
                         0,
                         0LL,
                         0,
                         (__int64)v72)),
                v36) )
          {
            v37 = 4;
          }
          else
          {
            v37 = 0;
          }
          v8 = v37 | v8 & 0xFB;
          v54 = v8;
        }
        NtfsUpdateAttributeListLastCompactedSize(a1, (__int64)v55, v72, *(unsigned int *)(v2 + 44));
        NtfsCommitCurrentTransaction(a1);
        NtfsFreeSnapshotsForFcb(a1, (__int64)v55);
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
        {
          McTemplateU0pppi_EtwWriteTransfer((__int64)v55, &attrsup_c29000, v4, a1, v55, v55[1]);
        }
      }
      goto LABEL_137;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x36F7Fu);
    }
    v58 = -1073741533;
LABEL_12:
    v8 = v54;
LABEL_137:
    v11 = 2LL;
    goto LABEL_138;
  }
  if ( (v10 & 0x20) != 0 )
  {
    *(_DWORD *)(v2 + 48) &= ~1u;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x36F2Cu);
    }
    v58 = -1073741431;
    goto LABEL_12;
  }
  v11 = 2LL;
  if ( (v10 & 2) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v12 = *(_QWORD *)(v4 + 248);
      v13 = *(unsigned __int16 *)(v12 + 6);
      if ( v13 > 0x40 || (v13 & 1) != 0 )
      {
        v14 = 0;
        v63 = 0;
      }
      else
      {
        v14 = *(_WORD *)(v12 + 6);
        v63 = v14;
      }
      *(_QWORD *)&v71 = v14;
      *((_QWORD *)&v71 + 1) = v12 + 32;
      v77 = v71;
      v79 = KeGetCurrentThread();
      v52 = UnicodeString.Length >> 1;
      v48 = (unsigned __int16)v63 >> 1;
      LODWORD(v47) = *(unsigned __int16 *)(v4 + 7872) >> 1;
      McTemplateU0ppwwwd_EtwWriteTransfer(
        v52,
        v48,
        v79,
        v4,
        v47,
        *(_QWORD *)(v4 + 7880),
        v48,
        v12 + 32,
        v52,
        UnicodeString.Buffer,
        v10);
    }
    *(_DWORD *)(v2 + 48) &= ~1u;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x36F40u);
    }
    v58 = -1073741790;
  }
  else
  {
    *(_DWORD *)(v2 + 48) &= ~1u;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x36F49u);
    }
    v58 = -1073741202;
  }
  v8 = v54;
LABEL_138:
  v38 = v55;
  if ( v55 )
  {
    if ( (*(_DWORD *)(v2 + 48) & 1) != 0 && (v55[2] & 4) != 0 )
    {
      NtfsDecrementFcbCloseCount((__int64)v55);
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 260));
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
      {
        McTemplateU0pppi_EtwWriteTransfer((__int64)v55, &attrsup_c29125, v4, a1, v55, v55[1]);
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x800000) != 0 )
      {
        McTemplateK0jqzr1x_EtwWriteTransfer(
          v55[1],
          &FILE_METADATA_OPTIMIZATION_COMPLETED,
          v80,
          v4 + 7792,
          UnicodeString.Length >> 1,
          (__int64)UnicodeString.Buffer,
          v55[1]);
      }
      v38 = v55;
      v68 = v55[21];
      v60 = *((_DWORD *)v55 + 44);
      HIBYTE(v56) = 1;
      v8 = v54;
    }
    if ( (v8 & 0x10) != 0 )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(v4 + 656), 0);
      _InterlockedDecrement((volatile signed __int32 *)v55 + 7);
      ExReleasePushLockEx(v4 + 656, 0LL);
      v8 = v54 & 0xEF;
      v38 = v55;
    }
    if ( (*((_DWORD *)v38 + 1) & 0x100) == 0 )
    {
      if ( (v8 & 1) != 0 )
      {
        NtfsCleanupAttributeContext((__int64)v38, v72);
        v8 &= ~1u;
        v38 = v55;
      }
      NtfsTeardownStructures(a1, (__int64)v38, 0LL, 0, (char *)&v56);
      v38 = v55;
    }
    if ( (_BYTE)v56 || (v8 & 2) == 0 )
    {
      v43 = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      if ( v38[14] )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          v39 = 0LL;
          v40 = (__int64 **)(a1 + 40);
          while ( *v40 && *v40 != v38 )
          {
            v39 = (unsigned int)(v39 + 1);
            ++v40;
            if ( (unsigned int)v39 >= 2 )
            {
              goto LABEL_170;
            }
          }
          *(_QWORD *)(a1 + 8 * v39 + 40) = v38;
        }
        else
        {
          NtfsReleasePagingResourcePriv((__int64)v38, (__int64)v38);
          v38 = v55;
          if ( a1 )
          {
            v41 = (__int64 **)(a1 + 40);
            do
            {
              if ( *v41 == v38 )
              {
                *v41 = 0LL;
              }
              ++v41;
              --v11;
            }
            while ( v11 );
          }
        }
      }
LABEL_170:
      if ( (*(_DWORD *)(v2 + 48) & 1) != 0 )
      {
        v42 = *((_DWORD *)v38 + 4);
        if ( (v42 & 4) != 0 )
        {
          *((_DWORD *)v38 + 4) = v42 & 0xFFFFFFFB;
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
          {
            McTemplateU0pppi_EtwWriteTransfer((__int64)v55, &attrsup_c29184, v4, a1, v55, v55[1]);
          }
        }
      }
      v43 = KeQueryPerformanceCounter(0LL);
      NtfsReleaseFcbEx(a1, (__int64)v55, 0);
    }
    v44 = v43.QuadPart - PerformanceCounter.QuadPart;
    *(_QWORD *)(v2 + 56) += v44;
    if ( HIBYTE(v56) && NtfsTelemetryGuard(0x200u) )
    {
      NtfsTelemetryCompactFrs(
        a1 + 112,
        v4,
        v58,
        v68,
        v60,
        *(_QWORD *)(v2 + 64),
        updated,
        (unsigned __int64)(1000LL * *(_QWORD *)(v2 + 56)) / NtfsPerformanceFrequency.QuadPart);
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(
        (__int64)v38,
        &attrsup_c29263,
        v4,
        a1,
        1000 * v44 / NtfsPerformanceFrequency.QuadPart,
        (unsigned __int64)(1000LL * *(_QWORD *)(v2 + 56)) / NtfsPerformanceFrequency.QuadPart);
    }
  }
  if ( (v8 & 0x20) != 0 )
  {
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
  }
  if ( (v8 & 8) != 0 )
  {
    NtfsReleaseVcb(a1, v4);
  }
  if ( (v8 & 1) != 0 )
  {
    NtfsCleanupAttributeContext((__int64)v38, v72);
  }
  *(_DWORD *)(a1 + 16) &= ~0x2000000u;
  if ( v57 )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  return v58;
}
