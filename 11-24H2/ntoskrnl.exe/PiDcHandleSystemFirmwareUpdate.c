/*
 * XREFs of PiDcHandleSystemFirmwareUpdate
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     PiDcContainerRequiresConfiguration
 */

__int64 PiDcHandleSystemFirmwareUpdate()
{
  return PiDcContainerRequiresConfiguration((wchar_t *)L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}");
}
