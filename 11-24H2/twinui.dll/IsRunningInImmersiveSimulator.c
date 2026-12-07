/*
 * XREFs of ?IsRunningInImmersiveSimulator@@YA_NXZ
 * Callers:
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z
 *     ?IsSupported@CLockScreenSettingProvider@@UEAAJKPEBGPEAH@Z
 * Callees:
 *     <none>
 */

char IsRunningInImmersiveSimulator(void)
{
  char v0; // bl
  __int64 v2; // [rsp+20h] [rbp-18h]
  int v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v0 = 0;
  v4 = 0;
  v3 = 0;
  LODWORD(v2) = 4;
  if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, (__int64)&v3, v2, (__int64)&v4) )
  {
    return v3 == 7;
  }
  return v0;
}
