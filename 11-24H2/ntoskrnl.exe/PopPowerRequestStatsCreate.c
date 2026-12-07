/*
 * XREFs of PopPowerRequestStatsCreate
 * Callers:
 *     PopPowerRequestCreateCommon
 * Callees:
 *     PopPowerRequestStatsCreateSleepstudyBlocker
 *     PopPowerRequestStatsFreeId
 *     PopPowerRequestStatsGetIdForRequest
 */

void __fastcall PopPowerRequestStatsCreate(__int64 a1)
{
  PVOID P; // [rsp+38h] [rbp+10h] BYREF
  PKSPIN_LOCK v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  P = 0LL;
  if ( PopPowerRequestSleepstudyHandle )
  {
    if ( (int)PopPowerRequestStatsGetIdForRequest(a1, &P) >= 0
      && (int)PopPowerRequestStatsCreateSleepstudyBlocker((__int64)P, 7u, &v3) >= 0 )
    {
      *(_QWORD *)(a1 + 160) = v3;
    }
    if ( P )
    {
      PopPowerRequestStatsFreeId((PVOID *)P);
    }
  }
}
