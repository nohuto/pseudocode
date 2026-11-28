/*
 * XREFs of TxfIncrementBackupAttributeDependencies @ 0x140053DF0
 * Callers:
 *     TxfReferenceBackupAttributeForTxfVscb @ 0x140039C40 (TxfReferenceBackupAttributeForTxfVscb.c)
 *     TxfAttachBackupAttributeToTxfVscb @ 0x1400538D0 (TxfAttachBackupAttributeToTxfVscb.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 */

__int64 __fastcall TxfIncrementBackupAttributeDependencies(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r9

  v1 = *(_QWORD *)(a1 + 528);
  v2 = a1;
  if ( !*(_DWORD *)(v1 + 36) )
  {
    *(_DWORD *)(v1 + 24) |= 0x4000u;
    SetFlagInterlocked((unsigned int *)(a1 + 200), 0x400u);
  }
  return (unsigned int)++*(_DWORD *)(*(_QWORD *)(v2 + 528) + 36LL);
}
