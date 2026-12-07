/*
 * XREFs of PnpIsValidGuidString
 * Callers:
 *     _CmGetCommonClassRegKeyPath
 *     _CmGetDeviceContainerIdFromBase
 *     _CmGetDeviceInterfaceName
 *     _CmGetMatchingFilteredDeviceInterfaceListWorker
 *     _CmValidateDeviceContainerName
 *     _CmValidateInstallerClassName
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     __security_check_cookie
 *     RtlGUIDFromString
 *     RtlInitUnicodeStringEx
 */

bool __fastcall PnpIsValidGuidString(PCWSTR SourceString)
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-38h] BYREF
  GUID Guid; // [rsp+30h] [rbp-28h] BYREF

  DestinationString = 0LL;
  Guid = 0LL;
  return RtlInitUnicodeStringEx(&DestinationString, SourceString) >= 0
      && (DestinationString.MaximumLength & 0xFFFE) == 0x4E
      && RtlGUIDFromString(&DestinationString, &Guid) >= 0;
}
