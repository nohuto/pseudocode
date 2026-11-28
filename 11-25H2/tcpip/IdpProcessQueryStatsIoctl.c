/*
 * XREFs of IdpProcessQueryStatsIoctl @ 0x140282438
 * Callers:
 *     IdpDispatchIoctl @ 0x140282010 (IdpDispatchIoctl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     IdpQosUpdateStatistics @ 0x140190128 (IdpQosUpdateStatistics.c)
 */

__int64 __fastcall IdpProcessQueryStatsIoctl(_OWORD *a1, unsigned int a2, _DWORD *a3)
{
  __int64 updated; // rbx

  if ( a2 >= 0x90 )
  {
    updated = IdpQosUpdateStatistics();
    if ( !updated )
    {
      *a3 = 144;
      *a1 = *(_OWORD *)&gIdpStats;
      a1[1] = *((_OWORD *)&gIdpStats + 1);
      a1[2] = *((_OWORD *)&gIdpStats + 2);
      a1[3] = *((_OWORD *)&gIdpStats + 3);
      a1[4] = *((_OWORD *)&gIdpStats + 4);
      a1[5] = *((_OWORD *)&gIdpStats + 5);
      a1[6] = *((_OWORD *)&gIdpStats + 6);
      a1[7] = *((_OWORD *)&gIdpStats + 7);
      a1[8] = *((_OWORD *)&gIdpStats + 8);
      return updated;
    }
  }
  else
  {
    updated = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"IdpProcessQueryStatsIoctl", -1073741811);
  }
  if ( updated )
    WfpReportError(updated, (int)"IdpProcessQueryStatsIoctl");
  return updated;
}
