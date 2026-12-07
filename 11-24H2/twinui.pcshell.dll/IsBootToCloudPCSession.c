/*
 * XREFs of ?IsBootToCloudPCSession@@YA_NXZ
 * Callers:
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ
 * Callees:
 *     ?B2CIsPhysicalDeviceAccessConfigured@@YA_NXZ
 */

bool IsBootToCloudPCSession(void)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  if ( B2CIsPhysicalDeviceAccessConfigured() )
  {
    return 0;
  }
  v1 = 0;
  PolicyManager_GetPolicyInt((__int64)L"CloudDesktop", (__int64)L"BootToCloudMode", (__int64)&v1);
  return v1 == 1;
}
