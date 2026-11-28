/*
 * XREFs of LUAIsShadowAdminEnabled @ 0x1400A9004
 * Callers:
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x1400571E8 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 * Callees:
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline @ 0x1400A8E00 (Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 LUAIsShadowAdminEnabled()
{
  unsigned int v0; // ebx
  _RTL_ELEVATION_FLAGS Flags; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  Flags.Flags = 0;
  if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() && RtlQueryElevationFlags(&Flags) >= 0 )
    return (Flags.Flags & 0x18) == 16;
  return v0;
}
