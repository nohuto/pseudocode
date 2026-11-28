/*
 * XREFs of TxfFsctlQueryRmInformation @ 0x140109C28
 * Callers:
 *     TxfFsctl @ 0x140260C28 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireSharedVcbMounted @ 0x140039834 (NtfsAcquireSharedVcbMounted.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfReadRmRootFlags @ 0x1402A8A1C (TxfReadRmRootFlags.c)
 */

__int64 __fastcall TxfFsctlQueryRmInformation(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  size_t v6; // rsi
  _DWORD *v9; // r12
  __int64 v10; // r15
  unsigned int v11; // esi
  __int64 v12; // r8
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  unsigned int v19; // r8d
  int v20; // eax
  struct _CLFS_MGMT_POLICY *PoolWithTag; // rdi
  NTSTATUS Policy; // eax
  ULONG Containers; // ecx
  unsigned int v24; // r8d
  struct _CLFS_MGMT_POLICY *v25; // rdi
  NTSTATUS v26; // eax
  ULONG v27; // ecx
  struct _CLFS_MGMT_POLICY *v28; // rdi
  NTSTATUS v29; // ecx
  struct _CLFS_MGMT_POLICY *v30; // rdi
  NTSTATUS v31; // eax
  ULONG v32; // eax
  int v33; // eax
  __int64 v34; // rdx
  __int64 i; // rcx
  NTSTATUS v36; // eax
  unsigned int *v37; // r12
  unsigned int v38; // ecx
  void *v39; // rdi
  unsigned __int64 v40; // rbx
  NTSTATUS v42; // [rsp+30h] [rbp-128h]
  NTSTATUS LogFileInformation; // [rsp+30h] [rbp-128h]
  unsigned int v44; // [rsp+30h] [rbp-128h]
  unsigned int v45; // [rsp+30h] [rbp-128h]
  unsigned int v46; // [rsp+30h] [rbp-128h]
  unsigned int v47; // [rsp+30h] [rbp-128h]
  size_t Size; // [rsp+34h] [rbp-124h] BYREF
  _DWORD *v49; // [rsp+40h] [rbp-118h]
  PVOID P; // [rsp+48h] [rbp-110h]
  int v51; // [rsp+50h] [rbp-108h]
  int v52; // [rsp+54h] [rbp-104h]
  unsigned int *v53; // [rsp+58h] [rbp-100h] BYREF
  PVOID v54; // [rsp+60h] [rbp-F8h]
  ULONG pcbInfoBuffer; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v56; // [rsp+70h] [rbp-E8h]
  __int64 v57; // [rsp+78h] [rbp-E0h]
  unsigned __int64 v58; // [rsp+80h] [rbp-D8h]
  __int64 TransactionManagerInformation; // [rsp+88h] [rbp-D0h] BYREF
  CLFS_INFORMATION pinfoBuffer; // [rsp+90h] [rbp-C8h] BYREF

  v6 = a3;
  v9 = a5;
  v49 = a5;
  v10 = *(_QWORD *)(a2 + 320);
  v56 = v10;
  memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
  pcbInfoBuffer = 120;
  LODWORD(v53) = 0;
  P = 0LL;
  Size = 0LL;
  v54 = 0LL;
  TransactionManagerInformation = 0LL;
  v51 = 0;
  v52 = 0;
  if ( a4 && (unsigned int)v6 >= 0xB0 )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 912LL), 1u);
    if ( !*(_QWORD *)(v10 + 496) )
    {
      v11 = -1072103419;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x290775u);
      goto LABEL_127;
    }
    v58 = v6;
    memset(a4, 0, v6);
    v13 = *(_DWORD *)(v10 + 132);
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 == 1 )
            a4[19] = 3;
        }
        else
        {
          a4[19] = 2;
        }
      }
      else
      {
        a4[19] = 1;
      }
    }
    else
    {
      a4[19] = 0;
    }
    NtfsAcquireSharedVcbMounted(a1, *(_QWORD *)(a2 + 96), v12);
    NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
    TxfReadRmRootFlags(a1, a2, &v53);
    NtfsReleaseFcbEx(a1, a2, 0);
    NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 96));
    v16 = a4[17];
    if ( ((unsigned int)v53 & 0x200000) != 0 )
      v17 = v16 | 0x4000;
    else
      v17 = v16 | 0x8000;
    a4[17] = v17;
    if ( (*(_DWORD *)(v10 + 128) & 0x40000) != 0 )
      v18 = v17 | 0x20000;
    else
      v18 = v17 | 0x10000;
    a4[17] = v18;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v42 = ClfsFlushBuffers(*(PVOID *)(v10 + 512));
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v42 < 0 )
    {
      v11 = v42;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v42 >= 0xFFFFFFED
        || v42 == -1073741802
        || v42 == -1073741807
        || (unsigned int)(v42 + 2147483643) <= 1
        || v42 == -1073741608 )
      {
        goto LABEL_127;
      }
      v19 = 2688981;
      goto LABEL_29;
    }
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    LogFileInformation = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(v10 + 496), &pinfoBuffer, &pcbInfoBuffer);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( LogFileInformation < 0 )
    {
      v11 = LogFileInformation;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)LogFileInformation >= 0xFFFFFFED
        || LogFileInformation == -1073741802
        || LogFileInformation == -1073741807
        || (unsigned int)(LogFileInformation + 2147483643) <= 1
        || LogFileInformation == -1073741608 )
      {
        goto LABEL_127;
      }
      v19 = 2688999;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v19);
