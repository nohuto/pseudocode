/*
 * XREFs of LUAIsShadowAdminEnabled @ 0x1802746BC
 * Callers:
 *     LUAGetUACPromptPolicy @ 0x18027449C (LUAGetUACPromptPolicy.c)
 * Callees:
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline @ 0x180274454 (Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline.c)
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
