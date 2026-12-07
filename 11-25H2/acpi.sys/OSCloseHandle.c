/*
 * XREFs of OSCloseHandle
 * Callers:
 *     AcpiDiagInitialize
 *     ACPIInitGetPlatformOverrides
 *     ACPIInitReadRegistryKeys
 *     ACPIRegDumpAcpiTable
 *     ACPIRootPowerCallBack
 *     AMLIAddNamespaceOverride
 *     AMLIAddNextNamespaceOverride
 *     OSReadAcpiConfigurationData
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall OSCloseHandle(void *a1)
{
  return ZwClose(a1);
}