LABEL_127:
      if ( P )
        ExFreePoolWithTag(P, 0);
      if ( v54 )
        ExFreePoolWithTag(v54, 0);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 912LL));
      *v9 = HIDWORD(Size) + 176;
      return v11;
    }
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v10 + 472));
    *((_QWORD *)a4 + 2) = _InterlockedCompareExchange64(
                            (volatile signed __int64 *)(v10 + 464),
                            NtfsLarge0.QuadPart,
                            NtfsLarge0.QuadPart);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v10 + 472));
    *((_QWORD *)a4 + 3) = pinfoBuffer.MinArchiveTailLsn.ullOffset;
    *((_QWORD *)a4 + 1) = pinfoBuffer.BaseLsn.ullOffset;
    if ( v10 == *(_QWORD *)(*(_QWORD *)(v10 + 16) + 6248LL) )
      v20 = 0;
    else
      v20 = *(_DWORD *)(v10 + 128) & 0x10;
    if ( v20 )
      *((_WORD *)a4 + 36) = 2;
    else
      *((_WORD *)a4 + 36) = 1;
    a4[12] = pinfoBuffer.TotalContainers;
    LODWORD(Size) = 24;
    PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x18uLL, 0x3066744Eu);
    P = PoolWithTag;
    memset(PoolWithTag, 0, sizeof(struct _CLFS_MGMT_POLICY));
    Policy = ClfsMgmtQueryPolicy(
               *(PLOG_FILE_OBJECT *)(v10 + 496),
               ClfsMgmtPolicyMaximumSize,
               PoolWithTag,
               (PULONG)&Size);
    v44 = Policy;
    if ( Policy == -1073741789 )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                  (POOL_TYPE)(PoolType | 0x10),
                                                  (unsigned int)Size,
                                                  0x3066744Eu);
      P = PoolWithTag;
      memset(PoolWithTag, 0, (unsigned int)Size);
      Policy = ClfsMgmtQueryPolicy(
                 *(PLOG_FILE_OBJECT *)(v10 + 496),
                 ClfsMgmtPolicyMaximumSize,
                 PoolWithTag,
                 (PULONG)&Size);
      v44 = Policy;
    }
    if ( Policy < 0 )
    {
      if ( Policy == -1072037867 )
      {
        a4[17] |= 0x80u;
        a4[13] = 0;
        Policy = 0;
        v44 = 0;
      }
    }
    else
    {
      Containers = PoolWithTag->PolicyParameters.MaximumSize.Containers;
      if ( Containers == -1 )
      {
        a4[17] |= 0x80u;
        a4[13] = 0;
      }
      else
      {
        a4[13] = Containers;
      }
    }
    if ( Policy >= 0 )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      P = 0LL;
      LODWORD(Size) = 24;
      v25 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x18uLL, 0x3066744Eu);
      P = v25;
      memset(v25, 0, (unsigned int)Size);
      v26 = ClfsMgmtQueryPolicy(*(PLOG_FILE_OBJECT *)(v10 + 496), ClfsMgmtPolicyMinimumSize, v25, (PULONG)&Size);
      v45 = v26;
      if ( v26 == -1073741789 )
      {
        ExFreePoolWithTag(v25, 0);
        v25 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                            (POOL_TYPE)(PoolType | 0x10),
                                            (unsigned int)Size,
                                            0x3066744Eu);
        P = v25;
        memset(v25, 0, (unsigned int)Size);
        v26 = ClfsMgmtQueryPolicy(*(PLOG_FILE_OBJECT *)(v10 + 496), ClfsMgmtPolicyMinimumSize, v25, (PULONG)&Size);
        v45 = v26;
      }
      if ( v26 < 0 )
      {
        if ( v26 == -1072037867 )
        {
          a4[17] |= 0x100u;
          a4[14] = 0;
          v26 = 0;
          v45 = 0;
        }
      }
      else
      {
        v27 = v25->PolicyParameters.MaximumSize.Containers;
        if ( v27 == -1 )
        {
          a4[17] |= 0x100u;
          a4[14] = 0;
        }
        else
        {
          a4[14] = v27;
        }
      }
      if ( v26 >= 0 )
      {
        ExFreePoolWithTag(v25, 0);
        P = 0LL;
        LODWORD(Size) = 24;
        v28 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x18uLL, 0x3066744Eu);
        P = v28;
        memset(v28, 0, (unsigned int)Size);
        v29 = ClfsMgmtQueryPolicy(*(PLOG_FILE_OBJECT *)(v10 + 496), ClfsMgmtPolicyAutoShrink, v28, (PULONG)&Size);
        v46 = v29;
        if ( v29 == -1073741789 )
        {
          ExFreePoolWithTag(v28, 0);
          v28 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                              (POOL_TYPE)(PoolType | 0x10),
                                              (unsigned int)Size,
                                              0x3066744Eu);
          P = v28;
          memset(v28, 0, (unsigned int)Size);
          v29 = ClfsMgmtQueryPolicy(*(PLOG_FILE_OBJECT *)(v10 + 496), ClfsMgmtPolicyAutoShrink, v28, (PULONG)&Size);
          v46 = v29;
        }
        if ( v29 < 0 )
        {
          if ( v29 == -1072037867 )
          {
            a4[16] = 0;
            v29 = 0;
            v46 = 0;
          }
        }
        else
        {
          a4[16] = v28->PolicyParameters.MaximumSize.Containers;
        }
        if ( v29 >= 0 )
        {
          ExFreePoolWithTag(v28, 0);
          P = 0LL;
          *((_QWORD *)a4 + 4) = pinfoBuffer.TotalAvailable / pinfoBuffer.TotalContainers;
          LODWORD(Size) = 24;
          v30 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x18uLL, 0x3066744Eu);
          P = v30;
          memset(v30, 0, (unsigned int)Size);
          v31 = ClfsMgmtQueryPolicy(*(PLOG_FILE_OBJECT *)(v10 + 496), ClfsMgmtPolicyGrowthRate, v30, (PULONG)&Size);
          v47 = v31;
          if ( v31 == -1073741789 )
          {
            ExFreePoolWithTag(v30, 0);
            v30 = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag(
                                                (POOL_TYPE)(PoolType | 0x10),
                                                (unsigned int)Size,
                                                0x3066744Eu);
            P = v30;
            memset(v30, 0, (unsigned int)Size);
            v31 = ClfsMgmtQueryPolicy(*(PLOG_FILE_OBJECT *)(v10 + 496), ClfsMgmtPolicyGrowthRate, v30, (PULONG)&Size);
            v47 = v31;
          }
          if ( v31 >= 0 )
          {
            v32 = v30->PolicyParameters.MaximumSize.Containers;
            if ( v32 )
            {
              a4[15] = v32;
              v33 = a4[17] | 0x10;
            }
            else
            {
              a4[15] = v30->PolicyParameters.GrowthRate.RelativeGrowthPercentage;
              v33 = a4[17] | 0x20;
            }
            a4[17] = v33;
            ExFreePoolWithTag(v30, 0);
            P = 0LL;
            *((_QWORD *)a4 + 10) = pinfoBuffer.TotalAvailable;
            *((_QWORD *)a4 + 11) = pinfoBuffer.CurrentAvailable;
            *(_OWORD *)(a4 + 38) = *(_OWORD *)(v10 + 672);
            *((_QWORD *)a4 + 12) = (unsigned int)(*(_DWORD *)(v10 + 320) << 12);
            *((_QWORD *)a4 + 13) = (unsigned int)((*(_DWORD *)(v10 + 320) - *(_DWORD *)(v10 + 300)) << 12);
            *((_QWORD *)a4 + 14) = *(unsigned int *)(v10 + 236);
            *((_QWORD *)a4 + 17) = *(_QWORD *)(v10 + 256);
            *((_QWORD *)a4 + 15) = *(_QWORD *)(v10 + 264);
            *((_QWORD *)a4 + 16) = *(_QWORD *)(v10 + 272);
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 160), 1u);
            v52 = 1;
            v34 = 0LL;
            v57 = 0LL;
            for ( i = *(_QWORD *)(v10 + 152); i; i = *(_QWORD *)(i + 104) )
            {
              if ( *(_QWORD *)(i + 232)
                && (*(_DWORD *)(i + 16) & 0x4000000) == 0
                && (!v34 || *(_QWORD *)(i + 376) < *(_QWORD *)(v34 + 376)) )
              {
                v34 = i;
                v57 = i;
              }
            }
            if ( v34 )
            {
              v53 = (unsigned int *)MEMORY[0xFFFFF78000000014];
              *((_QWORD *)a4 + 18) = (MEMORY[0xFFFFF78000000014] - *(_QWORD *)(v57 + 376)) / 10000LL;
            }
            else
            {
              *((_QWORD *)a4 + 18) = 0LL;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v10 + 160));
            v52 = 0;
            KeWaitForSingleObject(*(PVOID *)(v10 + 544), Executive, 0, 0, 0LL);
            v51 = 1;
            *((_QWORD *)a4 + 5) = *(_QWORD *)(v10 + 536);
            KeReleaseMutex(*(PRKMUTEX *)(v10 + 544), 0);
            v51 = 0;
            *a4 = 176;
            v36 = ZwQueryInformationTransactionManager(
                    *(HANDLE *)(v10 + 664),
                    TransactionManagerLogPathInformation,
                    &TransactionManagerInformation,
                    8u,
                    (PULONG)&Size + 1);
            v11 = -2147483643;
            if ( v36 >= 0 || v36 == -2147483643 || v36 == -1073741789 )
            {
              v37 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), HIDWORD(Size), 0x3066744Eu);
              v53 = v37;
              v54 = v37;
              if ( ZwQueryInformationTransactionManager(
                     *(HANDLE *)(v10 + 664),
                     TransactionManagerLogPathInformation,
                     v37,
                     HIDWORD(Size),
                     0LL) < 0
                || (v38 = HIDWORD(Size), v58 < (unsigned __int64)HIDWORD(Size) + 178) )
              {
                a4[42] = 0;
                *a4 = HIDWORD(Size) + 178;
                HIDWORD(Size) = 0;
                v37 = v53;
              }
              else
              {
                v39 = a4 + 44;
                *a4 = HIDWORD(Size) + 176;
                v11 = 0;
                if ( *v37 < v38 )
                  v38 = *v37;
                v40 = v38;
                HIDWORD(Size) = v38;
                memmove(v39, v37 + 1, v38);
                *((_WORD *)v39 + (v40 >> 1)) = 0;
                HIDWORD(Size) += 2;
                a4[42] = 176;
              }
              ExFreePoolWithTag(v37, 0);
              v54 = 0LL;
            }
            else
            {
              HIDWORD(Size) = 0;
              v11 = 0;
            }
            goto LABEL_126;
          }
          v11 = v47;
          if ( !NtfsStatusDebugFlags
            || v47 >= 0xFFFFFFED
            || v47 == -1073741802
            || v47 == -1073741807
            || v47 + 2147483643 <= 1
            || v47 == -1073741608 )
          {
LABEL_126:
            v9 = v49;
            goto LABEL_127;
          }
          v24 = 2689239;
        }
        else
        {
          v11 = v46;
          if ( !NtfsStatusDebugFlags
            || v46 >= 0xFFFFFFED
            || v46 == -1073741802
            || v46 == -1073741807
            || v46 + 2147483643 <= 1
            || v46 == -1073741608 )
          {
            goto LABEL_126;
          }
          v24 = 2689199;
        }
      }
      else
      {
        v11 = v45;
        if ( !NtfsStatusDebugFlags
          || v45 >= 0xFFFFFFED
          || v45 == -1073741802
          || v45 == -1073741807
          || v45 + 2147483643 <= 1
          || v45 == -1073741608 )
        {
          goto LABEL_126;
        }
        v24 = 2689148;
      }
    }
    else
    {
      v11 = v44;
      if ( !NtfsStatusDebugFlags
        || v44 >= 0xFFFFFFED
        || v44 == -1073741802
        || v44 == -1073741807
        || v44 + 2147483643 <= 1
        || v44 == -1073741608 )
      {
        goto LABEL_126;
      }
      v24 = 2689088;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v11, v24);
    goto LABEL_126;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x290761u);
  return 3221225507LL;
}
