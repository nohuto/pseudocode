/*
 * XREFs of Bulk_Stage_FreeScatterGatherList
 * Callers:
 *     Bulk_CompleteTransfers
 *     Bulk_ProcessTransferEventWithED1
 *     Bulk_ProcessTransferEventWithHaltedCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     SecureDmaEnabler_ReleaseResourcesAfterDma
 *     TR_SendCompleteStageRequest
 */

void __fastcall Bulk_Stage_FreeScatterGatherList(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  KIRQL v6; // bp
  int v7; // edx

  if ( *(_BYTE *)(a1 + 288) )
  {
    v7 = *(_DWORD *)(a2 + 160);
    if ( v7 )
    {
      TR_SendCompleteStageRequest(a1, v7);
      SecureDmaEnabler_ReleaseResourcesAfterDma(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 104LL), a2 + 128);
    }
  }
  else if ( *(_QWORD *)(a2 + 56) )
  {
    v4 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
    v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 96LL) + 24LL);
    v6 = KfRaiseIrql(2u);
    (*(void (__fastcall **)(__int64, _QWORD, bool))(*(_QWORD *)(v5 + 8) + 96LL))(
      v5,
      *(_QWORD *)(a2 + 56),
      (*(_BYTE *)(v4 + 32) & 1) == 0);
    KeLowerIrql(v6);
    *(_QWORD *)(a2 + 56) = 0LL;
  }
}
