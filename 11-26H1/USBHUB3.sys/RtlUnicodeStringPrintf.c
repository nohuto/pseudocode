/*
 * XREFs of RtlUnicodeStringPrintf
 * Callers:
 *     FWUPDATE_AddIdsForFirmwareUpdateDevice
 *     FWUPDATE_CreateFirmwareUpdateDevice
 *     HUBACPI_EvaluateDSD
 *     HUBFDO_MapDvsecUsb4Hosts
 *     HUBFDO_RegisterSleepstudyBlockerReason
 *     HUBID_BuildClassCompatibleID
 *     HUBID_BuildContainerID
 *     HUBID_BuildDeviceCompatibleID
 *     HUBID_BuildDeviceID
 *     HUBID_BuildHardwareID
 *     HUBPDO_MakePdoName
 *     HUBREG_DeleteUxdDeviceKey
 *     HUBREG_DeleteUxdPortKey
 *     HUBREG_OpenCreateUsbflagsDeviceKey
 *     HUBREG_OpenPortSubkey
 *     HUBREG_QueryUsbflagsValuesForDevice
 *     HUBREG_QueryUsbHardwareVerifierValue
 *     HUBREG_QueryUxdDeviceKey
 *     HUBREG_QueryUxdPortKey
 *     TUNNEL_EvtWorkitemPnpInterfaceNotification
 * Callees:
 *     <none>
 */

NTSTATUS RtlUnicodeStringPrintf(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  unsigned __int16 Length; // cx
  unsigned __int64 MaximumLength; // rax
  NTSTATUS v5; // ebx
  unsigned __int64 v6; // rsi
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
  if ( Length > (unsigned __int16)MaximumLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (_WORD)MaximumLength == 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = 0;
  if ( !DestinationString->Buffer && (Length || (_WORD)MaximumLength) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = MaximumLength >> 1;
  v7 = _vsnwprintf(DestinationString->Buffer, MaximumLength >> 1, pszFormat, Args);
  if ( v7 < 0 || v7 > v6 )
  {
    LOWORD(v7) = v6;
    v5 = STATUS_BUFFER_OVERFLOW;
  }
  DestinationString->Length = 2 * v7;
  return v5;
}
