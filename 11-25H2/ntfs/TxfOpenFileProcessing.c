/*
 * XREFs of TxfOpenFileProcessing @ 0x14018D1F0
 * Callers:
 *     NtfsOpenNewAttr @ 0x14013E714 (NtfsOpenNewAttr.c)
 *     NtfsRemoveSupersededTarget @ 0x140164A80 (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenAttribute @ 0x140182F80 (NtfsOpenAttribute.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4B30 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 *     NtfsRemoveDataAttributes @ 0x140253800 (NtfsRemoveDataAttributes.c)
 *     NtfsOverwriteAttr @ 0x1402A9F98 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     TxfFlushStreamForOpenProcessing @ 0x14002A4E0 (TxfFlushStreamForOpenProcessing.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x14002A660 (NtfsNormalizeAndCleanupTransaction.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x140035A4C (TxfLogCurrentAttrSizesUndo.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     memcmp @ 0x14005B460 (memcmp.c)
 *     TxfParkRequest @ 0x1401057A4 (TxfParkRequest.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1401163A8 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     NtfsFlushUserStream @ 0x140154090 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1401642B8 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfDereferenceTxfVscb @ 0x14016E738 (TxfDereferenceTxfVscb.c)
 *     TxfCreateTxfFcb @ 0x140184400 (TxfCreateTxfFcb.c)
 *     TxfSetUpNtfsPtrs @ 0x140184760 (TxfSetUpNtfsPtrs.c)
 *     TxfCreateTxfFo @ 0x14018C2EC (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x14018CB00 (TxfCreateTxfVscb.c)
 *     NtfsUpgradeFileSecurity @ 0x14018CE20 (NtfsUpgradeFileSecurity.c)
 *     TxfTransMgrSearchAddTrans @ 0x14018F548 (TxfTransMgrSearchAddTrans.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1401901BC (TxfPostTransactionRelatedWorkItem.c)
 *     TxfDeleteTxfVscb @ 0x140190538 (TxfDeleteTxfVscb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9A00 (NtfsDeleteInternalAttributeStream.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAE88 (TxfPrepareFileForTxfLogging.c)
 *     TxfLogFcbInfoRecord @ 0x1401DA9FC (TxfLogFcbInfoRecord.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1401DC2C4 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsFreeFcbUsnRecord @ 0x1402063D0 (NtfsFreeFcbUsnRecord.c)
 *     NtfsPurgeCacheSection @ 0x140207CDC (NtfsPurgeCacheSection.c)
 *     TxfSavepointProcessing @ 0x14025AEF4 (TxfSavepointProcessing.c)
 *     TxfTransAddTxfFcbToPendingList @ 0x14027B448 (TxfTransAddTxfFcbToPendingList.c)
 */

