/*
 * XREFs of PopNetUpdateDsAccounting
 * Callers:
 *     PdcPoNetworkResiliency
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall PopNetUpdateDsAccounting(char a1)
{
  KIRQL v2; // r8

  v2 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
  if ( a1 )
  {
    if ( PopNetStandbyState == 2 )
    {
      qword_140F0D2F8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
  }
  else if ( qword_140F0D2F8 )
  {
    qword_140F0D300 += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F0D2F8) / 0xAuLL;
    qword_140F0D2F8 = 0LL;
  }
  KeReleaseSpinLock(&PopCsResiliencyStatsLock, v2);
}
