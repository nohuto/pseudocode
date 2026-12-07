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
      qword_140F0C098 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
  }
  else if ( qword_140F0C098 )
  {
    qword_140F0C0A0 += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F0C098) / 0xAuLL;
    qword_140F0C098 = 0LL;
  }
  KeReleaseSpinLock(&PopCsResiliencyStatsLock, v2);
}