__int64 TxfOpenFileProcessing(__int64 a1, ...)
{
  __int64 v1; // r9
  __int64 v2; // r13
  __int64 v4; // rsi
  int v5; // ecx
  bool v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // r14
  int v10; // eax
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rbx
  __int64 v18; // rdi
  __int64 v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // r14
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // r8d
  BOOL v26; // ecx
  __int64 v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rdx
  int v31; // eax
  _QWORD *v32; // rcx
  _QWORD *v33; // rdx
  __int64 v34; // rax
  int v35; // eax
  int v36; // eax
  __int64 *v37; // rcx
  __int64 *v38; // rdx
  unsigned int v39; // ecx
  unsigned int v40; // edx
  unsigned int v41; // eax
  __int64 **v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  signed __int32 v47; // ecx
  unsigned __int16 v48; // r10
  __int64 v49; // r11
  __int64 v50; // r8
  _DWORD *TxfFo; // rax
  __int64 v52; // rbx
  __int64 v53; // rcx
  __int64 v54; // rdi
  int v55; // ecx
  int v56; // edx
  int v57; // eax
  __int64 v58; // rdi
  __int64 v59; // r8
  volatile signed __int32 *v60; // r13
  __int64 v61; // rcx
  int v62; // eax
  __int64 v63; // rax
  _QWORD *v64; // rax
  __int64 v65; // rdx
  PVOID v66; // rax
  __int64 v67; // r8
  _DWORD *v68; // rdx
  volatile signed __int32 *v69; // rbx
  __int64 v71; // rdi
  char v72; // al
  volatile signed __int32 *v73; // rsi
  _WORD *v74; // [rsp+50h] [rbp-D8h]
  __int64 **v75; // [rsp+50h] [rbp-D8h]
  __int64 v76; // [rsp+50h] [rbp-D8h]
  __int64 v77; // [rsp+58h] [rbp-D0h]
  __int64 v78; // [rsp+60h] [rbp-C8h]
  _QWORD *v79; // [rsp+60h] [rbp-C8h]
  __int64 **v80; // [rsp+60h] [rbp-C8h]
  __int64 v81; // [rsp+60h] [rbp-C8h]
  signed __int32 v82; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v83; // [rsp+70h] [rbp-B8h]
  __int64 v84; // [rsp+78h] [rbp-B0h]
  int v85; // [rsp+84h] [rbp-A4h]
  __int64 v86; // [rsp+88h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-98h] BYREF
  int v88; // [rsp+A0h] [rbp-88h]
  __int64 v89; // [rsp+A8h] [rbp-80h]
  __int64 v90; // [rsp+B0h] [rbp-78h]
  PVOID Entry; // [rsp+B8h] [rbp-70h]
  __int64 v92; // [rsp+C0h] [rbp-68h]
  __int64 v93; // [rsp+C8h] [rbp-60h]
  __int64 v94; // [rsp+D0h] [rbp-58h]
  _QWORD *v95; // [rsp+D8h] [rbp-50h]
  WCHAR *PoolWithTag; // [rsp+E8h] [rbp-40h]
  NTSTATUS Status; // [rsp+130h] [rbp+8h] BYREF
  __int64 v98; // [rsp+138h] [rbp+10h] BYREF
  va_list va; // [rsp+138h] [rbp+10h]
  __int64 v100; // [rsp+140h] [rbp+18h]
  __int64 **v101; // [rsp+148h] [rbp+20h]
  __int64 v102; // [rsp+150h] [rbp+28h]
  __int64 v103; // [rsp+158h] [rbp+30h]
  __int64 v104; // [rsp+160h] [rbp+38h]
  __int64 v105; // [rsp+168h] [rbp+40h] BYREF
  va_list va1; // [rsp+168h] [rbp+40h]
  _QWORD *v107; // [rsp+170h] [rbp+48h]
  va_list va2; // [rsp+178h] [rbp+50h] BYREF

  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v98 = va_arg(va1, _QWORD);
  v100 = va_arg(va1, _QWORD);
  v101 = va_arg(va1, __int64 **);
  v102 = va_arg(va1, _QWORD);
  v103 = va_arg(va1, _QWORD);
  v104 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v105 = va_arg(va2, _QWORD);
  v107 = va_arg(va2, _QWORD *);
  v1 = v100;
  v2 = v98;
  v4 = v105;
  LOBYTE(v105) = 0;
  v5 = *(_DWORD *)(a1 + 428);
  v6 = (v102 & 0x10D0116) != 0 || (v5 & 6) != 0;
  v77 = 0LL;
  v7 = v98 + 320;
  v78 = v98 + 320;
  v8 = *(_QWORD *)(v98 + 320);
  Status = 0;
  v82 = 0;
  v86 = 0LL;
  Entry = 0LL;
  v85 = *(_DWORD *)(a1 + 24);
  if ( v4 )
    v9 = *(_QWORD *)(v4 + 176);
  else
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
  v10 = *(_DWORD *)(v8 + 136);
  if ( (v10 & 0x4000) != 0 && (v5 & 0x100000) == 0 && ((v10 & 0x80000) == 0 || (*(_DWORD *)(v98 + 4) & 0x40000) != 0) )
    TxfParkRequest(a1, *(_QWORD *)(v8 + 24) + 1280LL, 0LL);
  if ( v4 )
  {
    v11 = (_QWORD *)(a1 + 392);
    v12 = *(_QWORD *)(a1 + 392);
    if ( !v12 || v6 && !*(_QWORD *)(v12 + 240) )
    {
      v13 = *(_QWORD *)v7;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)v7 + 132LL), 4, 4) == 2
        || !*(_QWORD *)(v4 + 184) )
      {
        v2 = v98;
      }
      else
      {
        v2 = v98;
        v30 = *(_QWORD *)(v98 + 96);
        if ( (*(_DWORD *)(v30 + 4) & 0x2000000) == 0 )
        {
          if ( (*(_DWORD *)(v30 + 24) & 0x100000) == 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 0x280A4Bu);
            NtfsRaiseStatusInternal(a1, -1072103419, v98 + 8, v98, 2624075LL);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x280A47u);
          NtfsRaiseStatusInternal(a1, -1073741637, v98 + 8, v98, 2624071LL);
        }
        ObDereferenceObjectDeferDelete(*(PVOID *)(v4 + 184));
        *(_QWORD *)(v4 + 184) = 0LL;
        v11 = (_QWORD *)(a1 + 392);
      }
      v14 = *(_QWORD *)(v4 + 184);
      if ( v14 )
      {
        v88 = 0;
        if ( !*v11 )
        {
          v15 = TxfTransMgrSearchAddTrans(v13, 0LL, v14, (32 * v6) | 0x12u, a1, v11);
          v16 = v15;
          v88 = v15;
          if ( v15 == 29 )
          {
            TxfPostTransactionRelatedWorkItem(a1, 256, *(_QWORD *)(a1 + 392), 0, 0);
            ExRaiseStatus(-1073741608);
          }
          if ( v15 == 30 )
          {
            TxfPostTransactionRelatedWorkItem(a1, 1024, *(_QWORD *)(a1 + 392), 0, 0);
            ExRaiseStatus(-1073741608);
          }
          if ( v15 < 0 )
          {
            if ( (*(_DWORD *)(a1 + 428) & 0x100) != 0 && v15 != -1072037844 )
            {
              v16 = -1072103421;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x310791u);
              v88 = -1072103421;
            }
            *(_QWORD *)(a1 + 392) = 0LL;
            if ( NtfsStatusDebugFlags
              && v16
              && v16 != 294
              && v16 - 298 > 1
              && v16 < 0xFFFFFFED
              && v16 != -1073741608
              && v16 != -1073741802
              && v16 != -1073741807
              && v16 + 2147483643 > 1
              && v16 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v16, 0x310796u);
            }
            NtfsRaiseStatusInternal(a1, v16, 0, 0, 3213206LL);
          }
        }
      }
      v1 = v100;
      v7 = v78;
    }
  }
  v17 = *(_QWORD *)(a1 + 392);
  v83 = v17;
  if ( !v17 )
    goto LABEL_15;
  v25 = *(_DWORD *)(v2 + 8);
  v26 = v25 == 5 || *(_DWORD *)(*(_QWORD *)v7 + 88LL) == v25;
  if ( !v26 || v8 == *(_QWORD *)(*(_QWORD *)(v8 + 16) + 6248LL) || !v6 || (_DWORD)v103 )
  {
    if ( v1 )
    {
      if ( !*(_QWORD *)(v1 + 528) )
        TxfSetUpNtfsPtrs(v1, 0LL, 0);
    }
    else if ( !*(_QWORD *)(v2 + 328) )
    {
      *(_QWORD *)(v2 + 328) = TxfCreateTxfFcb(
                                *(_QWORD *)(v2 + 96),
                                (volatile signed __int32 *)v8,
                                (_QWORD *)(v2 + 8),
                                *(_WORD *)(v2 + 4) & 0x400,
                                0,
                                0);
    }
    v18 = *(_QWORD *)(v2 + 328);
    v77 = v18;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 136), 1u);
    LOBYTE(v105) = 1;
    if ( (_DWORD)v103 && v17 != *(_QWORD *)(v18 + 24) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
      LOBYTE(v105) = 0;
LABEL_15:
      v18 = *(_QWORD *)(v2 + 328);
      v77 = v18;
      if ( !(_BYTE)v105 && v18 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 136), 1u);
        LOBYTE(v105) = 1;
      }
      v19 = v100;
      if ( !*(_BYTE *)v9 )
      {
        if ( v18
          && (*(_DWORD *)(v18 + 4) & 0x4200000) != 0
          && (v100 && *(_DWORD *)(v100 + 256) == 128 || (*(_DWORD *)(v2 + 176) & 0x10000000) == 0)
          && (v17 == *(_QWORD *)(v18 + 24) || !v17) )
        {
          v24 = *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL);
          if ( (*(_DWORD *)(v24 + 24) & 0x2000000) != 0 )
          {
            *(_DWORD *)(v24 + 20) &= ~0x20u;
            LODWORD(v102) = v102 & 0xFFFFFFDF;
          }
          if ( (v102 & 0x20) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x280FDAu);
            Status = -1072103356;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x280FDAu);
            ExRaiseStatus(-1072103356);
          }
        }
        if ( !*(_BYTE *)v9 )
        {
          if ( v19 )
          {
            v20 = *(_QWORD *)(v19 + 528);
            if ( v20 )
            {
              if ( (*(_DWORD *)(v20 + 24) & 0x1000) != 0 )
              {
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v2 + 112)) )
                {
                  *(_DWORD *)(a1 + 4) |= 0x10000u;
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625515LL);
                }
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v19 + 528) + 64LL)
                                                                      + 136LL)) )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v19 + 184) + 328LL) + 136LL));
                  ExAcquireResourceExclusiveLite(
                    *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v19 + 184) + 328LL) + 136LL),
                    1u);
                }
                LOBYTE(v105) = 0;
                TxfPublishCommittedChangesToDefaultReaderSection(a1, v19);
              }
            }
          }
        }
      }
      if ( !v17 )
      {
        if ( v19 )
        {
          v21 = *(_QWORD *)(v19 + 528);
          if ( v21 )
          {
            if ( v6 && !(_DWORD)v103 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
            {
              v84 = *(_QWORD *)(v19 + 528);
              if ( *(_QWORD *)(v21 + 112) )
              {
                if ( (_BYTE)v105 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v21 + 64) + 136LL));
                  LOBYTE(v105) = 0;
                }
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v2 + 112)) )
                {
                  *(_DWORD *)(a1 + 428) |= 0x10000u;
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625568LL);
                }
                v22 = v19 + 288;
                if ( *(_QWORD *)(*(_QWORD *)(v19 + 288) + 16LL) )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v19 + 212));
                  v86 = v19;
                  Status = NtfsFlushUserStream(a1, v19, 0LL, 0, 0);
                  NtfsNormalizeAndCleanupTransaction(a1, &Status);
                  if ( (*(_DWORD *)(v19 + 200) & 0x200) != 0 )
                  {
                    NtfsWriteFileSizes(a1, v19, 0LL, 1, 1, 1);
                    v22 = v19 + 288;
                  }
                  NtfsPurgeCacheSection(a1, v19, 0LL, 0LL, 0);
                  _InterlockedDecrement((volatile signed __int32 *)(v19 + 212));
                  v86 = 0LL;
                  v21 = v84;
                }
                LOBYTE(v67) = 1;
                NtfsDeleteInternalAttributeStream(a1, v19, v67, 0LL);
              }
              else
              {
                v22 = v19 + 288;
              }
              if ( !(_BYTE)v105 )
              {
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v21 + 64) + 136LL), 1u);
                LOBYTE(v105) = 1;
              }
              if ( *(_QWORD *)(v21 + 112) )
              {
                v68 = *(_DWORD **)v22;
                if ( !*(_DWORD *)(*(_QWORD *)v22 + 64LL) )
                {
                  if ( (v68[17] & 1) != 0 )
                    *(_WORD *)v68 = 0;
                  else
                    ExFreeToLookasideListEx(&NtfsScbNonpagedLookasideList, v68);
                }
                *(_QWORD *)v22 = **(_QWORD **)(v21 + 112);
                ExFreeToLookasideListEx(&TxfDefaultReaderSectionLookasideList, *(PVOID *)(v21 + 112));
                *(_QWORD *)(v21 + 112) = 0LL;
              }
              v23 = *(_QWORD *)(v21 + 56);
              if ( v23 )
              {
                _InterlockedOr((volatile signed __int32 *)(v23 + 8), 1u);
                v21 = v84;
              }
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v21 + 64) + 136LL));
              LOBYTE(v105) = 0;
            }
          }
        }
      }
      goto LABEL_325;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
    LOBYTE(v105) = 0;
    Status = NtfsUpgradeFileSecurity(a1, v2, 0LL);
    if ( Status )
      goto LABEL_325;
    if ( v85 != *(_DWORD *)(a1 + 24) )
      NtfsCheckpointCurrentTransaction(a1);
    v18 = *(_QWORD *)(v2 + 328);
    v77 = v18;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 136), 1u);
    LOBYTE(v105) = 1;
    if ( (v6 || (v27 = *(_QWORD *)(v18 + 24)) != 0 && v27 == v17) && (*(_DWORD *)(a1 + 428) & 2) == 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
      LOBYTE(v105) = 0;
      TxfPrepareFileForTxfLogging(a1, *(_QWORD *)(a1 + 392), v2, (_DWORD)v101, v4, 1, 0, v85 != 0);
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
      LOBYTE(v105) = 0;
    }
    if ( v4
      && v6
      && v107
      && (*(_DWORD *)(v9 + 16) & 0x1000) != 0
      && v101
      && v100
      && (!*(_WORD *)(v100 + 264) || *(_DWORD *)(v100 + 256) != 128) )
    {
      v36 = TxfPrepareFileForPotentialTxLinkDelete(a1, v101);
      Status = v36;
      if ( v36 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v36 < 0xFFFFFFED
          && v36 != -1073741802
          && v36 != -1073741807
          && (unsigned int)(v36 + 2147483643) > 1
          && v36 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v36, 0x280BDEu);
        }
        ExRaiseStatus(Status);
      }
      *(_DWORD *)(v4 + 192) |= 1u;
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 136), 1u);
    LOBYTE(v105) = 1;
    if ( v6 )
    {
      if ( *(_DWORD *)(v2 + 284) )
      {
        if ( v2 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 96) + 32LL) + 184LL) )
        {
          v61 = *(_QWORD *)(*(_QWORD *)(v18 + 40) + 96LL);
          if ( !v61 || v2 != *(_QWORD *)(v61 + 184) )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2624517LL);
        }
      }
      v31 = *(_DWORD *)(v18 + 4);
      if ( (v31 & 1) != 0 )
      {
        if ( (v102 & 6) != 0 )
          *(_DWORD *)(v18 + 4) = v31 | 0x4000000;
        if ( (*(_DWORD *)(v2 + 4) & 0x1800000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v17 + 16), 4u);
          v2 = v98;
          v17 = v83;
        }
      }
      else
      {
        if ( !*(_BYTE *)v9 && (v100 && *(_DWORD *)(v100 + 256) == 128 || (*(_DWORD *)(v2 + 176) & 0x10000000) == 0) )
        {
          v43 = *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL);
          if ( (*(_DWORD *)(v43 + 24) & 0x2000000) != 0 )
          {
            *(_DWORD *)(v43 + 20) &= ~0x20u;
            LODWORD(v102) = v102 & 0xFFFFFFDF;
          }
          if ( (v102 & 0x20) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x280C25u);
            Status = -1072103356;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x280C25u);
            ExRaiseStatus(-1072103356);
          }
        }
        v32 = 0LL;
        v95 = 0LL;
