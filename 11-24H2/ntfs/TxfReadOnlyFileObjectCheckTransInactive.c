/*
 * XREFs of TxfReadOnlyFileObjectCheckTransInactive @ 0x14003998C
 * Callers:
 *     TxfSetupTransactionContextFromCcb @ 0x14016DCC0 (TxfSetupTransactionContextFromCcb.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfReadOnlyFileObjectCheckTransInactive(__int64 a1)
{
  int v3; // ecx

  if ( TmIsTransactionActive(*(PKTRANSACTION *)(a1 + 232)) )
    return 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v3 = *(_DWORD *)(a1 + 12) >> 1;
  if ( v3 )
  {
    *(_DWORD *)(a1 + 4) -= v3;
    *(_DWORD *)(a1 + 12) = 1;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  return 1;
}
