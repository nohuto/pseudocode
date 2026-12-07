/*
 * XREFs of ACPIInitFreeDeviceExtensionInterfaceNames
 * Callers:
 *     ACPIInitDeleteDeviceExtension
 * Callees:
 *     ACPIInitFreeSingleInterfaceName
 */

void __fastcall ACPIInitFreeDeviceExtensionInterfaceNames(UNICODE_STRING *a1)
{
  ACPIInitFreeSingleInterfaceName(a1 + 64);
  ACPIInitFreeSingleInterfaceName(a1 + 65);
  ACPIInitFreeSingleInterfaceName(a1 + 63);
  ACPIInitFreeSingleInterfaceName(a1 + 66);
  ACPIInitFreeSingleInterfaceName(a1 + 68);
  ACPIInitFreeSingleInterfaceName(a1 + 67);
  ACPIInitFreeSingleInterfaceName(a1 + 69);
}
