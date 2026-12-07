/*
 * XREFs of UQoSpDereferenceClientNpiContext
 * Callers:
 *     UQoSDetachClient
 *     UQoSNotifyPolicyChanged
 * Callees:
 *     <none>
 */

char __fastcall UQoSpDereferenceClientNpiContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFF) != 1 )
  {
    return 0;
  }
  NmrProviderDetachClientComplete(*(HANDLE *)(a1 + 80));
  return 1;
}
