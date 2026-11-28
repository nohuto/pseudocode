/*
 * XREFs of Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_IsEnabledFallback @ 0x18018F1F8
 * Callers:
 *     Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_IsEnabledDeviceUsageNoInline @ 0x18018F1C4 (Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_IsEnabledFallback(
        __int64 a1,
        unsigned int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           &Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_descriptor);
}
