/*
 * XREFs of IoGetConfigurationInformation
 * Callers:
 *     CimfsInitializeBootDisk
 *     DifIoGetConfigurationInformationWrapper
 *     IopCreateArcNamesCd
 *     IopCreateArcNamesDisk
 *     IopGetBootDiskInformation
 *     VhdiInitializeBootDisk
 * Callees:
 *     <none>
 */

PCONFIGURATION_INFORMATION IoGetConfigurationInformation(void)
{
  return (PCONFIGURATION_INFORMATION)&dword_140FD9838;
}
