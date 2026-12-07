/*
 * XREFs of CmpRemoveHiveFromNamespace
 * Callers:
 *     CmpCompleteUnloadKey
 *     CmpLinkHiveToMaster
 * Callees:
 *     CmpDiscardKcb
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpFreeKeyByCell
 *     CmpLockHashEntryExclusiveByKcb
 *     CmpLockKcbExclusive
 *     CmpLogHiveDestroyEvent
 *     CmpMarkKeyUnbacked
 *     CmpRemoveLayerLinkForDiscardedKcb
 *     CmpUnlockHashEntryByKcb
 *     CmpUnlockKcb
 *     HvLockHiveFlusherShared
 *     HvUnlockHiveFlusherShared
 */

void __fastcall CmpRemoveHiveFromNamespace(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rdi
  ULONG_PTR v6; // rsi

  v3 = *(_QWORD *)(a2 + 72);
  v6 = *(_QWORD *)(v3 + 72);
  CmpLockHashEntryExclusiveByKcb(v3);
  CmpLockKcbExclusive(v6);
  CmpLockKcbExclusive(v3);
  HvLockHiveFlusherShared(*(_QWORD *)(v3 + 32));
  CmpFreeKeyByCell(*(_QWORD *)(v3 + 32), *(unsigned int *)(v3 + 40), 1);
  CmpFlushNotifiesOnKeyBodyList(v3, 1LL, a3, 0);
  CmpMarkKeyUnbacked(v3, a3);
  CmpDiscardKcb(v3);
  CmpRemoveLayerLinkForDiscardedKcb(v3, a3);
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    CmpLogHiveDestroyEvent(a1);
  }
  HvUnlockHiveFlusherShared(*(_QWORD *)(v3 + 32));
  CmpUnlockKcb(v3);
  CmpUnlockKcb(v6);
  CmpUnlockHashEntryByKcb(v3);
}
