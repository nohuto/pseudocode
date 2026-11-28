/*
 * XREFs of TxfRollforwardUndo @ 0x14010E488
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x14010ABFC (TxfFsctlRollforwardUndo.c)
 *     TxfInitializeVolume @ 0x1401FCA98 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     TxfHandleRecoveryError @ 0x140038C24 (TxfHandleRecoveryError.c)
 *     TxfRmInForcedRecovery @ 0x140039170 (TxfRmInForcedRecovery.c)
 *     TxfHardErrorFcn @ 0x14003AFFC (TxfHardErrorFcn.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x14004B0F0 (McTemplateU0spj_EtwWriteTransfer.c)
 *     Feature_3859251513__private_IsEnabledDeviceUsageNoInline @ 0x140052C10 (Feature_3859251513__private_IsEnabledDeviceUsageNoInline.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1400541C4 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfCreateIrpContextForRecovery @ 0x1400BA090 (TxfCreateIrpContextForRecovery.c)
 *     TxfCreateKtmResourceManagerObject @ 0x140106AF0 (TxfCreateKtmResourceManagerObject.c)
 *     NtfsFlushUserStream @ 0x140154170 (NtfsFlushUserStream.c)
 *     TxfDereferenceTransaction @ 0x140190424 (TxfDereferenceTransaction.c)
 *     TxfFlushToLsn @ 0x140231368 (TxfFlushToLsn.c)
 *     TxfTransMgrAbort @ 0x14026216C (TxfTransMgrAbort.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x14027A5C4 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x140288FEC (TxfActOnAllDirtyFilesInRm.c)
 *     TxfScanForHighestTxfFileId @ 0x1402936A8 (TxfScanForHighestTxfFileId.c)
 */

