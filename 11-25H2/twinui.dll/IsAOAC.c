/*
 * XREFs of ?IsAOAC@@YA_NXZ
 * Callers:
 *     ?_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z
 *     ?GetAccessStatus@CAlarmApplicationManagerStatics@@UEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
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
  {
    return OutputBuffer[20] != 0;
  }
  return v1;
}
