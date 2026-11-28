/*
 * XREFs of TxfAttachBackupAttributeToTxfVscb @ 0x1400538D0
 * Callers:
 *     TxfCreateBackupAttr @ 0x1401037E4 (TxfCreateBackupAttr.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x14011665C (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 * Callees:
 *     TxfIncrementBackupAttributeDependencies @ 0x140053DF0 (TxfIncrementBackupAttributeDependencies.c)
 */

void __fastcall TxfAttachBackupAttributeToTxfVscb(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a2 + 24);
  if ( v2 && (*(_DWORD *)(v2 + 200) & 0x4000) == 0 )
  {
    *(_DWORD *)(a2 + 88) = 0;
    *(_QWORD *)(a2 + 96) = 0LL;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v2 + 528) + 64LL) + 136LL), 1u);
  *(_QWORD *)(a1 + 112) = v2;
  *(_QWORD *)(a1 + 120) = a2;
  TxfIncrementBackupAttributeDependencies(v2);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v2 + 528) + 64LL) + 136LL));
}
