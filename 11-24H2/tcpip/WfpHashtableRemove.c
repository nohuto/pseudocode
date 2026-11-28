/*
 * XREFs of WfpHashtableRemove @ 0x1400F7F00
 * Callers:
 *     IPsecCreateFwdStateHelper @ 0x14026B8BC (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x14026BAE4 (IPsecDeleteFwdStateEntry.c)
 *     IPSecDeleteFromHashTable @ 0x14027FD24 (IPSecDeleteFromHashTable.c)
 *     IdpDeleteStateEntry @ 0x1402826E4 (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x140282B50 (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x140283024 (IdpQosDeleteFlow.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall WfpHashtableRemove(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  return RtlRemoveEntryHashTable(a1, a2, 0LL);
}
