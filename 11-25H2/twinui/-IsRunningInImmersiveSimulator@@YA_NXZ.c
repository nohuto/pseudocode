/*
 * XREFs of ?IsRunningInImmersiveSimulator@@YA_NXZ @ 0x18025D9E4
 * Callers:
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z @ 0x18025E258 (-_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z.c)
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z @ 0x180260E58 (-_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z.c)
 *     ?IsSupported@CLockScreenSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x1802DDA60 (-IsSupported@CLockScreenSettingProvider@@UEAAJKPEBGPEAH@Z.c)
 * Callees:
 *     <none>
 */

bool IsRunningInImmersiveSimulator(void)
{
  char v0; // bl
  int v2; // [rsp+40h] [rbp+8h] BYREF
  int v3; // [rsp+48h] [rbp+10h] BYREF

  v0 = 0;
  v3 = 0;
  v2 = 0;
  if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, &v2, 4, &v3) )
    return v2 == 7;
  return v0;
}
