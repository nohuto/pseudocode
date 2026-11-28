/*
 * XREFs of IPSecRegisterForPowerNotifications @ 0x14025DBF8
 * Callers:
 *     IpSecEntry @ 0x14028B08C (IpSecEntry.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 IPSecRegisterForPowerNotifications()
{
  __int64 v0; // rbx
  NTSTATUS v1; // eax
  __int64 v2; // rcx

  v0 = 0LL;
  *(_OWORD *)&Handle = 0LL;
  v1 = PoRegisterPowerSettingCallback(gIPSec, &GUID_LOW_POWER_EPOCH, IPsecPowerSettingCallback, 0LL, &Handle);
  if ( v1 < 0 )
  {
    Handle = 0LL;
    return WfpReportSysErrorAsNtStatus(v2, (int)"IPSecRegisterForPowerNotifications", v1);
  }
  if ( v1 )
    return WfpReportSysErrorAsNtStatus(v2, (int)"IPSecRegisterForPowerNotifications", v1);
  return v0;
}
