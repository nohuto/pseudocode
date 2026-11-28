/*
 * XREFs of NtfsWriteUsnJournalChanges @ 0x1401549C0
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1400139E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction @ 0x140014210 (NtfsWriteUsnCloseRecordAndCheckpointTransaction.c)
 *     NtfsCleanupTransaction @ 0x140019440 (NtfsCleanupTransaction.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x140160F20 (NtfsSetFsVolumeObjectIdInfo.c)
 *     NtfsCreateOrGetObjectId @ 0x140161F84 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonQueryInformation @ 0x14016C140 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQuerySecurityInfo @ 0x14016FA20 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryVolumeInfo @ 0x140194750 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetInformation @ 0x1401A2370 (NtfsCommonSetInformation.c)
 *     NtfsSetBasicInfo @ 0x1401A3730 (NtfsSetBasicInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1401A7680 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsMoveLinkToNewDir @ 0x1401D3900 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1401D4878 (NtfsRenameLinkInDir.c)
 *     NtfsCommonSetSecurityInfo @ 0x1401D57C0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteUsnCloseRecord @ 0x1401D7AF0 (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryDirectory @ 0x1401DF780 (NtfsQueryDirectory.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1402060AC (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x14027768C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsWriteUsnReason @ 0x1402A64BC (NtfsWriteUsnReason.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1400285F0 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     FsLibRangeTrackUninitialize @ 0x14012FDBC (FsLibRangeTrackUninitialize.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1401533D0 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsPersistStorageReserveChanges @ 0x140153CB0 (NtfsPersistStorageReserveChanges.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x14027410C (TxfSaveUsnJournalEntryForCommit.c)
 */

