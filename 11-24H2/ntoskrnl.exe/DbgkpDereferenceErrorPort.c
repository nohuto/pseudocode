/*
 * XREFs of DbgkpDereferenceErrorPort
 * Callers:
 *     DbgkFlushErrorPort
 *     DbgkpRemoveErrorPort
 *     DbgkpSendErrorMessage
 *     DbgkRegisterErrorPort
 * Callees:
 *     DbgkpDeleteErrorPort
 */

void __fastcall DbgkpDereferenceErrorPort(HANDLE *a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF) == 1 )
  {
    DbgkpDeleteErrorPort(a1);
  }
}
