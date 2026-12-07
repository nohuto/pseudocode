/*
 * XREFs of ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callers:
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?StLazyWorkMgrRunExpiredWork@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@_K@Z
 * Callees:
 *     ?StAddRemoveRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StCompactionPerformInMem@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StCompactionWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmCheckForCompaction@?$ST_STORE@USM_TRAITS@@@@SA?AW4_ST_COMPACTION_CHECK_RESULT@@PEAU_ST_DATA_MGR@1@KPEAK@Z
 *     ?StDmCombineLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmDeviceIoCompletion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmEtaRefresh@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmInvalidateCurrentRegions@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmLazyRegionsWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 *     ?StEmptyStore@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@K@Z
 *     ?StGetStats@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StLazyWorkMgrQueueWork@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@W4_ST_LAZY_WORK_TYPE@1@KK@Z
 *     ?StLazyWorkMgrResetIdle@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@@Z
 *     ?StMetaRegionsUpdate@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StQueueCompaction@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@W4_ST_COMPACTION_CHECK_RESULT@@@Z
 *     ?StStoreWorkItemCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 *     MmMapLockedPagesSpecifyCache
 *     SmHpChunkHeapProtect
 *     SmKmStoreDereference
 *     SmKmStoreReference
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StWorkItemProcess(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  unsigned int v6; // ebp
  unsigned __int64 v7; // r14
  int v8; // ebx
  int v9; // r12d
  _DWORD *v10; // r13
  __int64 v11; // rbx
  __int64 v12; // r9
  unsigned int v13; // r11d
  __int64 v14; // xmm0_8
  bool v15; // zf
  PVOID v16; // r8
  unsigned int v17; // ecx
  unsigned int v18; // r14d
  int v19; // r10d
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned int Stats; // ebx
  __int64 v23; // rax
  PVOID v25; // rax
  __int64 v26; // r9
  __int64 v27; // rax
  unsigned __int64 v28; // r10
  unsigned __int64 v29; // r14
  unsigned __int64 v30; // rax
  __int64 v31; // r9
  int v32; // eax
  char v33; // bl
  int v34; // r8d
  int v35; // eax
  __int64 v36; // rcx
  int v37; // eax
  int v38; // eax
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rax
  __int64 v42; // rdx
  unsigned int v43; // r9d
  unsigned int v44; // r8d
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-78h]
  __int64 Priority; // [rsp+28h] [rbp-70h]
  __int128 v47; // [rsp+30h] [rbp-68h] BYREF
  __int64 v48; // [rsp+40h] [rbp-58h]
  int v49; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v50; // [rsp+A8h] [rbp+10h] BYREF
  int v51; // [rsp+B0h] [rbp+18h]
  __int64 v52; // [rsp+B8h] [rbp+20h]

  v4 = a2;
  v6 = -1;
  v7 = a2;
  if ( (a2 & 1) != 0 )
  {
    v4 = a2 & 0xFFFFFFFFFFFFFFFEuLL;
    v7 = a2 & 0xFFFFFFFFFFFFFFFEuLL;
    v8 = *(_DWORD *)(a2 & 0xFFFFFFFFFFFFFFFEuLL) & 7;
    v9 = 0;
    v49 = 0;
    v10 = 0LL;
  }
  else
  {
    v8 = *(_DWORD *)a2 & 7;
    v49 = 0;
    v9 = 0;
    v10 = 0LL;
    ST_STORE<SM_TRAITS>::StLazyWorkMgrResetIdle(a1 + 6520);
  }
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      Stats = ST_STORE<SM_TRAITS>::StDmPageRemove(a1 + 80, v4);
      goto LABEL_23;
    }
    switch ( v8 )
    {
      case 2:
        Stats = ST_STORE<SM_TRAITS>::StDmPageRetrieve(a1 + 80, a1 + 992, v4, a4);
        goto LABEL_23;
      case 3:
        Stats = ST_STORE<SM_TRAITS>::StGetStats(a1, v4);
        goto LABEL_23;
      case 4:
        if ( (*(_DWORD *)(v4 + 8) & 7) != 0 )
        {
          if ( (*(_DWORD *)(v4 + 8) & 7u) - 4 > 1 )
          {
            goto LABEL_83;
          }
          Stats = ST_STORE<SM_TRAITS>::StAddRemoveRegions(a1, v4);
          v6 = 0;
        }
        else
        {
          ST_STORE<SM_TRAITS>::StEmptyStore(a1, 0);
          Stats = 0;
        }
        goto LABEL_23;
      case 5:
        v32 = *(_DWORD *)(v4 + 8) & 7;
        if ( v32 )
        {
          if ( v32 == 1 )
          {
            ST_STORE<SM_TRAITS>::StDmInvalidateCurrentRegions(a1 + 80, a2, a3, a4);
          }
          else if ( v32 == 3 )
          {
            v37 = ST_STORE<SM_TRAITS>::StDmCheckForCompaction(a1 + 80, 0, 0LL);
            if ( v37 )
            {
              ST_STORE<SM_TRAITS>::StQueueCompaction(a1 + 80, v37);
              Stats = 0;
              goto LABEL_23;
            }
          }
          else
          {
            do
            {
              v49 = 0;
              if ( (unsigned int)ST_STORE<SM_TRAITS>::StDmCheckForCompaction(a1 + 80, 1, &v49) != 2 )
              {
                break;
              }
              v33 = *(_BYTE *)(a1 + 2376);
              v34 = v49;
              *(_BYTE *)(a1 + 2376) = v33 | 3;
              v35 = ST_STORE<SM_TRAITS>::StCompactionPerformInMem(a1 + 80, 0, v34);
              *(_BYTE *)(a1 + 2376) ^= (v33 ^ *(_BYTE *)(a1 + 2376)) & 3;
            }
            while ( v35 >= 0 );
          }
          Stats = 0;
          goto LABEL_23;
        }
        ST_STORE<SM_TRAITS>::StDmEtaRefresh(a1 + 80);
        Stats = 0;
        goto LABEL_23;
      case 6:
        v10 = (_DWORD *)v7;
        v6 = 259;
        if ( *(_DWORD *)(v4 + 8) == 1 )
        {
          v10 = 0LL;
        }
        if ( !SmKmStoreReference(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 7584LL), *(_DWORD *)(*(_QWORD *)(a1 + 24) + 6816LL)) )
        {
          Stats = -1073741431;
          goto LABEL_23;
        }
        v39 = *(_DWORD *)(v4 + 8);
        v9 = 1;
        Stats = 0;
        switch ( v39 )
        {
          case 1:
            v40 = *(int *)(v4 + 16);
            if ( (_DWORD)v40 != 6 )
            {
              switch ( (int)v40 )
              {
                case 0:
                case 1:
                  v41 = 80LL;
                  if ( (_DWORD)v40 )
                  {
                    v41 = 2416LL;
                  }
                  Stats = ST_STORE<SM_TRAITS>::StCompactionWorker(a1 + v41);
                  break;
                case 2:
                  Stats = ST_STORE<SM_TRAITS>::StDmLazyRegionsWorker(a1 + 80, 0, a1 + 944);
                  break;
                case 3:
                  ST_STORE<SM_TRAITS>::StDmInvalidateCurrentRegions(a1 + 80, v40, 0x140000000LL, v31);
                  break;
                case 4:
                  SmHpChunkHeapProtect(a1 + 272, 0, 0);
                  break;
                case 5:
                  ST_STORE<SM_TRAITS>::StDmCombineLazyCleanup(a1 + 80);
                  break;
                default:
                  goto LABEL_23;
              }
              goto LABEL_23;
            }
            break;
          case 2:
            Stats = ST_STORE<SM_TRAITS>::StDmEtaRefresh(a1 + 80);
            goto LABEL_23;
          case 3:
            Stats = ST_STORE<SM_TRAITS>::StMetaRegionsUpdate(a1, (_DWORD *)v4);
            v10 = 0LL;
            goto LABEL_23;
          case 4:
            v43 = 2000;
            v44 = 200;
            if ( (*(_WORD *)(v4 + 14) & 1) == 0 )
            {
              v43 = 30000;
              v44 = 2000;
            }
            ST_STORE<SM_TRAITS>::StLazyWorkMgrQueueWork(*(_QWORD *)(a1 + 2384), 2, v44, v43);
            v10 = 0LL;
            goto LABEL_23;
          case 5:
            _InterlockedAnd16((volatile signed __int16 *)(v4 + 12), 0xFFFEu);
            v10 = 0LL;
            goto LABEL_23;
          case 6:
            _InterlockedAnd16((volatile signed __int16 *)(v4 + 12), 0xFFFEu);
            v10 = 0LL;
            if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart
               - *(_QWORD *)(a1 + 6784)
               - SharedUserData.InterruptTimeBias >= 0x989680
              && (unsigned int)ST_STORE<SM_TRAITS>::StDmCheckForCompaction(a1 + 80, 2, 0LL) == 2 )
            {
              ST_STORE<SM_TRAITS>::StCompactionPerformEmergency(a1 + 80, v42);
              *(_QWORD *)(a1 + 6784) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                     - SharedUserData.InterruptTimeBias;
            }
            goto LABEL_23;
        }
LABEL_83:
        Stats = -1073741811;
        goto LABEL_23;
      case 7:
        v36 = 2416LL;
        if ( (*(_DWORD *)(v4 + 28) & 2) == 0 )
        {
          v36 = 80LL;
        }
        ST_STORE<SM_TRAITS>::StDmDeviceIoCompletion(a1 + v36, v4);
        Stats = 259;
        goto LABEL_23;
      default:
        Stats = -1073741822;
        goto LABEL_23;
    }
  }
  v11 = *(_QWORD *)(v4 + 16);
  v12 = a1 + 80;
  v13 = 1;
  v14 = *(_QWORD *)(v4 + 24);
  v15 = (*(_BYTE *)(v11 + 10) & 5) == 0;
  v47 = *(_OWORD *)(v4 + 8);
  v52 = 1LL;
  v48 = v14;
  if ( v15 )
  {
    v25 = MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000010u);
    v13 = v52;
    v12 = a1 + 80;
    v16 = v25;
  }
  else
  {
    v16 = *(PVOID *)(v11 + 24);
  }
  v17 = v47;
  if ( v16 )
  {
    if ( (((unsigned int)v47 >> 30) & 1) != 0 )
    {
      v18 = v13;
    }
    else
    {
      v18 = *(_DWORD *)(v11 + 40) >> 12;
    }
    v19 = 0;
    if ( (((unsigned int)v47 >> 30) & 1) != 0 )
    {
      v19 = *(_DWORD *)(v11 + 40);
    }
    v15 = (*(_BYTE *)(v12 + 2298) & 1) == 0;
    v51 = v19;
    if ( v15 )
    {
      *((_QWORD *)&v47 + 1) = v16;
      while ( 1 )
      {
        v20 = (v17 & 0x40000000) != 0 ? (unsigned int)(v19 + *(_DWORD *)(a1 + 904) + 15) >> 4 : v13;
        v50 = v20;
        do
        {
          v21 = ST_STORE<SM_TRAITS>::StDmpSinglePageAdd(
                  a1 + 80,
                  (__int64)&v47,
                  v4,
                  (int *)&v50,
                  BugCheckOnFailure,
                  Priority,
                  v47);
          Stats = v21;
        }
        while ( v21 == -1073741267 );
        v9 = v49;
        if ( v21 )
        {
          break;
        }
        LODWORD(v47) = v47 & 0xC0000007 | ((v47 & 0xFFFFFFF8) + 8) & 0x3FFFFFF8;
        v17 = v47;
        if ( (((unsigned int)v47 >> 3) & 0x7FFFFFF) >= v18 )
        {
          goto LABEL_19;
        }
        LODWORD(v48) = v48 + 1;
        *((_QWORD *)&v47 + 1) += 4096LL;
        v19 = v51;
        v13 = v52;
      }
      v17 = v47;
      if ( v21 == -1073741818 )
      {
        v17 = v47 & 0xC0000007;
        goto LABEL_22;
      }
LABEL_19:
      if ( ((v17 >> 3) & 0x7FFFFFF) != 0 )
      {
        v23 = *(_QWORD *)(a1 + 2288);
        if ( v23 )
        {
          v26 = v23 + 24;
          v27 = *(_QWORD *)(v23 + 24);
          v28 = *(_QWORD *)(v26 + 16);
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart >= v28 )
          {
            if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v28 >= 0x23C34600 )
            {
              v29 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v28 + 599999999) / 0x23C34600;
              v30 = v28 + 600000000LL * (unsigned int)v29;
            }
            else
            {
              LODWORD(v29) = v52;
              v30 = v28 + 600000000;
            }
            *(_QWORD *)(v26 + 16) = v30;
            *(_DWORD *)(v26 + 8) += v29;
            v27 = v26 + 4 * (5LL * (*(_DWORD *)(v26 + 8) & 0x3F) + 6);
            *(_OWORD *)v27 = 0LL;
            *(_DWORD *)(v27 + 16) = 0;
            *(_QWORD *)v26 = v27;
          }
          *(_DWORD *)v27 += (v17 >> 3) & 0x7FFFFFF;
          v17 = v47;
        }
        Stats = 0;
      }
    }
    else
    {
      v17 = (8 * v18) | v47 & 0xC0000007;
      Stats = 0;
    }
  }
  else
  {
    Stats = -1073741670;
  }
LABEL_22:
  *(_DWORD *)(v4 + 8) = *(_DWORD *)(v4 + 8) & 0xC0000007 | v17 & 0x3FFFFFF8;
LABEL_23:
  if ( *(_QWORD *)(a1 + 6792) )
  {
    v38 = *(_DWORD *)(a1 + 6800);
    if ( (v38 & 2) == 0 )
    {
      *(_BYTE *)(a1 + 2378) |= 1u;
      *(_DWORD *)(a1 + 6800) = v38 | 2;
      ST_STORE<SM_TRAITS>::StEmptyStore(a1, 0);
    }
  }
  if ( Stats == -1073741818 )
  {
    ST_STORE<SM_TRAITS>::StEmptyStore(a1, 0);
  }
  if ( v10 )
  {
    ST_STORE<SM_TRAITS>::StStoreWorkItemCleanup(a1, v10);
  }
  if ( v9 )
  {
    SmKmStoreDereference(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 7584LL), *(_DWORD *)(*(_QWORD *)(a1 + 24) + 6816LL));
  }
  if ( v6 != -1 )
  {
    return v6;
  }
  return Stats;
}
