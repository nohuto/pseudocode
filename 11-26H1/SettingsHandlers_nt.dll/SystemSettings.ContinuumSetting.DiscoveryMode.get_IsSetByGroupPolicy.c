/*
 * XREFs of ?get_IsSetByGroupPolicy@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::get_IsSetByGroupPolicy(
        SystemSettings::ContinuumSetting::DiscoveryMode *this,
        unsigned __int8 *a2)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF

  *((_BYTE *)this + 313) = 0;
  v5 = 0;
  v6 = 0;
  if ( (int)PolicyManager_GetPolicyInt((__int64)L"WirelessDisplay", (__int64)L"AllowProjectionToPC", (__int64)&v5) >= 0
    && (int)PolicyManager_GetPolicyInt(
              (__int64)L"WirelessDisplay",
              (__int64)L"AllowProjectionToPCOverInfrastructure",
              (__int64)&v6) >= 0
    && !v5
    && !v6 )
  {
    *((_BYTE *)this + 313) = 1;
  }
  *a2 = *((_BYTE *)this + 313);
  return 0LL;
}