LABEL_102:
        if ( v32 )
          v33 = (_QWORD *)v32[21];
        else
          v33 = *(_QWORD **)(v2 + 64);
        while ( v33 != (_QWORD *)(v2 + 64) )
        {
          v32 = v33 - 21;
          v74 = v33 - 21;
          v34 = v33[45];
          if ( !v34 || (*(_DWORD *)(v34 + 24) & 6) == 0 )
          {
            v95 = v33 - 21;
            v35 = *((_DWORD *)v32 + 64);
            if ( v35 == 128 && *(_WORD *)v32 == 1797
              || v35 == 160
              && *((_WORD *)v32 + 132) == 8
              && (v62 = memcmp((const void *)v32[34], L"$I30", 8uLL), v32 = v74, !v62)
              && (unsigned __int16)(*v74 - 1795) <= 1u )
            {
              if ( FsRtlCurrentOplock((POPLOCK)v32 + 11) )
              {
                v63 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
                v89 = v63;
                *(_DWORD *)(v63 + 16) |= 0x80000u;
                *(_QWORD *)(v63 + 40) = *(_QWORD *)(v2 + 8);
                *(_BYTE *)(v63 + 48) = 0;
                ExRaiseStatus(-1073741608);
              }
              v32 = v74;
            }
            goto LABEL_102;
          }
          v33 = (_QWORD *)*v33;
        }
        v89 = TxfSearchAddTxfFcbCleanupList(a1, v18, 1, 0, 0);
        *(_DWORD *)(v89 + 16) |= 0x800u;
        *(_DWORD *)(v18 + 4) |= 1u;
        *(_QWORD *)(v18 + 24) = v17;
        if ( (*(_DWORD *)(v2 + 4) & 0x1800000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v17 + 16), 4u);
          v2 = v98;
          v17 = v83;
        }
        if ( (v102 & 6) != 0 )
          *(_DWORD *)(v18 + 4) |= 0x4000000u;
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v18 + 40) + 16LL) + 6176LL));
        ++*(_WORD *)(v18 + 16);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v18 + 40) + 16LL) + 6176LL));
        TxfTransAddTxfFcbToPendingList(v17, v18);
        if ( *(_QWORD *)(v2 + 296) )
          NtfsFreeFcbUsnRecord(a1, (__int64 *)va);
        *(_DWORD *)(v18 + 4) &= ~0x10000u;
        if ( (*(_DWORD *)(a1 + 428) & 2) == 0 )
        {
          *(_DWORD *)(v89 + 16) &= ~0x800u;
          *(_DWORD *)(*(_QWORD *)(v2 + 328) + 148LL) |= 0x400000u;
          if ( v104 )
          {
            if ( v101 )
            {
              v37 = v101[3];
              if ( v37 )
              {
                v80 = v101 + 24;
                v38 = v101[24];
                if ( (*((_BYTE *)v38 + 65) & 3) != 2 )
                {
                  *(_QWORD *)&DestinationString.Length = 0LL;
                  DestinationString.Buffer = 0LL;
                  v39 = *((unsigned __int16 *)v37 + 328);
                  v40 = v39 + 2 * *((unsigned __int8 *)v38 + 64);
                  v41 = v40;
                  v75 = v101 + 24;
                  if ( v39 > 2 )
                  {
                    v41 = v40 + 2;
                    LOWORD(v40) = v40 + 2;
                    v75 = v101 + 24;
                  }
                  if ( v41 > 0xFFFE )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x280CCFu);
                    NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 2624719LL);
                  }
                  DestinationString.MaximumLength = v40;
                  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PoolType, v41, 0x30667854u);
                  DestinationString.Buffer = PoolWithTag;
                  if ( PoolWithTag )
                  {
                    RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)v101[3] + 41);
                    if ( *((_WORD *)v101[3] + 328) <= 2u )
                    {
                      v42 = v80;
                    }
                    else
                    {
                      RtlAppendUnicodeToString(&DestinationString, L"\\");
                      v42 = v75;
                      v80 = v75;
                    }
                    memmove(
                      (char *)DestinationString.Buffer + DestinationString.Length,
                      (char *)*v42 + 66,
                      2LL * *((unsigned __int8 *)*v42 + 64));
                    DestinationString.Length += 2 * *((unsigned __int8 *)*v80 + 64);
                    ExFreePoolWithTag(DestinationString.Buffer, 0);
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(v18 + 4) & 1) != 0 && *(_QWORD *)(v18 + 24) == v17 && (*(_DWORD *)(a1 + 428) & 2) == 0 )
    {
      Status = TxfSavepointProcessing(a1, v17, v2, 0, 0LL, 0LL, 1, 1, 1);
      if ( Status )
        goto LABEL_325;
      if ( (*(_DWORD *)(v18 + 4) & 0x8000) == 0 )
        TxfLogFcbInfoRecord(a1, v17, v2, 1, 0, 0LL);
    }
    if ( (*(_DWORD *)(v18 + 4) & 8) == 0 )
    {
      v79 = ExAllocateFromLookasideListEx(&TxfFcbInfoLookasideList);
      memset(v79, 0, 0x50uLL);
      *((_OWORD *)v79 + 1) = *(_OWORD *)(v2 + 128);
      *((_OWORD *)v79 + 2) = *(_OWORD *)(v2 + 144);
      *((_OWORD *)v79 + 3) = *(_OWORD *)(v2 + 160);
      v79[8] = *(_QWORD *)(v2 + 176);
      *((_DWORD *)v79 + 18) = *(_DWORD *)(v2 + 280);
      v28 = (_QWORD *)(v18 + 88);
      v29 = *(_QWORD *)(v18 + 88);
      if ( *(_QWORD *)(v29 + 8) != v18 + 88 )
        __fastfail(3u);
      *v79 = v29;
      v79[1] = v28;
      *(_QWORD *)(v29 + 8) = v79;
      *v28 = v79;
      *(_DWORD *)(v18 + 4) |= 8u;
      *((_WORD *)v79 + 39) |= 1u;
    }
    v44 = v100;
    if ( v100 )
    {
      v45 = *(_QWORD *)(v100 + 528);
      v81 = v45;
      v84 = v45;
      v92 = 0LL;
      if ( v45 )
      {
        v46 = *(_QWORD *)(v45 + 56);
        v76 = v46;
        v92 = v46;
        while ( v46 )
        {
          if ( !*(_WORD *)(v46 + 304) || (*(_DWORD *)(v46 + 8) & 0x2000) == 0 )
          {
            if ( (*(_DWORD *)(v46 + 8) & 0x2001) != 0 )
            {
              v46 = 0LL;
              v76 = 0LL;
              v92 = 0LL;
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v46 + 4));
              v2 = v98;
              v45 = v84;
              v81 = v84;
              v17 = v83;
            }
            break;
          }
          v46 = *(_QWORD *)(v46 + 32);
          v76 = v46;
          v92 = v46;
        }
        v90 = v46;
        if ( v46 )
        {
          v82 = *(_DWORD *)(v46 + 8);
          Entry = (PVOID)v46;
        }
      }
      else
      {
        v46 = 0LL;
        v76 = 0LL;
        v90 = 0LL;
      }
      if ( (*(_DWORD *)(a1 + 428) & 4) == 0
        && *(_DWORD *)(v44 + 256) == 128
        && (((*(_BYTE *)(v45 + 24) & 1) == 0) & !_bittest(&v82, 0xFu)) != 0 )
      {
        TxfFlushStreamForOpenProcessing(a1, v44, &v82, (__int64 *)va1, &v86);
        v44 = v100;
        *(_DWORD *)(*(_QWORD *)(v100 + 528) + 24LL) |= 0x80000000;
        v46 = v76;
      }
      if ( !v46 )
      {
        TxfCreateTxfVscb(a1, v44, 1, 0);
        v93 = 0LL;
        if ( v81 )
        {
          v46 = *(_QWORD *)(v81 + 56);
          v76 = v46;
          v93 = v46;
          while ( v46 )
          {
            if ( !*(_WORD *)(v46 + 304) || (*(_DWORD *)(v46 + 8) & 0x2000) == 0 )
            {
              if ( (*(_DWORD *)(v46 + 8) & 0x2001) != 0 )
              {
                v46 = 0LL;
                v76 = 0LL;
                v93 = 0LL;
              }
              else
              {
                _InterlockedIncrement((volatile signed __int32 *)(v46 + 4));
                v2 = v98;
                v17 = v83;
              }
              break;
            }
            v46 = *(_QWORD *)(v46 + 32);
            v76 = v46;
            v93 = v46;
          }
          v90 = v46;
        }
        else
        {
          v46 = 0LL;
          v76 = 0LL;
          v90 = 0LL;
        }
        Entry = (PVOID)v46;
      }
      v47 = *(_DWORD *)(v46 + 8) | v82;
      *(_DWORD *)(v46 + 8) = v47;
      if ( (*(_DWORD *)(v18 + 4) & 1) == 0 || *(_QWORD *)(v18 + 24) != v17 )
      {
LABEL_195:
        v44 = v100;
        goto LABEL_196;
      }
      if ( (v47 & 2) != 0 )
      {
        Status = TxfSavepointProcessing(a1, v17, v2, v100, (__int64)v101, 0LL, (unsigned __int8)v105, 1, 1);
        if ( Status )
          goto LABEL_325;
        if ( *(_DWORD *)(a1 + 24) != v85 )
          NtfsCheckpointCurrentTransaction(a1);
        goto LABEL_195;
      }
      v89 = TxfSearchAddTxfFcbCleanupList(a1, v18, 1, 0, 0);
      _InterlockedIncrement((volatile signed __int32 *)(v76 + 4));
      _InterlockedOr((volatile signed __int32 *)(v76 + 8), 2u);
      v52 = v90;
      v53 = v89;
      *(_QWORD *)(v89 + 24) = v90;
      *(_DWORD *)(v53 + 16) |= 0x400u;
      v54 = v84;
      v55 = *(_DWORD *)(v84 + 24) | 0x20;
      *(_DWORD *)(v84 + 24) = v55;
      v44 = v100;
      if ( (*(_DWORD *)(a1 + 428) & 4) != 0 || *(_DWORD *)(v100 + 256) != 128 || (v55 & 1) != 0 )
      {
        v2 = v98;
        v18 = v77;
        v17 = v83;
      }
      else
      {
        if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v100 + 184) + 112LL)) )
        {
          *(_DWORD *)(a1 + 428) |= 0x10000u;
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625076LL);
        }
        v56 = v83;
        if ( *(_QWORD *)(v83 + 320) != v83 + 320 )
        {
          _InterlockedOr((volatile signed __int32 *)(v52 + 8), 0x100u);
          v56 = v83;
        }
        v57 = *(_DWORD *)(v54 + 24);
        v58 = v100;
        if ( (v57 & 8) == 0 )
          TxfLogCurrentAttrSizesUndo(a1, v56, v100, 1);
        ExReleaseResourceLite(*(PERESOURCE *)(v77 + 136));
        LOBYTE(v105) = 0;
        LOBYTE(v59) = 1;
        NtfsDeleteInternalAttributeStream(a1, v58, v59, 0LL);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v77 + 136), 1u);
        LOBYTE(v105) = 1;
        _InterlockedIncrement((volatile signed __int32 *)(v58 + 212));
        v86 = v58;
        v60 = (volatile signed __int32 *)(v58 + 212);
        if ( !*(_QWORD *)(v84 + 112)
          && (*(_DWORD *)(v58 + 208) && (unsigned int)(*(_DWORD *)(v58 + 212) - 1) > *(_DWORD *)(v84 + 32)
           || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v58 + 288) + 16LL), 0LL)) )
        {
          v60 = (volatile signed __int32 *)(v58 + 212);
          if ( *(_DWORD *)(*(_QWORD *)(v58 + 288) + 64LL) )
          {
            v64 = ExAllocateFromLookasideListEx(&TxfDefaultReaderSectionLookasideList);
            v65 = v84;
            *(_QWORD *)(v84 + 112) = v64;
            *v64 = *(_QWORD *)(v58 + 288);
            *(_QWORD *)(*(_QWORD *)(v65 + 112) + 8LL) = v58;
            v66 = ExAllocateFromLookasideListEx(&NtfsScbNonpagedLookasideList);
            *(_QWORD *)(v58 + 288) = v66;
            memset(v66, 0, 0x48uLL);
            **(_WORD **)(v58 + 288) = 1799;
            *(_WORD *)(*(_QWORD *)(v58 + 288) + 2LL) = 72;
            *(_QWORD *)(*(_QWORD *)(v58 + 288) + 40LL) = *(_QWORD *)(v58 + 192);
            *(_DWORD *)(*(_QWORD *)(v58 + 288) + 68LL) = 0;
            v60 = (volatile signed __int32 *)(v58 + 212);
          }
        }
        NtfsCheckpointCurrentTransaction(a1);
        _InterlockedDecrement(v60);
        v86 = 0LL;
        *(_DWORD *)(v89 + 16) &= ~0x400u;
        v2 = v98;
        v18 = v77;
        v17 = v83;
        v44 = v100;
      }
    }
