/*
 * XREFs of ?get_IsSetByGroupPolicy@LaunchConnectApp@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::LaunchConnectApp::get_IsSetByGroupPolicy(
        SystemSettings::ContinuumSetting::LaunchConnectApp *this,
        unsigned __int8 *a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v4 = 0;
  if ( (int)PolicyManager_GetPolicyInt((__int64)L"WirelessDisplay", (__int64)L"AllowProjectionToPC", (__int64)&v4) >= 0
    && !v4 )
  {
    *a2 = 1;
  }
  return 0LL;
}
