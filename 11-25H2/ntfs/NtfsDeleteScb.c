/*
 * XREFs of NtfsDeleteScb @ 0x140159320
 * Callers:
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400F3744 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsRemoveScb @ 0x140159DC0 (NtfsRemoveScb.c)
 *     NtfsTeardownFromLcb @ 0x14015A590 (NtfsTeardownFromLcb.c)
 *     NtfsDeleteVcb @ 0x14017E140 (NtfsDeleteVcb.c)
 *     TxfCreateBackupFileInternal @ 0x14022691C (TxfCreateBackupFileInternal.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsDeleteEncryptionContext @ 0x140026750 (NtfsDeleteEncryptionContext.c)
 *     FsLibUninitializeRangeLock @ 0x140027680 (FsLibUninitializeRangeLock.c)
 *     NtfsFreeScbAttributeName @ 0x140027E10 (NtfsFreeScbAttributeName.c)
 *     NtfsUninitializeNtfsMcb @ 0x14002AA50 (NtfsUninitializeNtfsMcb.c)
 *     McTemplateU0pdpw_EtwWriteTransfer @ 0x140040E5C (McTemplateU0pdpw_EtwWriteTransfer.c)
 *     NtfsFullDeleteLcb @ 0x14015A330 (NtfsFullDeleteLcb.c)
 *     NtfsAddStructToRollbackList @ 0x14015C400 (NtfsAddStructToRollbackList.c)
 *     TxfDeleteTxfScb @ 0x1401EC294 (TxfDeleteTxfScb.c)
 *     NtfsProcessRollbackStruct @ 0x140205490 (NtfsProcessRollbackStruct.c)
 *     NtfsRemoveHashEntry @ 0x140210D60 (NtfsRemoveHashEntry.c)
 */

