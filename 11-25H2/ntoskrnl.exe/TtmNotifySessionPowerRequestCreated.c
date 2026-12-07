/*
 * XREFs of TtmNotifySessionPowerRequestCreated
 * Callers:
 *     PopPowerRequestCreateUserModeRequest
 * Callees:
 *     TtmiLogSessionPowerRequestCreated
 *     TtmpInsertPowerRequestToSession
 */

void __fastcall TtmNotifySessionPowerRequestCreated(unsigned int a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 v6; // r8

  LOBYTE(v6) = TtmpInsertPowerRequestToSession(a1, a2, a3, a4, 0LL);
  TtmiLogSessionPowerRequestCreated(a1, a2, v6);
}
