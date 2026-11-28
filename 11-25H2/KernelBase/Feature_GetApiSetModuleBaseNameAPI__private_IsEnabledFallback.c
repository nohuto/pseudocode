/*
 * XREFs of Feature_GetApiSetModuleBaseNameAPI__private_IsEnabledFallback @ 0x1801919A8
 * Callers:
 *     Feature_GetApiSetModuleBaseNameAPI__private_IsEnabledDeviceUsageNoInline @ 0x180191978 (Feature_GetApiSetModuleBaseNameAPI__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_GetApiSetModuleBaseNameAPI__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_GetApiSetModuleBaseNameAPI__private_descriptor);
}
