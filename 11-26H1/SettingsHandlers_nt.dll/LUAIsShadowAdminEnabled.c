/*
 * XREFs of LUAIsShadowAdminEnabled
 * Callers:
 *     LUAGetUACPromptPolicy
 * Callees:
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 */

__int64 LUAIsShadowAdminEnabled()
{
  unsigned int v0; // ebx
  _RTL_ELEVATION_FLAGS Flags; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  Flags.Flags = 0;
  if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() && RtlQueryElevationFlags(&Flags) >= 0 )
  {
    return (Flags.Flags & 0x18) == 16;
  }
  return v0;
}
