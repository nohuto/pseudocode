/*
 * XREFs of NtfsPreWriteReturn @ 0x140038B20
 * Callers:
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     TxfDereferenceTxfVscb @ 0x14016E818 (TxfDereferenceTxfVscb.c)
 */

void __fastcall NtfsPreWriteReturn(__int64 a1, __int64 a2, void *a3, _BYTE *a4)
{
  if ( (*a4 & 0x10) != 0 )
    NtfsReleasePagingResourcePriv(a1, a2);
  if ( a3 )
    TxfDereferenceTxfVscb(a3);
}
