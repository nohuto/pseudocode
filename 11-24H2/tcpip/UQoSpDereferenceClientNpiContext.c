/*
 * XREFs of UQoSpDereferenceClientNpiContext @ 0x1401711D4
 * Callers:
 *     UQoSDetachClient @ 0x1401709B0 (UQoSDetachClient.c)
 *     UQoSNotifyPolicyChanged @ 0x140170B4C (UQoSNotifyPolicyChanged.c)
 * Callees:
 *     <none>
 */

char __fastcall UQoSpDereferenceClientNpiContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFF) != 1 )
    return 0;
  NmrProviderDetachClientComplete(*(HANDLE *)(a1 + 80));
  return 1;
}
