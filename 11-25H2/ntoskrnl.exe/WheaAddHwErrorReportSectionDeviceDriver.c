/*
 * XREFs of WheaAddHwErrorReportSectionDeviceDriver
 * Callers:
 *     WheaReportFatalHwErrorDeviceDriverEx
 *     WheaReportHwErrorDeviceDriverEx
 * Callees:
 *     WheapErrDescIsDeviceDriver
 *     WheapErrorHandleIsValid
 *     WheapGetErrorSource
 */

NTSTATUS WheaAddHwErrorReportSectionDeviceDriver(
        WHEA_ERROR_HANDLE ErrorHandle,
        ULONG SectionDataLength,
        PWHEA_DRIVER_BUFFER_SET BufferSet)
{
  __int64 v4; // rdi
  __int64 v6; // rcx
  NTSTATUS v7; // r11d
  __int64 *ErrorSource; // rax
  _DWORD *v9; // rdx
  __int64 v10; // rdx

  v4 = SectionDataLength;
  if ( !WheapErrorHandleIsValid(ErrorHandle) )
  {
    return STATUS_INVALID_HANDLE;
  }
  ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, *(_DWORD *)(v6 + 12));
  if ( !WheapErrDescIsDeviceDriver((unsigned __int64)(ErrorSource + 12) & ((unsigned __int128)-(__int128)(unsigned __int64)ErrorSource >> 64)) )
  {
    return STATUS_DEVICE_REMOVED;
  }
  if ( *((_DWORD *)ErrorHandle + 1) >= v9[35]
    || (unsigned int)v4 > v9[34]
    || (unsigned int)(v4 + *((_DWORD *)ErrorHandle + 2)) > v9[16] )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  **((_DWORD **)ErrorHandle + 2) ^= ((unsigned __int16)**((_DWORD **)ErrorHandle + 2) ^ (unsigned __int16)(**((_DWORD **)ErrorHandle + 2) + 16)) & 0x3FF0;
  v10 = *((_QWORD *)ErrorHandle + 3);
  *(_DWORD *)(v10 + 16) = *((_DWORD *)ErrorHandle + 13);
  *(_WORD *)(v10 + 20) = 768;
  *(_DWORD *)(v10 + 24) = v4;
  BufferSet->SectionFriendlyName = (PUCHAR)(v10 + 44);
  BufferSet->SectionTypeGuid = (LPGUID)v10;
  *(_BYTE *)(v10 + 22) |= 2u;
  ++*((_DWORD *)ErrorHandle + 1);
  BufferSet->Flags = (PUCHAR)(v10 + 23);
  BufferSet->Data = (PUCHAR)(v10 + 72);
  BufferSet->DataSize = v4;
  *((_QWORD *)ErrorHandle + 3) = v10 + 72 + v4;
  *((_DWORD *)ErrorHandle + 2) += v4 + 72;
  BufferSet->Version = 1;
  return v7;
}