void __fastcall NtfsWriteUsnJournalChanges(__int64 a1)
{
  __int64 v2; // r15
  char v3; // r12
  char v4; // r14
  __int64 v5; // rdi
  __int64 v6; // rcx
  int v7; // eax
  int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r13
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // rcx
  __int64 v20; // rcx
  _DWORD *v21; // rcx
  __int64 *i; // rcx
  char v23; // [rsp+30h] [rbp-48h]
  int v24; // [rsp+80h] [rbp+8h]
  __int64 v25; // [rsp+90h] [rbp+18h]

  v2 = 0LL;
  v3 = 0;
  v4 = 0;
  v23 = 0;
  v5 = a1 + 224;
  v6 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(v6 + 4) & 0x80000) != 0
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 40) + 184LL) + 104LL)
                                                     + 64LL))
    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL)
                                                                         + 184LL)
                                                             + 104LL)
                                                 + 64LL)) )
  {
    v8 = 1;
    v7 = 1;
  }
  else
  {
    v7 = 0;
    v8 = 1;
  }
  if ( v7 )
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!FlagOn( IrpContext->Vcb->VcbState, VCB_STATE_USN_JOURNAL_ACTIVE ) |"
                                                    "| NtfsIsExclusiveScb( IrpContext->Vcb->UsnJournal ) || !NtfsIsShared"
                                                    "Scb( IrpContext->Vcb->MftScb )");
  v9 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(v9 + 4) & 0x80000) == 0
    || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 40) + 184LL) + 104LL)
                                                    + 64LL))
    || !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 72LL)
                                                                          + 184LL)
                                                              + 104LL)
                                                  + 64LL)) )
  {
    v8 = 0;
  }
  if ( v8 )
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!FlagOn( IrpContext->Vcb->VcbState, VCB_STATE_USN_JOURNAL_ACTIVE ) |"
                                                    "| NtfsIsExclusiveScb( IrpContext->Vcb->UsnJournal ) || !NtfsIsShared"
                                                    "Scb( IrpContext->Vcb->BitmapScb )");
  do
  {
    if ( (*(_DWORD *)(v5 + 32) & 1) != 0 )
    {
      v10 = *(_QWORD *)(v5 + 8);
      if ( v10 )
      {
        v11 = *(_QWORD *)(v10 + 96);
        v25 = v11;
        v2 = *(_QWORD *)(v11 + 40);
        v3 = 1;
        v24 = *(_DWORD *)(a1 + 12);
        *(_DWORD *)(a1 + 12) = v24 | 1;
        v12 = 0LL;
        if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
        {
          NtfsPersistStorageReserveChanges(a1);
          v11 = v25;
        }
        if ( !v4
          && (*(_DWORD *)(v11 + 4) & 0x80000) != 0
          && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v2 + 184) + 104LL) + 64LL)) )
        {
          NtfsAcquireExclusiveScbEx(a1, v2, 0);
          v4 = 1;
        }
        if ( (*(_DWORD *)(v25 + 4) & 0x80000) == 0
          || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 96) + 40LL) + 512LL) & 0x4000000) == 0 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
          v13 = *(_QWORD *)(v10 + 296);
          if ( v13 )
          {
            if ( !*(_DWORD *)(v13 + 248) )
              *(_DWORD *)(v13 + 252) = *(_DWORD *)(a1 + 264);
            *(_DWORD *)(*(_QWORD *)(v10 + 296) + 248LL) |= *(_DWORD *)(v5 + 24);
            *(_DWORD *)(*(_QWORD *)(v10 + 296) + 252LL) &= ~*(_DWORD *)(v5 + 28);
            *(_DWORD *)(*(_QWORD *)(v10 + 296) + 260LL) = *(_DWORD *)(v10 + 176) & 0x5AFFB7;
            if ( (*(_DWORD *)(v10 + 176) & 0x30000000) != 0 )
              *(_DWORD *)(*(_QWORD *)(v10 + 296) + 260LL) |= 0x10u;
            v14 = *(_QWORD *)(v10 + 296);
            if ( !*(_DWORD *)(v14 + 260) )
              *(_DWORD *)(v14 + 260) = 128;
            v15 = *(_QWORD *)(v10 + 328);
            if ( v15 && *(_QWORD *)(v15 + 24) )
            {
              v16 = *(_QWORD *)(v10 + 296);
              v17 = *(_DWORD *)(v16 + 248);
              if ( (v17 & 0x80003000) != 0 )
              {
                v12 = *(_QWORD *)(v10 + 296);
                ++*(_DWORD *)(v16 + 4);
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
                KeWaitForSingleObject((PVOID)(*(_QWORD *)(v10 + 96) + 6464LL), Executive, 0, 0, 0LL);
                v23 = 1;
                TxfSaveUsnJournalEntryForCommit(v18, v10);
              }
              else
              {
                *(_DWORD *)(v15 + 148) |= v17;
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
              }
            }
            else
            {
              v12 = *(_QWORD *)(v10 + 296);
              ++*(_DWORD *)(v12 + 4);
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
              if ( (*(_DWORD *)(v25 + 4) & 0x80000) != 0 )
                NtfsWriteFcbUsnRecordToJournal(a1, v10, (unsigned int *)(v12 + 208), v2, v12, v5);
            }
          }
          else
          {
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
          }
        }
        if ( v23 )
        {
          KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v10 + 96) + 6464LL), 0);
          v23 = 0;
        }
        if ( v12 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
          if ( (*(_DWORD *)(v12 + 4))-- == 1 )
          {
            v20 = *(_QWORD *)(v12 + 48);
            if ( v20 )
            {
              if ( (*(_DWORD *)(v20 + 144) & 1) != 0 )
                FsLibRangeTrackUninitialize(v20);
              v21 = *(_DWORD **)(v12 + 48);
              if ( (v21[36] & 8) == 0 )
                ExFreePoolWithTag(v21, 0);
            }
            ExFreePoolWithTag((PVOID)v12, 0);
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
        }
        if ( v4 && *(_DWORD *)(a1 + 24) )
          *(_DWORD *)(a1 + 4) |= 0x2000u;
        *(_DWORD *)(a1 + 12) &= v24 | 0xFFFFFFFE;
        *(_DWORD *)(v5 + 32) &= ~1u;
      }
    }
    v5 = *(_QWORD *)v5;
  }
  while ( v5 );
  if ( v3 )
  {
    *(_DWORD *)(a1 + 256) &= ~1u;
    for ( i = *(__int64 **)(a1 + 224); i; i = (__int64 *)*i )
      *((_DWORD *)i + 8) &= ~1u;
  }
  if ( v4 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v2 + 184), 0);
}
