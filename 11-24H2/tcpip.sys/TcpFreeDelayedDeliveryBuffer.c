/*
 * XREFs of TcpFreeDelayedDeliveryBuffer
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TcpFreeDelayedDeliveryBuffer(__int64 a1)
{
  ExFreePoolWithTag((PVOID)(a1 - 64), 'MDcT');
}
