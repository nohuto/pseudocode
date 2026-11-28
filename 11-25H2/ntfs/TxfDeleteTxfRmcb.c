/*
 * XREFs of TxfDeleteTxfRmcb @ 0x140184A24
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     TxfThawRmsWorker @ 0x140053EE0 (TxfThawRmsWorker.c)
 *     NtfsCommonDeviceControl @ 0x1400CE9D0 (NtfsCommonDeviceControl.c)
 *     TxfDelayedWorkItemRoutine @ 0x140103C50 (TxfDelayedWorkItemRoutine.c)
 *     TxfRmRestartWorkItemRoutine @ 0x140105CA0 (TxfRmRestartWorkItemRoutine.c)
 *     TxfFsctlCreateSecondaryRm @ 0x140107868 (TxfFsctlCreateSecondaryRm.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsAddLink @ 0x14013FE50 (NtfsAddLink.c)
 *     NtfsCreateFcb @ 0x140158740 (NtfsCreateFcb.c)
 *     NtfsDeleteFcb @ 0x14015BAA0 (NtfsDeleteFcb.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     TxfCreateTxfFcb @ 0x140184400 (TxfCreateTxfFcb.c)
 *     TxfSetUpNtfsPtrs @ 0x140184760 (TxfSetUpNtfsPtrs.c)
 *     TxfTransMgrSearchAddTrans @ 0x14018F548 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x140190344 (TxfDereferenceTransaction.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1401EA58C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfActOnFile @ 0x1401EA664 (TxfActOnFile.c)
 *     TxfDeleteTxfFcb @ 0x1401EC0C0 (TxfDeleteTxfFcb.c)
 *     TxfInitializeVolume @ 0x1401FC9B8 (TxfInitializeVolume.c)
 *     NtfsProcessRollbackStruct @ 0x140205490 (NtfsProcessRollbackStruct.c)
 *     NtfsCreateRootFcb @ 0x140218F04 (NtfsCreateRootFcb.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1402249B4 (TxfInitializeTxfSystemDirectory.c)
 *     TxfSeekNextRm @ 0x14022B1E0 (TxfSeekNextRm.c)
 *     TxfCheckpointTimerWork @ 0x14022B29C (TxfCheckpointTimerWork.c)
 *     TxfFlushTxfLsnForNtfsLsn @ 0x140230E00 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfSetupTxfRmcbForFcb @ 0x14023C820 (TxfSetupTxfRmcbForFcb.c)
 *     TxfCreateTxfRmcb @ 0x14023C9D0 (TxfCreateTxfRmcb.c)
 *     TxfShutdownVolume @ 0x14023E0B4 (TxfShutdownVolume.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402775AC (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfCriticalRmWorkItem @ 0x140283080 (TxfCriticalRmWorkItem.c)
 * Callees:
 *     TxfDereferenceTxfFcb @ 0x1401EBFD8 (TxfDereferenceTxfFcb.c)
 */

void __fastcall TxfDeleteTxfRmcb(char *P)
{
  __int64 v1; // rdi
  PVOID *v3; // rax
  _QWORD *v4; // rdx
  PVOID *v5; // rax
  _QWORD **v6; // rsi
  _QWORD *v7; // rdi
  void *v8; // rcx
  _QWORD *v9; // rax
  void *v10; // rcx
  __int128 Buffer; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)P + 2);
  Buffer = 0LL;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v1 + 6256));
  *(_QWORD *)&Buffer = *((_QWORD *)P + 11);
  BYTE8(Buffer) = 1;
  v3 = (PVOID *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v1 + 5760), &Buffer);
  if ( v3 && *v3 == P )
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v1 + 5760), v3);
  v4 = *(_QWORD **)P;
  if ( *(char **)(*(_QWORD *)P + 8LL) != P || (v5 = (PVOID *)*((_QWORD *)P + 1), *v5 != P) )
LABEL_11:
    __fastfail(3u);
  *v5 = v4;
  v4[1] = v5;
  if ( P == *(char **)(v1 + 6248) )
    *(_QWORD *)(v1 + 6248) = 0LL;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v1 + 6256));
  ExDeleteResourceLite(*((PERESOURCE *)P + 20));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 912LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 1016LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 1176LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 320LL));
  v6 = (_QWORD **)(P + 104);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == v6 )
      break;
    if ( (_QWORD **)v7[1] != v6 )
      goto LABEL_11;
    v9 = (_QWORD *)*v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 )
      goto LABEL_11;
    *v6 = v9;
    v9[1] = v6;
    v10 = (void *)v7[4];
    if ( v10 )
      TxfDereferenceTxfFcb(v10);
    ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, v7);
  }
  v8 = (void *)*((_QWORD *)P + 3);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
    *((_QWORD *)P + 3) = 0LL;
  }
  ExFreePoolWithTag(P, 0);
}
