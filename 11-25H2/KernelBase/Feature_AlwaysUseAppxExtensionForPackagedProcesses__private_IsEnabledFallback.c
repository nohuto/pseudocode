/*
 * XREFs of Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledFallback @ 0x1801903A8
 * Callers:
 *     Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsageNoInline @ 0x1801202B8 (Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledFallback(
        __int64 a1,
        unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_descriptor);
}
