/*
 * XREFs of TxfReferenceBackupAttributeForTxfVscb @ 0x140039C40
 * Callers:
 *     TxfReadVersion @ 0x14026F5E0 (TxfReadVersion.c)
 * Callees:
 *     TxfIncrementBackupAttributeDependencies @ 0x140053DF0 (TxfIncrementBackupAttributeDependencies.c)
 */

char __fastcall TxfReferenceBackupAttributeForTxfVscb(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  char v3; // bl

  v2 = *(_QWORD *)(a1 + 112);
  v3 = 0;
  if ( !v2 )
    return 0;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v2 + 528) + 64LL) + 136LL), 1u);
  if ( v2 == *(_QWORD *)(a1 + 112) )
  {
    TxfIncrementBackupAttributeDependencies(v2);
    if ( a2 )
      *a2 = *(_QWORD *)(a1 + 120);
    v3 = 1;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v2 + 528) + 64LL) + 136LL));
  return v3;
}
