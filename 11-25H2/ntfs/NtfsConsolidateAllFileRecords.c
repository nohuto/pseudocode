/*
 * XREFs of NtfsConsolidateAllFileRecords @ 0x1400BF020
 * Callers:
 *     NtfsInitiateFileMetadataOptimization @ 0x14029A808 (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsTelemetryGuard @ 0x14001ED80 (NtfsTelemetryGuard.c)
 *     NtfsFreeSnapshotsForFcb @ 0x14001F690 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsConditionallyFixupQuota @ 0x14002B600 (NtfsConditionallyFixupQuota.c)
 *     NtfsHasResourceWaiters @ 0x140034570 (NtfsHasResourceWaiters.c)
 *     NtfsHasPagingResourceWaiters @ 0x140038ACC (NtfsHasPagingResourceWaiters.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F918 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x140040F1C (McTemplateU0pppi_EtwWriteTransfer.c)
 *     McTemplateU0pppd_EtwWriteTransfer @ 0x1400420E4 (McTemplateU0pppd_EtwWriteTransfer.c)
 *     McTemplateK0jqzr1x_EtwWriteTransfer @ 0x1400439D0 (McTemplateK0jqzr1x_EtwWriteTransfer.c)
 *     McTemplateU0pppid_EtwWriteTransfer @ 0x140043DDC (McTemplateU0pppid_EtwWriteTransfer.c)
 *     McTemplateU0pppidwiddidd_EtwWriteTransfer @ 0x140043FCC (McTemplateU0pppidwiddidd_EtwWriteTransfer.c)
 *     McTemplateU0pppip_EtwWriteTransfer @ 0x140044560 (McTemplateU0pppip_EtwWriteTransfer.c)
 *     McTemplateU0ppwwwd_EtwWriteTransfer @ 0x140044618 (McTemplateU0ppwwwd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1400C0370 (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1400C1B60 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsTelemetryCompactFrs @ 0x1400FDE88 (NtfsTelemetryCompactFrs.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x140154580 (NtfsCommitCurrentTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsTryOpenFcb @ 0x140156400 (NtfsTryOpenFcb.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsMergeFileRecords2 @ 0x1401AE3E8 (NtfsMergeFileRecords2.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecrementFcbCloseCount @ 0x1401EB7B0 (NtfsDecrementFcbCloseCount.c)
 *     NtfsRepairGetVolumeId @ 0x1402370F0 (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsConsolidateAllFileRecords(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // rcx
  int v4; // r8d
  __int64 v5; // r13
  char v6; // di
  __int128 *ActivityIdThread; // rax
  int v8; // eax
  unsigned __int8 v9; // bl
  __int64 v10; // r8
  unsigned __int8 v11; // di
  int v12; // r10d
  __int64 v13; // rdx
  unsigned int v14; // eax
  unsigned __int16 v15; // cx
  char v16; // di
  int v17; // eax
  int v18; // ebx
  LARGE_INTEGER v19; // rcx
  unsigned __int8 v20; // di
  int v21; // edi
  __int64 v22; // rdi
  __int64 Scb; // rdx
  unsigned int v24; // r12d
  int v25; // eax
  __int64 v26; // rcx
  unsigned __int16 v27; // di
  void *v28; // rcx
  int v29; // edi
  __int64 v30; // r12
  unsigned __int16 v31; // di
  void *v32; // rcx
  int v33; // edi
  char v34; // al
  char v35; // al
  __int64 v36; // rcx
  int v38; // ebx
  __int64 v39; // [rsp+B8h] [rbp-1D8h]
  __int64 v40; // [rsp+C8h] [rbp-1C8h]
  size_t v41; // [rsp+D0h] [rbp-1C0h]
  unsigned __int8 v42; // [rsp+118h] [rbp-178h]
  __int16 v43; // [rsp+128h] [rbp-168h]
  char v44; // [rsp+12Bh] [rbp-165h] BYREF
  unsigned int v45; // [rsp+12Ch] [rbp-164h]
  int v46; // [rsp+130h] [rbp-160h]
  int v47; // [rsp+134h] [rbp-15Ch]
  unsigned int v48; // [rsp+138h] [rbp-158h]
  int updated; // [rsp+13Ch] [rbp-154h]
  int v50; // [rsp+140h] [rbp-150h]
  __int64 v51; // [rsp+148h] [rbp-148h]
  __int64 v52; // [rsp+150h] [rbp-140h]
  _UNICODE_STRING UnicodeString; // [rsp+158h] [rbp-138h] BYREF
  __int64 v54; // [rsp+168h] [rbp-128h]
  __int64 v55; // [rsp+170h] [rbp-120h]
  int v56; // [rsp+178h] [rbp-118h]
  LARGE_INTEGER PerformanceCounter; // [rsp+180h] [rbp-110h]
  __int128 v58; // [rsp+188h] [rbp-108h]
  _QWORD v59[12]; // [rsp+198h] [rbp-F8h] BYREF
  LARGE_INTEGER Interval; // [rsp+1F8h] [rbp-98h] BYREF
  __int64 v61; // [rsp+200h] [rbp-90h]
  __int64 v62; // [rsp+208h] [rbp-88h]
  __int128 v63; // [rsp+210h] [rbp-80h] BYREF
  __int128 v64; // [rsp+228h] [rbp-68h]
  struct _KTHREAD *CurrentThread; // [rsp+238h] [rbp-58h]
  struct _KTHREAD *v66; // [rsp+240h] [rbp-50h]
  const GUID *v67; // [rsp+248h] [rbp-48h]
  __int128 v68; // [rsp+250h] [rbp-40h] BYREF

  v62 = a1;
  v2 = *(_QWORD *)(a1 + 472);
  v52 = v2;
  memset(v59, 0, 0x58uLL);
  v45 = 0;
  v63 = 0LL;
  v5 = *(_QWORD *)(a1 + 96);
  v54 = v5;
  PerformanceCounter.QuadPart = 0LL;
  UnicodeString = 0LL;
  v68 = 0LL;
  v6 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  updated = 0;
  v55 = 0LL;
  v47 = 0;
  ActivityIdThread = *(__int128 **)(a1 + 112);
  if ( ActivityIdThread || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v3)) != 0LL )
  {
    v68 = *ActivityIdThread;
    v67 = (const GUID *)&v68;
  }
  else
  {
    v67 = 0LL;
  }
  v8 = *(_DWORD *)(a1 + 16);
  if ( !v5 )
  {
    if ( (v8 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      McTemplateU0p_EtwWriteTransfer(v3, &attrsup_c28402, (__int64)CurrentThread);
    }
    *(_DWORD *)(v2 + 48) &= ~1u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x36EFAu);
    v45 = -1073741790;
LABEL_12:
    v9 = v42;
    goto LABEL_136;
  }
  *(_DWORD *)(a1 + 16) = v8 | 0x2000000;
  if ( *(_DWORD *)(v2 + 8) )
  {
    Interval.QuadPart = -(__int64)(unsigned int)dword_140099D78;
    if ( dword_140099D78 )
      KeDelayExecutionThread(0, 0, &Interval);
  }
  else
  {
    v6 = 64;
    if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v2) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x36F0Fu);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 225039LL);
    }
  }
  LOBYTE(v4) = 1;
  NtfsRepairGetVolumeId(a1, v5, v4, (unsigned int)&UnicodeString, (__int64)&v44);
  LOBYTE(v10) = 1;
  NtfsAcquireSharedVcb(a1, v5, v10);
  v11 = v6 | 8;
  v42 = v11;
  v12 = *(_DWORD *)(v5 + 4);
  if ( (v12 & 0x8000823) == 1 )
  {
    v16 = v11 | 1;
    v17 = *(_DWORD *)(a1 + 4);
    if ( (v17 & 0x10000) == 0 )
    {
      *(_DWORD *)(a1 + 4) = v17 | 0x10000;
      v16 |= 0x20u;
    }
    v18 = NtfsTryOpenFcb(a1, v5, *(_QWORD *)v2);
    v45 = v18;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    if ( v18 < 0 )
    {
      *(_DWORD *)(v2 + 48) &= ~1u;
      v38 = v45;
      if ( NtfsStatusDebugFlags
        && v45 < 0xFFFFFFED
        && v45 != -1073741802
        && v45 + 2147483643 > 1
        && v45 != -1073741807
        && v45 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v45, 0x36F69u);
      }
      NtfsRaiseStatusInternal(a1, v38, 0, 0, 225129LL);
    }
    v20 = v16 | 0x12;
    v42 = v20;
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
    {
      McTemplateU0pppid_EtwWriteTransfer(0LL, (v20 >> 6) & 1, v5, a1, 0LL, MEMORY[8], (v20 >> 6) & 1);
    }
    if ( (MEMORY[4] & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x36F7Fu);
      v45 = -1073741533;
      goto LABEL_12;
    }
    if ( (v20 & 0x40) != 0 )
    {
      if ( (*(_DWORD *)(v2 + 48) & 1) == 0 && (MEMORY[0x10] & 4) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
        {
          McTemplateU0pppi_EtwWriteTransfer(v19.QuadPart, &attrsup_c28559, v5, a1, 0LL, MEMORY[8]);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00001AB, 0x36F95u);
        v45 = -1073741397;
        goto LABEL_12;
      }
      if ( (MEMORY[0x10] & 4) == 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v5 + 260), 1u);
        _InterlockedAdd((volatile signed __int32 *)0x18, 1u);
        MEMORY[0x10] |= 4u;
        MEMORY[0x10] &= ~8u;
        *(_DWORD *)(v2 + 48) |= 1u;
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
        {
          McTemplateU0pppi_EtwWriteTransfer(0LL, &attrsup_c28584, v5, a1, 0LL, MEMORY[8]);
        }
        if ( (Microsoft_Windows_NtfsEnableBits & 0x800000) != 0 )
          McTemplateK0jqzr1x_EtwWriteTransfer(
            MEMORY[8],
            &FILE_METADATA_OPTIMIZATION_START,
            v67,
            v5 + 7792,
            UnicodeString.Length >> 1,
            (__int64)UnicodeString.Buffer,
            MEMORY[8]);
      }
    }
    if ( (MEMORY[4] & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
      NtfsConditionallyFixupQuota(a1, 0LL);
    }
    if ( (v20 & 0x40) != 0 )
    {
      v9 = v20 ^ (v20 ^ (4 * NtfsLookupInFileRecord(a1, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v59))) & 4;
      if ( v59[5] && *(_BYTE *)(v59[6] + 8LL) == 1 )
        *(_QWORD *)(v2 + 64) = *(_QWORD *)(v59[6] + 56LL);
    }
    else
    {
      v9 = v20 ^ (v20 ^ (4 * NtfsLookupInFileRecord(
                               a1,
                               0,
                               (PCUNICODE_STRING)(v2 + 16),
                               v2 + 32,
                               0,
                               0LL,
                               0,
                               (__int64)v59))) & 4;
    }
    if ( (v9 & 4) != 0 && v59[5] && *(_BYTE *)(v59[6] + 8LL) == 1 )
    {
      if ( (v9 & 0x40) == 0 )
      {
        v46 = *(_DWORD *)(v2 + 40);
        v21 = LODWORD(v59[4]) - LODWORD(v59[7]) - v46;
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
        {
          LODWORD(v41) = *(unsigned __int16 *)(v2 + 16) >> 1;
          LODWORD(v40) = *(_DWORD *)(v2 + 8);
          McTemplateU0pppidwiddidd_EtwWriteTransfer(
            (unsigned int)v41,
            *(_QWORD *)(v2 + 32),
            v5,
            a1,
            0LL,
            MEMORY[8],
            v40,
            v41,
            *(_QWORD *)(v2 + 24),
            *(_QWORD *)(v2 + 32),
            v46,
            LODWORD(v59[4]) - LODWORD(v59[7]),
            *(_QWORD *)(v59[6] + 56LL),
            LODWORD(v59[4]) - LODWORD(v59[7]) - v46,
            LODWORD(v59[4]) - LODWORD(v59[7]) - v46);
        }
        *(_DWORD *)(v2 + 44) = v21;
        if ( v21 < 0 )
          *(_DWORD *)(v2 + 44) = 0;
        *(_QWORD *)(v2 + 32) = *(_QWORD *)(v59[4] + 8LL);
      }
      while ( (v9 & 4) != 0 )
      {
        v22 = v59[0];
        v61 = v59[0];
        if ( *(_BYTE *)(v59[0] + 8LL) && *(_DWORD *)v59[0] != 32 )
        {
          *((_QWORD *)&v63 + 1) = v59[0] + *(unsigned __int16 *)(v59[0] + 10LL);
          WORD1(v63) = 2 * *(unsigned __int8 *)(v59[0] + 9LL);
          LOWORD(v63) = WORD1(v63);
          v9 = v9 & 0x7F | (MEMORY[0x70] == 0LL ? 0x80 : 0);
          Scb = NtfsCreateScb(a1, 0, *(_DWORD *)v59[0], (unsigned int)&v63, 0, 0LL, 0LL);
          v51 = Scb;
          if ( MEMORY[0x70] )
          {
            if ( !ExIsResourceAcquiredExclusiveLite(MEMORY[0x70])
              && !(unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, 0LL, 0LL) )
            {
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 225349LL);
            }
            Scb = v51;
          }
          if ( (*(_DWORD *)(Scb + 200) & 0x20) == 0 )
          {
            NtfsUpdateScbFromAttribute(a1, Scb, v22);
            Scb = v51;
          }
          if ( (__int64)(*(_QWORD *)(Scb + 24) + *(unsigned int *)(v5 + 480)) >> *(_BYTE *)(v5 + 488) > 1 )
          {
            NtfsPreloadAllocationInternal(a1, Scb, 0, *(_QWORD *)(v2 + 32), 0x7FFFFFFFFFFFFFFFLL, 0LL);
            v24 = 0;
            v48 = 0;
            do
            {
              v25 = NtfsMergeFileRecords2(a1, v51);
              v56 = v25;
              v48 = ++v24;
              if ( v24 >= dword_140099D7C )
              {
                NtfsUpdateAttributeListLastCompactedSize(a1, 0);
                NtfsCheckpointCurrentTransaction(a1);
                v24 = 0;
                v48 = 0;
                v26 = v59[0];
                *(_QWORD *)&v64 = v59[0];
                v61 = v59[0];
                if ( v59[4] >= v59[8] )
                  break;
                if ( *(_BYTE *)(v59[0] + 8LL) == 1 )
                  *(_QWORD *)(v2 + 32) = *(_QWORD *)(v59[0] + 16LL);
                else
                  *(_QWORD *)(v2 + 32) = 0LL;
                *(_DWORD *)(v2 + 40) = LODWORD(v59[4]) - LODWORD(v59[7]);
                *(_DWORD *)(v2 + 8) = *(_DWORD *)v26;
                v27 = 2 * *(unsigned __int8 *)(v26 + 9);
                LOWORD(v46) = v27;
                if ( *(_WORD *)(v2 + 18) >= v27 )
                {
                  *(_WORD *)(v2 + 16) = v27;
                }
                else
                {
                  v28 = *(void **)(v2 + 24);
                  if ( v28 )
                  {
                    ExFreePoolWithTag(v28, 0);
                    *(_QWORD *)(v2 + 24) = 0LL;
                  }
                  v29 = v27 + 7;
                  *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag(
                                           (POOL_TYPE)(PoolType | 0x10),
                                           v29 & 0xFFFFFFF8,
                                           0x4146744Eu);
                  *(_WORD *)(v2 + 18) = v29 & 0xFFF8;
                  v27 = v46;
                  *(_WORD *)(v2 + 16) = v46;
                  v26 = v64;
                }
                memmove(*(void **)(v2 + 24), (const void *)(v26 + *(unsigned __int16 *)(v26 + 10)), v27);
                if ( MEMORY[0x70] && NtfsHasPagingResourceWaiters(0LL) || NtfsHasResourceWaiters(0LL) )
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 225477LL);
                LOBYTE(v25) = v56;
              }
            }
            while ( (v25 & 1) == 0 );
            if ( v24 )
            {
              updated = NtfsUpdateAttributeListLastCompactedSize(a1, 0);
              NtfsCheckpointCurrentTransaction(a1);
              v48 = 0;
              v30 = v59[0];
              v61 = v59[0];
              if ( v59[4] >= v59[8] )
                break;
              if ( *(_BYTE *)(v59[0] + 8LL) == 1 )
                *(_QWORD *)(v2 + 32) = *(_QWORD *)(v59[0] + 16LL);
              else
                *(_QWORD *)(v2 + 32) = 0LL;
              *(_DWORD *)(v2 + 40) = LODWORD(v59[4]) - LODWORD(v59[7]);
              *(_DWORD *)(v2 + 8) = *(_DWORD *)v30;
              v31 = 2 * *(unsigned __int8 *)(v30 + 9);
              LOWORD(v46) = v31;
              if ( *(_WORD *)(v2 + 18) < v31 )
              {
                v32 = *(void **)(v2 + 24);
                if ( v32 )
                {
                  ExFreePoolWithTag(v32, 0);
                  *(_QWORD *)(v2 + 24) = 0LL;
                }
                v33 = v31 + 7;
                *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag(
                                         (POOL_TYPE)(PoolType | 0x10),
                                         v33 & 0xFFFFFFF8,
                                         0x4146744Eu);
                *(_WORD *)(v2 + 18) = v33 & 0xFFF8;
                v31 = v46;
              }
              *(_WORD *)(v2 + 16) = v31;
              memmove(*(void **)(v2 + 24), (const void *)(v30 + *(unsigned __int16 *)(v30 + 10)), v31);
              if ( MEMORY[0x70] && NtfsHasPagingResourceWaiters(0LL) || NtfsHasResourceWaiters(0LL) )
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 225583LL);
            }
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
            {
              McTemplateU0pppip_EtwWriteTransfer(0LL, v51, v5, a1, 0LL, MEMORY[8], v51);
            }
          }
        }
        if ( v59[4] < v59[8]
          && (v59[5]
            ? (LODWORD(v41) = 0, v34 = NtfsLookupExternalAttribute(a1, 0, 0, 0LL, 0LL, 0, 0LL, v41, (__int64)v59))
            : (v34 = NtfsLookupInFileRecord(a1, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v59)),
              v34) )
        {
          v35 = 4;
        }
        else
        {
          v35 = 0;
        }
        v9 = v35 | v9 & 0xFB;
      }
      NtfsUpdateAttributeListLastCompactedSize(a1, 0);
      NtfsCommitCurrentTransaction(a1);
      NtfsFreeSnapshotsForFcb(a1, 0LL);
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
      {
        McTemplateU0pppi_EtwWriteTransfer(0LL, &attrsup_c29000, v5, a1, 0LL, MEMORY[8]);
      }
    }
  }
  else
  {
    if ( (v12 & 0x20) != 0 )
    {
      *(_DWORD *)(v2 + 48) &= ~1u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x36F2Cu);
      v45 = -1073741431;
      goto LABEL_12;
    }
    if ( (v12 & 2) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v13 = *(_QWORD *)(v5 + 248);
        v14 = *(unsigned __int16 *)(v13 + 6);
        if ( v14 > 0x40 || (v14 & 1) != 0 )
        {
          v15 = 0;
          v50 = 0;
        }
        else
        {
          v15 = *(_WORD *)(v13 + 6);
          v50 = v15;
        }
        *(_QWORD *)&v58 = v15;
        *((_QWORD *)&v58 + 1) = v13 + 32;
        v64 = v58;
        v66 = KeGetCurrentThread();
        LODWORD(v39) = *(unsigned __int16 *)(v5 + 7872) >> 1;
        McTemplateU0ppwwwd_EtwWriteTransfer(
          UnicodeString.Length >> 1,
          (unsigned __int16)v50 >> 1,
          v66,
          v5,
          v39,
          *(_QWORD *)(v5 + 7880),
          (unsigned __int16)v50 >> 1,
          v13 + 32,
          UnicodeString.Length >> 1,
          UnicodeString.Buffer,
          v12);
      }
      *(_DWORD *)(v2 + 48) &= ~1u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x36F40u);
      v45 = -1073741790;
    }
    else
    {
      *(_DWORD *)(v2 + 48) &= ~1u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x36F49u);
      v45 = -1073741202;
    }
    v9 = v11;
  }
LABEL_136:
  v36 = 0LL;
  if ( (v9 & 0x20) != 0 )
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
  if ( (v9 & 8) != 0 )
    NtfsReleaseVcb(a1, v5);
  if ( (v9 & 1) != 0 )
    NtfsCleanupAttributeContext(v36, v59);
  *(_DWORD *)(a1 + 16) &= ~0x2000000u;
  if ( v44 )
    RtlFreeUnicodeString(&UnicodeString);
  return v45;
}
