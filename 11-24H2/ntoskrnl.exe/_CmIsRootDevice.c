/*
 * XREFs of _CmIsRootDevice
 * Callers:
 *     _CmGetDeviceParent
 *     _CmSetDeviceMappedProperty
 *     _CmSetDeviceRegPropWorker
 *     _CmUpdateDevicePanel
 *     PiCMCreateDevice
 *     PiCMDeleteDeviceWorker
 *     PiCMDeviceAction
 *     PiCMGetRelatedDeviceInstance
 *     PiCMQueryRemove
 *     PiDcResetChildDeviceContainerCallback
 * Callees:
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeStringEx
 */

BOOLEAN __fastcall CmIsRootDevice(PCWSTR SourceString)
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, SourceString) < 0 )
  {
    return 0;
  }
  else
  {
    return RtlEqualUnicodeString(&DestinationString, &stru_140001470, 1u);
  }
}
