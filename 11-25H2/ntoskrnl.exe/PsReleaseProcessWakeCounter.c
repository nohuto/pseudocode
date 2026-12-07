/*
 * XREFs of PsReleaseProcessWakeCounter
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpCancelMessage
 *     AlpcpCancelMessagesByRequestor
 *     EtwpReleaseQueueEntry
 *     PopPowerRequestDelete
 *     PopPowerRequestSpecialRequestClear
 *     PopPowerRequestSpecialRequestSet
 *     PspCloseActivityReference
 * Callees:
 *     PspChargeProcessWakeCounter
 */

unsigned __int64 __fastcall PsReleaseProcessWakeCounter(__int64 a1, __int64 a2)
{
  int v3; // r8d
  int v4; // edx

  v3 = 0;
  v4 = 2;
  if ( (a1 & 7) != 7 )
  {
    v3 = a1 & 7;
    v4 = 0;
  }
  return PspChargeProcessWakeCounter(a1 & 0xFFFFFFFFFFFFFFF8uLL, v4, v3, a2, -1, 1, 0LL);
}
