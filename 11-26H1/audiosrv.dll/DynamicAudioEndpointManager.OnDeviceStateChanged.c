/*
 * XREFs of ?OnDeviceStateChanged@DynamicAudioEndpointManager@@QEAAXPEBGK@Z
 * Callers:
 *     ?SetEndpointVisibilityImpl@CPolicyConfig@@QEAAJPEBGHK@Z
 *     s_mmeNotifyDeviceStateChanged
 * Callees:
 *     ?OnRuleOperation@DynamicAudioEndpointManager@@AEAAXPEBGW4RuleOperation@@QEAY05_NK@Z
 *     ?RefreshPublishedDefaults@DynamicAudioEndpointManager@@AEAAJQEAY05_NK@Z
 *     __security_check_cookie
 */

void __fastcall DynamicAudioEndpointManager::OnDeviceStateChanged(
        DynamicAudioEndpointManager *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+38h] [rbp-20h]

  v3 = (RTL_SRWLOCK *)g_DynamicAudioEndpointManager;
  v4 = 0LL;
  v5 = 0;
  DynamicAudioEndpointManager::OnRuleOperation(
    (RTL_SRWLOCK *)g_DynamicAudioEndpointManager,
    (__int64)a2,
    0,
    (bool *)&v4,
    a3);
  DynamicAudioEndpointManager::RefreshPublishedDefaults(v3, (bool (*const)[6])&v4, 0);
}
