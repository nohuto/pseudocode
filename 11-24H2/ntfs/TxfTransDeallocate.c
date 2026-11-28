/*
 * XREFs of TxfTransDeallocate @ 0x140285E8C
 * Callers:
 *     TxfDereferenceTransaction @ 0x140190424 (TxfDereferenceTransaction.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfTransDeallocate(PVOID Entry)
{
  void *v2; // rcx

  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)Entry + 3) + 80LL));
  ExFreeToLookasideListEx(&TxfTransSyncLookasideList, *((PVOID *)Entry + 3));
  v2 = (void *)*((_QWORD *)Entry + 49);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  ExFreeToLookasideListEx(&TransObjectLookasideList, Entry);
}