void __fastcall NtfsDeleteScb(__int64 a1, __int64 *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // r8
  struct _ERESOURCE *v7; // r14
  _QWORD *v8; // rdx
  __int16 v9; // bp
  __int64 v10; // rcx
  LARGE_MCB *v11; // rcx
  FILE_LOCK *v12; // rcx
  void *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  void *v18; // rdx
  __int64 v19; // rcx
  _DWORD *v20; // rdx
  __int64 v21; // rcx
  _QWORD *v22; // rsi
  int v23; // eax
  __int64 **v24; // r14
  __int64 v25; // rcx
  __int16 *v26; // rcx
  __int16 v27; // ax
  void *v28; // rcx
  _WORD *v29; // r14
  _QWORD *v30; // r15
  _QWORD *v31; // rdx
  __int64 v32; // rdx
  _QWORD *v33; // rax
  __int64 v34; // r15
  int v35; // r13d
  _DWORD *v36; // r12
  unsigned __int64 v37; // rax
  __int64 v38; // rdx
  _QWORD **v39; // r12
  _QWORD *v40; // rcx
  unsigned int v41; // r14d
  bool v42; // cc
  __int64 v43; // r8
  void *v44; // rcx
  PNOTIFY_SYNC *v45; // rcx
  _QWORD *i; // rax
  __int64 v47; // rax
  __int64 v48; // rdi
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rdx
  signed __int64 v52; // r8
  signed __int64 v53; // rcx
  signed __int64 v54; // rax
  signed __int64 v55; // rcx
  signed __int64 v56; // rax
  __int64 v57; // r13
  _QWORD *v58; // rax
  __int64 *v59; // rdi
  __int64 v60; // rcx
  __int64 **v61; // rax
  void *v62; // rcx
  void *v63; // rcx
  _QWORD *v64; // rdx
  _QWORD *v65; // rax
  _QWORD *v66; // rdx
  __int64 v67; // r8
  _LIST_ENTRY *Flink; // rdx
  __int64 v69; // r8
  char *v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rcx
  bool v73; // zf
  __int64 v74; // rcx
  _WORD *v75; // [rsp+40h] [rbp-58h]
  _DWORD *v76; // [rsp+48h] [rbp-50h]
  _QWORD *v77; // [rsp+50h] [rbp-48h]
  _DWORD *v78; // [rsp+58h] [rbp-40h]
  __int64 v79; // [rsp+B0h] [rbp+18h]
  _QWORD *v80; // [rsp+B8h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(*a2 + 184);
  v5 = *a2 + 168;
  v6 = *(_QWORD *)v5;
  v7 = *(struct _ERESOURCE **)(v4 + 96);
  if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 )
    goto LABEL_85;
  v8 = *(_QWORD **)(*a2 + 176);
  if ( *v8 != v5 )
    goto LABEL_85;
  *v8 = v6;
  *(_QWORD *)(v6 + 8) = v8;
  *(_QWORD *)(*a2 + 176) = MmBadPointer;
  *(_QWORD *)(*a2 + 168) = *(_QWORD *)(*a2 + 176);
  v9 = *(_WORD *)*a2;
  if ( *(_DWORD *)(*a2 + 256) == 176 && (*(_DWORD *)(v4 + 176) & 0x10000000) != 0 )
  {
    v64 = 0LL;
    v65 = (_QWORD *)(v4 + 64);
    while ( 1 )
    {
      v66 = (_QWORD *)(v64 ? v64[21] : *v65);
      if ( v66 == v65 )
        break;
      v64 = v66 - 21;
      if ( !v64 )
        break;
      if ( *((_DWORD *)v64 + 64) == 160 )
      {
        v67 = v64[74];
        *(_OWORD *)(v64 + 75) = 0LL;
        *(_OWORD *)(v64 + 77) = 0LL;
        v64[79] = 0LL;
        if ( v67 )
        {
          v74 = 712LL;
          if ( *(_QWORD *)(*(_QWORD *)(v67 + 192) + 48LL) != v67 )
            v74 = 742LL;
          *(_BYTE *)(v74 + v67) = 0;
        }
        *((_BYTE *)v64 + 742) = 0;
        break;
      }
    }
  }
  v10 = *(_QWORD *)(*a2 + 288);
  if ( v10 && *(_DWORD *)(v10 + 4) )
  {
    ExAcquireResourceSharedLite(v7 + 8, 1u);
    Flink = v7[10].SystemResourcesList.Flink;
    v69 = *(unsigned int *)(*(_QWORD *)(*a2 + 288) + 4LL);
    if ( (BYTE6(Flink->Flink) & 1) != 0 )
      v70 = (char *)&Flink[1].Blink + (unsigned int)LOWORD(Flink->Flink) * ((_DWORD)v69 - 1);
    else
      v70 = (char *)Flink + v69;
    *(_QWORD *)(*((_QWORD *)v70 + 4) + 24LL) = 0LL;
    if ( *(_QWORD *)(*a2 + 272) )
      *(_BYTE *)(*((_QWORD *)v70 + 4) + 20LL) = 1;
    *(_QWORD *)(*a2 + 272) = 0LL;
    ExReleaseResourceLite(v7 + 8);
  }
  NtfsUninitializeNtfsMcb(*a2 + 400);
  v11 = (LARGE_MCB *)*a2;
  if ( v9 == 1798 )
  {
    FsRtlUninitializeLargeMcb(v11 + 20);
    FsRtlUninitializeLargeMcb((PLARGE_MCB)(*a2 + 672));
  }
  else
  {
    FsRtlUninitializeOplock(&v11[2].BaseMcb.Mapping);
    if ( v9 == 1797 )
    {
      v12 = *(FILE_LOCK **)(*a2 + 584);
      if ( v12 )
        FsRtlFreeFileLock(v12);
      v13 = *(void **)(*a2 + 624);
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 0);
        *(_QWORD *)(*a2 + 624) = 0LL;
      }
    }
    else
    {
      while ( 1 )
      {
        v29 = (_WORD *)*a2;
        v75 = (_WORD *)*a2;
        v30 = (_QWORD *)(*a2 + 640);
        v31 = (_QWORD *)*v30;
        if ( (_QWORD *)*v30 == v30 )
          break;
        v80 = v31 - 1;
        NtfsFullDeleteLcb(0LL, v31[2], &v80);
      }
      if ( *((_QWORD *)v29 + 83) )
      {
        FsRtlAcquireHeaderMutex(v29 + 60, v29 + 80);
        if ( (_QWORD *)*v30 != v30 )
        {
          v57 = *v30 - 8LL;
          do
          {
            if ( (*(_DWORD *)(v57 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                a1,
                *(_QWORD *)(*(_QWORD *)(v57 + 48) + 96LL) + 4968LL,
                *(unsigned int *)(v57 + 184),
                v57);
              *(_DWORD *)(v57 + 184) = 0;
              ClearFlagInterlocked((unsigned int *)(v57 + 4), 32);
            }
            v58 = *(_QWORD **)(v57 + 8);
            v57 = (__int64)(v58 - 1);
          }
          while ( v58 != v30 );
        }
        if ( *v29 != 1796 )
        {
          v33 = (_QWORD *)(*((_QWORD *)v29 + 23) + 48LL);
          if ( (_QWORD *)*v33 != v33 )
          {
            v34 = *v33 - 56LL;
            do
            {
              if ( (*(_DWORD *)(v34 + 4) & 0x20) != 0 )
              {
                v35 = *(_DWORD *)(v34 + 184);
                v36 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v34 + 48) + 96LL) + 4968LL);
                v76 = v36;
                if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80000000LL) != 0 )
                {
                  McTemplateU0pdpw_EtwWriteTransfer(
                    *(unsigned __int16 *)(v34 + 72) >> 1,
                    v32,
                    (__int64)v36,
                    v35,
                    v34,
                    *(_WORD *)(v34 + 72) >> 1,
                    *(_QWORD *)(v34 + 80));
                }
                v78 = v36 + 4;
                ExAcquirePushLockSharedEx(v36 + 4, 0LL);
                v37 = v35 & (unsigned int)(*v36 - 1);
                if ( (unsigned int)v37 < v36[1] )
                  v37 = v35 & (unsigned int)(2 * *v36 - 1);
                v79 = 16 * (v37 & 0x3FF);
                v77 = &v36[2 * (v37 >> 10) + 6];
                ExAcquirePushLockExclusiveEx(*v77 + 8LL + v79, 0LL);
                v38 = v79;
                v39 = (_QWORD **)(v79 + *v77);
                v40 = *v39;
                if ( *v39 )
                {
                  v41 = 0;
                  do
                  {
                    if ( *((_DWORD *)v40 + 4) == v35 && v40[1] == v34 )
                    {
                      *v39 = (_QWORD *)*v40;
                      ExFreePoolWithTag(v40, 0);
                    }
                    else
                    {
                      v39 = (_QWORD **)v40;
                      ++v41;
                    }
                    v40 = *v39;
                  }
                  while ( *v39 );
                  v42 = v41 <= 5;
                  v29 = v75;
                  if ( v42 || v76[2] )
                  {
                    v38 = v79;
                  }
                  else
                  {
                    v38 = v79;
                    if ( *v76 < 0x8000u )
                      v76[2] = 1;
                  }
                }
                ExReleasePushLockEx(v38 + *v77 + 8LL, 0LL);
                ExReleasePushLockEx(v78, 0LL);
                *(_DWORD *)(v34 + 184) = 0;
                if ( (*(_DWORD *)(v34 + 4) & 0x20) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(v34 + 4), 0xFFFFFFDF);
              }
              v43 = *(_QWORD *)(v34 + 56);
              v34 = v43 - 56;
            }
            while ( v43 != *((_QWORD *)v29 + 23) + 48LL );
          }
        }
        FsRtlReleaseHeaderMutex(v29 + 60, v29 + 80);
        v44 = (void *)*((_QWORD *)v29 + 83);
        *((_QWORD *)v29 + 83) = 0LL;
        *((_DWORD *)v29 + 164) = 0;
        *((_DWORD *)v29 + 168) = 0;
        ExFreePoolWithTag(v44, 0);
      }
      v45 = (PNOTIFY_SYNC *)(*a2 + 768);
      if ( *v45 )
        FsRtlNotifyUninitializeSync(v45);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
      for ( i = *(_QWORD **)(v4 + 48); i != (_QWORD *)(v4 + 48); i = (_QWORD *)*i )
        i[10] = 0LL;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
    }
  }
  NtfsDeleteEncryptionContext(*a2);
  v14 = *(_QWORD *)(*a2 + 496);
  if ( v14 )
    *(_QWORD *)(v14 + 80) = 0LL;
  v15 = NtfsAddStructToRollbackList(a1, 1830LL, *a2, 0LL);
  if ( v15 )
    NtfsProcessRollbackStruct(a1, v15, 16LL);
  v16 = *(_QWORD *)(a1 + 136);
  if ( a1 != v16 )
  {
    v71 = NtfsAddStructToRollbackList(v16, 1830LL, *a2, 0LL);
    if ( v71 )
      NtfsProcessRollbackStruct(*(_QWORD *)(a1 + 136), v71, 16LL);
  }
  if ( (*(_BYTE *)(*a2 + 6) & 2) != 0 )
    FsRtlTeardownPerStreamContexts((PFSRTL_ADVANCED_FCB_HEADER)*a2);
  v17 = *(_QWORD *)(*a2 + 96);
  if ( v17 )
    ExCleanupAutoExpandPushLock(v17);
  v18 = *(void **)(*a2 + 48);
  if ( v18 != (void *)(*(_QWORD *)(*(_QWORD *)(*a2 + 184) + 104LL) + 8LL) && v18 )
    ExFreeToLookasideListEx(&NtfsFastMutexNonpagedLookasideList, v18);
  v19 = *(_QWORD *)(*a2 + 288);
  if ( v19 )
  {
    FsLibUninitializeRangeLock((_QWORD **)(v19 + 48));
    v20 = *(_DWORD **)(*a2 + 288);
    if ( (v20[17] & 1) != 0 )
      *(_WORD *)v20 = 0;
    else
      ExFreeToLookasideListEx(&NtfsScbNonpagedLookasideList, v20);
  }
  NtfsFreeScbAttributeName(*(wchar_t **)(*a2 + 272));
  if ( (*(_DWORD *)(*a2 + 512) & 0x8000) != 0 )
    ExFreePoolWithTag(*(PVOID *)(*a2 + 688), 0);
  v21 = *(_QWORD *)(*a2 + 528);
  if ( v21 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v21 + 64) + 136LL), 1u);
    v72 = *(_QWORD *)(*a2 + 528);
    v73 = (*(_DWORD *)(v72 + 28))-- == 1;
    if ( !v73 || *(_QWORD *)(v72 + 56) )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v72 + 64) + 136LL));
    else
      TxfDeleteTxfScb((PVOID)v72);
  }
  v22 = (_QWORD *)*a2;
  v23 = *(_DWORD *)(*a2 + 512);
  if ( (v23 & 0x10) != 0 || v9 == 1798 )
  {
    v28 = (void *)*a2;
    goto LABEL_72;
  }
  if ( v9 == 1797 )
  {
    v24 = (__int64 **)v22[77];
    if ( v24 )
    {
      v25 = v22[72];
      if ( v25 && (v23 & 0x2000) != 0 )
      {
        v47 = v22[24];
        v48 = (v25 + *(unsigned int *)(v47 + 480)) >> *(_BYTE *)(v47 + 488);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v47 + 720));
        *(_QWORD *)(v22[24] + 328LL) -= v48;
        v49 = v22[24];
        v50 = *(_QWORD *)(v49 + 328);
        if ( v50 < *(_QWORD *)(v49 + 8312) )
          *(_QWORD *)(v49 + 8312) = v50;
        v51 = v22[24];
        v52 = *(_QWORD *)(v51 + 304) - *(_QWORD *)(v51 + 6368) - (*(__int64 *)(v51 + 328) >> 8) - *(_QWORD *)(v51 + 328);
        if ( v52 <= 0 )
          v52 = 0LL;
        do
        {
          v53 = *(_QWORD *)(v51 + 8344);
          v54 = v53;
          if ( v52 < v53 )
          {
            v54 = _InterlockedCompareExchange64((volatile signed __int64 *)(v51 + 8344), v52, v53);
            v51 = v22[24];
          }
        }
        while ( v54 != v53 );
        do
        {
          v55 = *(_QWORD *)(v51 + 8352);
          v56 = v55;
          if ( v52 > v55 )
          {
            v56 = _InterlockedCompareExchange64((volatile signed __int64 *)(v51 + 8352), v52, v55);
            v51 = v22[24];
          }
        }
        while ( v56 != v55 );
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v51 + 720));
      }
      v22[72] = 0LL;
      if ( !*v24 )
      {
        ExFreePoolWithTag(v24, 0);
LABEL_35:
        v22[77] = 0LL;
        goto LABEL_36;
      }
      while ( 1 )
      {
        v59 = *v24;
        v60 = **v24;
        if ( *(__int64 **)(v60 + 8) != *v24 )
          break;
        v61 = (__int64 **)v59[1];
        if ( *v61 != v59 )
          break;
        *v61 = (__int64 *)v60;
        *(_QWORD *)(v60 + 8) = v61;
        v62 = (void *)v59[3];
        if ( v62 )
          ExFreePoolWithTag(v62, 0);
        v63 = (void *)v59[4];
        if ( v63 )
          ExFreePoolWithTag(v63, 0);
        ExFreePoolWithTag(v59, 0);
        if ( v59 == (__int64 *)v24 )
          goto LABEL_35;
      }
LABEL_85:
      __fastfail(3u);
    }
  }
LABEL_36:
  v26 = (__int16 *)*a2;
  if ( *a2 == *(_QWORD *)(*a2 + 184) + 368LL )
  {
    *v26 = 0;
    goto LABEL_39;
  }
  v27 = *v26;
  *v26 = 0;
  v28 = (void *)*a2;
  if ( v27 != 1797 )
  {
LABEL_72:
    ExFreePoolWithTag(v28, 0);
    goto LABEL_39;
  }
  ExFreeToLookasideListEx(&NtfsScbDataLookasideList, (PVOID)*a2);
LABEL_39:
  *a2 = 0LL;
}