LABEL_196:
    if ( v107 )
    {
      v94 = 0LL;
      if ( !(_BYTE)v105 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 136), 1u);
        LOBYTE(v105) = 1;
        v44 = v100;
      }
      v48 = *(_WORD *)(v4 + 70);
      if ( v6 )
      {
        if ( v48 <= 0xFFFDu )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190025, 0x280F21u);
          NtfsRaiseStatusInternal(a1, -1072103387, 0, 0, 2625313LL);
        }
        *(_WORD *)(v4 + 70) = -1;
        v48 = -1;
      }
      else if ( v48 == 0xFFFE )
      {
        if ( v17 == *(_QWORD *)(v18 + 24) )
        {
          *(_WORD *)(v4 + 70) = -1;
          v48 = -1;
        }
        else
        {
          *(_WORD *)(v4 + 70) = 0;
          v48 = 0;
        }
      }
      v49 = *(_QWORD *)(v44 + 528);
      v84 = v49;
      v50 = *(_QWORD *)(v49 + 56);
      v94 = v50;
      if ( v48 != 0xFFFF )
      {
        while ( 1 )
        {
          if ( !v50 )
            goto LABEL_303;
          if ( *(_WORD *)(v50 + 304) <= v48 || (*(_DWORD *)(v50 + 8) & 1) != 0 )
            break;
          v50 = *(_QWORD *)(v50 + 32);
          v94 = v50;
        }
        if ( *(_WORD *)(v50 + 304) != v48 )
        {
LABEL_303:
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190022, 0x280F5Fu);
          NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625375LL);
        }
        if ( v48 )
        {
          if ( (*(_DWORD *)(v50 + 8) & 0x2000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0190023, 0x280F72u);
            NtfsRaiseStatusInternal(a1, -1072103389, 0, 0, 2625394LL);
          }
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(v50 + 16) + 24LL) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190022, 0x280F69u);
          NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625385LL);
        }
      }
      if ( v48 && *(_QWORD *)(*(_QWORD *)(v49 + 64) + 24LL) != *(_QWORD *)(a1 + 392) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190024, 0x280F7Du);
        NtfsRaiseStatusInternal(a1, -1072103388, 0, 0, 2625405LL);
      }
      if ( !v4 )
        v48 = -1;
      TxfFo = TxfCreateTxfFo(a1, v48, v50, v6);
      *v107 = TxfFo;
      ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
      LOBYTE(v105) = 0;
      if ( v6 && v104 )
        *(_DWORD *)(v104 + 80) &= ~0x10u;
    }
    goto LABEL_15;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019003F, 0x280B16u);
  Status = -1072103361;
  v18 = 0LL;
LABEL_325:
  if ( v86 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v86 + 212));
    v18 = v77;
  }
  v69 = (volatile signed __int32 *)Entry;
  if ( Entry )
  {
    v71 = *((_QWORD *)Entry + 2);
    if ( v71 )
      v18 = *(_QWORD *)(v71 + 64);
    else
      v18 = 0LL;
    v72 = v105;
    do
    {
      v73 = 0LL;
      if ( v18 && !v72 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 136), 1u);
        v72 = 1;
      }
      _InterlockedDecrement(v69 + 1);
      if ( !*((_DWORD *)v69 + 1) )
      {
        v73 = (volatile signed __int32 *)*((_QWORD *)v69 + 5);
        TxfDeleteTxfVscb((PVOID)v69);
        v72 = 0;
      }
      v69 = v73;
    }
    while ( v73 );
    if ( v72 && v18 )
      goto LABEL_329;
  }
  else if ( (_BYTE)v105 )
  {
LABEL_329:
    ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
  }
  return (unsigned int)Status;
}