__int64 __fastcall TxfRollforwardUndo(__int64 a1)
{
  int v2; // eax
  __int64 result; // rax
  int MarshallingArea; // ebx
  __int64 v5; // r14
  __int64 v6; // rsi
  int v7; // r13d
  unsigned int v8; // r9d
  _QWORD *v9; // rsi
  _QWORD *v10; // rbx
  _QWORD *v11; // r14
  unsigned int v12; // r9d
  int v13; // r8d
  char v14; // r8
  int KtmResourceManagerObject; // eax
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r15
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  char v24; // r14
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // eax
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  int cbMarshallingBuffer; // [rsp+20h] [rbp-358h]
  _QWORD *v40; // [rsp+50h] [rbp-328h] BYREF
  __int64 v41[3]; // [rsp+58h] [rbp-320h] BYREF
  _QWORD *v42; // [rsp+70h] [rbp-308h]
  __int64 v43; // [rsp+78h] [rbp-300h] BYREF
  _OWORD v44[2]; // [rsp+80h] [rbp-2F8h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-2D8h]
  int v46[164]; // [rsp+B0h] [rbp-2C8h] BYREF

  v41[1] = a1;
  memset(v44, 0, sizeof(v44));
  v45 = 0LL;
  memset(v46, 0, 0x288uLL);
  v41[2] = (__int64)v46;
  v41[0] = CLFS_LSN_NULL_EXT;
  v2 = *(_DWORD *)(a1 + 128);
  if ( (v2 & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x300512u);
    return 3221225485LL;
  }
  if ( (v2 & 2) != 0 )
  {
    result = TxfCreateIrpContextForRecovery(a1, (__int64)v46, (__int64)v44);
    if ( (int)result < 0 )
      return result;
    *(_DWORD *)(a1 + 128) |= 4u;
    MarshallingArea = TxfScanForHighestTxfFileId((unsigned int)v46);
    if ( MarshallingArea >= 0 || !TxfRmInForcedRecovery(a1) )
    {
      v6 = 0x800000041LL;
      v5 = 0x408000001LL;
      v7 = 2097219;
LABEL_32:
      if ( MarshallingArea >= 0 )
      {
        if ( (*(_DWORD *)(a1 + 128) & 0x200) != 0 )
        {
          NtfsPurgeFileRecordCache((__int64)v46);
          v46[1] |= 0x200u;
          MarshallingArea = ClfsSetEndOfLog(*(PLOG_FILE_OBJECT *)(a1 + 496), (PCLFS_LSN)(a1 + 456));
          v46[1] &= ~0x200u;
          if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfRecovery.c",
              1371,
              "Status",
              MarshallingArea);
            if ( MarshallingArea == -1073741801
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( MarshallingArea == -1072037845
                   || MarshallingArea == -1073741202
                   || MarshallingArea == -1073741435
                   || MarshallingArea == -1073741496
                   || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                   && _bittest64(&v6, MarshallingArea + 1073741667)
                   || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                   && _bittest(&v7, MarshallingArea + 1073741811)
                   || MarshallingArea == -2147483626
                   || MarshallingArea == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            MarshallingArea = TxfHandleRecoveryError((__int64)v46, a1, 2u, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v8 = 3147105;
            goto LABEL_34;
          }
          NtfsPurgeFileRecordCache((__int64)v46);
          v46[1] |= 0x200u;
          ClfsDeleteMarshallingArea(*(PVOID *)(a1 + 512));
          MarshallingArea = ClfsCreateMarshallingArea(
                              *(PLOG_FILE_OBJECT *)(a1 + 496),
                              PoolType,
                              0LL,
                              0LL,
                              0x40000u,
                              0xAu,
                              0x14u,
                              (PVOID *)(a1 + 512));
          v46[1] &= ~0x200u;
          if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfRecovery.c",
              1403,
              "Status",
              MarshallingArea);
            if ( MarshallingArea == -1073741801
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( MarshallingArea == -1072037845
                   || MarshallingArea == -1073741202
                   || MarshallingArea == -1073741435
                   || MarshallingArea == -1073741496
                   || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                   && _bittest64(&v6, MarshallingArea + 1073741667)
                   || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                   && _bittest(&v7, MarshallingArea + 1073741811)
                   || MarshallingArea == -2147483626
                   || MarshallingArea == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            MarshallingArea = TxfHandleRecoveryError((__int64)v46, a1, 2u, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v8 = 3147137;
            goto LABEL_34;
          }
          *(_DWORD *)(a1 + 128) &= ~0x200u;
        }
        LOBYTE(cbMarshallingBuffer) = 0;
        MarshallingArea = NtfsFlushUserStream(v46, *(_QWORD *)(a1 + 280), 0LL, 0LL, cbMarshallingBuffer);
        if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "TxfRecovery.c",
            1430,
            "Status",
            MarshallingArea);
          if ( MarshallingArea == -1073741801
            || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( MarshallingArea == -1072037845
                 || MarshallingArea == -1073741202
                 || MarshallingArea == -1073741435
                 || MarshallingArea == -1073741496
                 || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                 && _bittest64(&v6, MarshallingArea + 1073741667)
                 || (unsigned int)(MarshallingArea + 1073741811) <= 0x15 && _bittest(&v7, MarshallingArea + 1073741811)
                 || MarshallingArea == -2147483626
                 || MarshallingArea == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          MarshallingArea = TxfHandleRecoveryError((__int64)v46, a1, 4u, MarshallingArea, 0LL);
        }
        if ( MarshallingArea >= 0 )
        {
          v9 = *(_QWORD **)(a1 + 168);
          v42 = v9;
          while ( 1 )
          {
            v10 = v9;
            if ( v9 == (_QWORD *)(a1 + 168) )
              break;
            v11 = v9 - 15;
            v40 = v9 - 15;
            v9 = (_QWORD *)*v9;
            v42 = v9;
            if ( (*(_DWORD *)(v10 - 13) & 9) != 1 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(v10 - 12) + 80LL), 1u);
              *((_DWORD *)v10 + 79) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(v10 - 12) + 80LL));
              MarshallingArea = TxfTransMgrAbort(v46, v11);
              if ( !(unsigned int)Feature_3859251513__private_IsEnabledDeviceUsageNoInline()
                || MarshallingArea >= 0
                || !TxfRmInForcedRecovery(a1) )
              {
                TxfDereferenceTransaction(&v40, 0LL);
              }
              if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
              {
                v12 = 3147237;
LABEL_107:
                v13 = MarshallingArea;
LABEL_108:
                TxfHardErrorFcn((__int64)v46, a1, v13, v12);
LABEL_109:
                v14 = 0;
                goto LABEL_182;
              }
            }
          }
          TxfProcessTxfVscbDereferencesForEOT(a1);
          KtmResourceManagerObject = TxfCreateKtmResourceManagerObject((__int64)v46, a1);
          MarshallingArea = KtmResourceManagerObject;
          if ( KtmResourceManagerObject < 0 )
          {
            v12 = 3147258;
LABEL_113:
            v13 = KtmResourceManagerObject;
            goto LABEL_108;
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
          v14 = 1;
          v16 = *(_QWORD *)(a1 + 152);
          v40 = (_QWORD *)v16;
          v17 = v16;
          v18 = v16;
          v19 = v16;
          while ( v17 && (*(_DWORD *)(v18 + 16) & 0x2000) != 0 )
          {
            v16 = *(_QWORD *)(v19 + 104);
            v18 = v16;
            v17 = v16;
            v40 = (_QWORD *)v16;
            v19 = v16;
          }
          while ( v16 )
          {
            if ( !v14 )
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
            v20 = v16;
            v43 = v16;
            v16 = *(_QWORD *)(v16 + 104);
            v40 = (_QWORD *)v16;
            v21 = v16;
            v22 = v16;
            v23 = v16;
            while ( v21 && (*(_DWORD *)(v22 + 16) & 0x2000) != 0 )
            {
              v16 = *(_QWORD *)(v23 + 104);
              v22 = v16;
              v21 = v16;
              v40 = (_QWORD *)v16;
              v23 = v16;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
            v24 = 1;
            if ( (*(_DWORD *)(v20 + 16) & 0x4001) != 0 && *(_QWORD *)(v20 + 240) )
            {
              if ( (*(_DWORD *)(v20 + 16) & 0x4001) == 0x4001 )
              {
                v24 = 0;
              }
              else
              {
                if ( !TxfRmInForcedRecovery(a1) )
                {
                  if ( (v46[4] & 0x100000) == 0
                    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
                  {
                    McTemplateU0spj_EtwWriteTransfer(v25, &txfrecovery_c1638, "TxfRollforwardUndo", a1, a1 + 672);
                  }
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x30066Eu);
                  MarshallingArea = -1072103418;
                  goto LABEL_109;
                }
                DbgPrintEx(
                  0x82u,
                  0,
                  "%s:%d -- TxF corruption detected, %s == 0x%x",
                  "TxfRecovery.c",
                  1650,
                  "Status",
                  MarshallingArea);
                if ( MarshallingArea == -1073741801
                  || (v26 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v26 <= 0x22)
                  && (v27 = 0x408000001LL, _bittest64(&v27, v26)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( MarshallingArea == -1072037845
                       || MarshallingArea == -1073741202
                       || MarshallingArea == -1073741435
                       || MarshallingArea == -1073741496
                       || (v28 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v28 <= 0x23)
                       && (v29 = 0x800000041LL, _bittest64(&v29, v28))
                       || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                       && _bittest(&v7, MarshallingArea + 1073741811)
                       || MarshallingArea == -2147483626
                       || MarshallingArea == -1072037841 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                KtmResourceManagerObject = TxfHandleRecoveryError((__int64)v46, a1, 8u, 0xC0190006, v20);
                MarshallingArea = KtmResourceManagerObject;
                if ( KtmResourceManagerObject < 0 )
                {
                  v12 = 3147387;
                  goto LABEL_113;
                }
              }
            }
            if ( *(_QWORD *)(v20 + 88) != v20 + 88 )
            {
              if ( !TxfRmInForcedRecovery(a1) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v46, 0xC0190030, 0x3006A1u);
                ExRaiseStatus(-1072103376);
              }
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfRecovery.c",
                1700,
                "Status",
                MarshallingArea);
              if ( MarshallingArea == -1073741801
                || (v30 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v30 <= 0x22)
                && (v31 = 0x408000001LL, _bittest64(&v31, v30)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( MarshallingArea == -1072037845
                     || MarshallingArea == -1073741202
                     || MarshallingArea == -1073741435
                     || MarshallingArea == -1073741496
                     || (v32 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v32 <= 0x23)
                     && (v33 = 0x800000041LL, _bittest64(&v33, v32))
                     || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                     && _bittest(&v7, MarshallingArea + 1073741811)
                     || MarshallingArea == -2147483626
                     || MarshallingArea == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              v34 = TxfHandleRecoveryError((__int64)v46, a1, 0x10u, 0xC0190030, v20);
              MarshallingArea = v34;
              if ( v34 < 0 )
              {
                TxfHardErrorFcn((__int64)v46, a1, v34, 0x3006ADu);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v46, 0xC0190030, 0x3006AEu);
                ExRaiseStatus(-1072103376);
              }
            }
            if ( v24 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v20 + 24) + 80LL), 1u);
              *(_DWORD *)(v20 + 436) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v20 + 24) + 80LL));
              MarshallingArea = TxfTransMgrAbort(v46, v20);
              TxfDereferenceTransaction(&v43, 0LL);
              if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
              {
                v12 = 3147477;
                goto LABEL_107;
              }
            }
            v14 = 0;
          }
LABEL_182:
          if ( v14 )
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
          if ( MarshallingArea >= 0 || TxfRmInForcedRecovery(a1) )
          {
            ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            v41[0] = _InterlockedCompareExchange64(
                       (volatile signed __int64 *)(a1 + 464),
                       NtfsLarge0.QuadPart,
                       NtfsLarge0.QuadPart);
            ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            TxfFlushToLsn(a1, v41[0]);
            TxfUpdateHighestFlushedLsn(a1, (const CLFS_LSN *)v41);
            MarshallingArea = TxfActOnAllDirtyFilesInRm((int)v46, a1, (__int64)v41, 0LL);
            if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
            {
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfRecovery.c",
                1799,
                "Status",
                MarshallingArea);
              if ( MarshallingArea == -1073741801
                || (v35 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v35 <= 0x22)
                && (v36 = 0x408000001LL, _bittest64(&v36, v35)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( MarshallingArea == -1072037845
                     || MarshallingArea == -1073741202
                     || MarshallingArea == -1073741435
                     || MarshallingArea == -1073741496
                     || (v37 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v37 <= 0x23)
                     && (v38 = 0x800000041LL, _bittest64(&v38, v37))
                     || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                     && _bittest(&v7, MarshallingArea + 1073741811)
                     || MarshallingArea == -2147483626
                     || MarshallingArea == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              MarshallingArea = TxfHandleRecoveryError((__int64)v46, a1, 0x20u, MarshallingArea, 0LL);
            }
            if ( MarshallingArea >= 0 )
            {
              *(_DWORD *)(a1 + 128) &= ~4u;
              goto LABEL_208;
            }
            v8 = 3147533;
          }
          else
          {
            v8 = 3147496;
          }
        }
        else
        {
          v8 = 3147164;
        }
      }
      else
      {
        v8 = 3147079;
      }
LABEL_34:
      TxfHardErrorFcn((__int64)v46, a1, MarshallingArea, v8);
LABEL_208:
      v46[3] &= ~0x10000u;
      NtfsCleanupIrpContext((__int64)v46, 0);
      return (unsigned int)MarshallingArea;
    }
    DbgPrintEx(
      0x82u,
      0,
      "%s:%d -- TxF corruption detected, %s == 0x%x",
      "TxfRecovery.c",
      1345,
      "Status",
      MarshallingArea);
    v5 = 0x408000001LL;
    if ( MarshallingArea == -1073741801
      || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
    {
      ++*((_DWORD *)TxfData + 3);
      v6 = 0x800000041LL;
      v7 = 2097219;
      goto LABEL_30;
    }
    if ( MarshallingArea == -1072037845
      || MarshallingArea == -1073741202
      || MarshallingArea == -1073741435
      || MarshallingArea == -1073741496 )
    {
      v6 = 0x800000041LL;
    }
    else
    {
      v6 = 0x800000041LL;
      if ( (unsigned int)(MarshallingArea + 1073741667) > 0x23 || !_bittest64(&v6, MarshallingArea + 1073741667) )
      {
        v7 = 2097219;
        if ( ((unsigned int)(MarshallingArea + 1073741811) > 0x15 || !_bittest(&v7, MarshallingArea + 1073741811))
          && MarshallingArea != -2147483626
          && MarshallingArea != -1072037841 )
        {
          goto LABEL_30;
        }
        goto LABEL_28;
      }
    }
    v7 = 2097219;
LABEL_28:
    ++*((_DWORD *)TxfData + 4);
LABEL_30:
    MarshallingArea = TxfHandleRecoveryError((__int64)v46, a1, 1u, MarshallingArea, 0LL);
    goto LABEL_32;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0x40190034u, 0x30051Bu);
  return 1075380276LL;
}
