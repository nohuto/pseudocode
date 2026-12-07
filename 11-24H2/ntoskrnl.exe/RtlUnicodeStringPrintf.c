/*
 * XREFs of RtlUnicodeStringPrintf
 * Callers:
 *     CmpAddAliasEntry
 *     CmpCreateControlSet
 *     CmpCreateControlSetOverride
 *     CmpCreateHardwareProfiles
 *     CmpDeleteCorruptedLogfile
 *     CmpOpenDevicesControlSet
 *     CmpSaveBootControlSet
 *     CmSetAcpiHwProfile
 *     ExProcessCounterSetCallback
 *     FsRtlOpenFileSystemRegistryKeyFromFsGuid
 *     IopStoreBootDriveLetter
 *     PiCreateDriverSwDeviceCallback
 *     PiDevCfgBuildDriverConfigurationId
 *     PiDevCfgBuildDriverNodeStrongName
 *     PiDevCfgBuildIndirectString
 *     PiDevCfgConfigureDevice
 *     PiDrvDbResolveNodeFilePaths
 *     PopGetCallerContextFromBuffer
 *     PopIdleWakeGenerateDescriptionString
 *     PopIdleWakeSystemImageCallback
 *     PopSleepstudyUlong64Formatter
 *     PopSleepstudyUlongFormatter
 *     SshpGenerateDeviceFriendlyName
 * Callees:
 *     _vsnwprintf
 */

NTSTATUS RtlUnicodeStringPrintf(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  unsigned __int16 Length; // cx
  unsigned __int16 MaximumLength; // ax
  NTSTATUS v5; // ebx
  size_t v6; // rsi
  int v7; // eax
  va_list Args; // [rsp+60h] [rbp+18h] BYREF

  va_start(Args, pszFormat);
  Length = DestinationString->Length;
  if ( (Length & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Length > MaximumLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( MaximumLength == 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = 0;
  if ( !DestinationString->Buffer && (Length || MaximumLength) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = (unsigned __int64)DestinationString->MaximumLength >> 1;
  v7 = vsnwprintf(DestinationString->Buffer, v6, pszFormat, Args);
  if ( v7 < 0 || v7 > v6 )
  {
    LOWORD(v7) = v6;
    v5 = STATUS_BUFFER_OVERFLOW;
  }
  DestinationString->Length = 2 * v7;
  return v5;
}
