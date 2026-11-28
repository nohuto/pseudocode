/*
 * XREFs of NtfsFreeCorruptionLruElement @ 0x1400CB670
 * Callers:
 *     NtfsTestCorruptionLru @ 0x1400B85D8 (NtfsTestCorruptionLru.c)
 *     NtfsRemoveCorruptionLru @ 0x1400CC900 (NtfsRemoveCorruptionLru.c)
 *     NtfsTeardownCorruptionLru @ 0x14017F2D0 (NtfsTeardownCorruptionLru.c)
 * Callees:
 *     NtfsUninitializeCorruptionReference @ 0x1400B911C (NtfsUninitializeCorruptionReference.c)
 */

void __fastcall NtfsFreeCorruptionLruElement(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v2; // rax
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // r8

  v2 = a2 + 1;
  Flink = a2[1].Linkage.Flink;
  if ( (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Flink->Blink != v2
    || (Blink = v2->Linkage.Blink, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Blink->Flink != v2) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  RtlRemoveEntryHashTable(a1, a2, 0LL);
  --a1[1].DivisorMask;
  NtfsUninitializeCorruptionReference((__int64)&a2[1].Signature);
  ExFreePoolWithTag(a2, 0);
}
