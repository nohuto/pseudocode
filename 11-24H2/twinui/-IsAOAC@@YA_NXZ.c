/*
 * XREFs of ?IsAOAC@@YA_NXZ @ 0x18025F8E8
 * Callers:
 *     ?GetAccessStatus@CAlarmApplicationManagerStatics@@UEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18025E570 (-GetAccessStatus@CAlarmApplicationManagerStatics@@UEAAJPEAW4AlarmAccessStatus@Background@Applica.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18025FA20 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 *     ?_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z @ 0x18025FFF8 (-_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 */

char IsAOAC(void)
{
  NTSTATUS v0; // eax
  char v1; // cl
  _BYTE OutputBuffer[80]; // [rsp+30h] [rbp-68h] BYREF

  memset_0(OutputBuffer, 0, 0x4CuLL);
  v0 = NtPowerInformation(SystemPowerCapabilities, 0LL, 0, OutputBuffer, 0x4Cu);
  v1 = 0;
  if ( !v0 )
    return OutputBuffer[20] != 0;
  return v1;
}
