/*
 * XREFs of PopFanRemove
 * Callers:
 *     <none>
 * Callees:
 *     IoCancelIrp
 *     KeWaitForSingleObject
 *     PopFanSetNoiseImpact
 */

void __fastcall PopFanRemove(__int64 a1)
{
  *(_BYTE *)(a1 + 440) = 1;
  IoCancelIrp(*(PIRP *)(a1 + 56));
  KeWaitForSingleObject((PVOID)(a1 + 416), Executive, 0, 0, 0LL);
  PopFanSetNoiseImpact(a1, 0);
}
