/*
 * XREFs of PcwpSendIoctl @ 0x18009408C
 * Callers:
 *     PcwRegisterCounterSet @ 0x180090C20 (PcwRegisterCounterSet.c)
 *     PerfpReadNotificationData @ 0x180093CA8 (PerfpReadNotificationData.c)
 *     PcwAddQueryItem @ 0x180093DA0 (PcwAddQueryItem.c)
 *     PcwSetQueryItemUserData @ 0x180093E40 (PcwSetQueryItemUserData.c)
 *     PcwEnumerateInstances @ 0x180093EA0 (PcwEnumerateInstances.c)
 *     PcwSendStatelessNotification @ 0x180093F20 (PcwSendStatelessNotification.c)
 *     PcwSendNotification @ 0x180093FB0 (PcwSendNotification.c)
 *     PcwCompleteNotification @ 0x180094030 (PcwCompleteNotification.c)
 *     PcwCreateQuery @ 0x1800942C0 (PcwCreateQuery.c)
 *     PcwReadNotificationData @ 0x180094370 (PcwReadNotificationData.c)
 *     PerfpCloseCounterSet @ 0x1800943A8 (PerfpCloseCounterSet.c)
 *     PcwDisconnectCounterSet @ 0x180094600 (PcwDisconnectCounterSet.c)
 *     PcwCreateNotifier @ 0x180094F10 (PcwCreateNotifier.c)
 *     PcwRemoveQueryItem @ 0x180094F70 (PcwRemoveQueryItem.c)
 *     PcwClearCounterSetSecurity @ 0x18015F1A0 (PcwClearCounterSetSecurity.c)
 *     PcwIsNotifierAlive @ 0x18015F210 (PcwIsNotifierAlive.c)
 *     PcwQueryCounterSetSecurity @ 0x18015F260 (PcwQueryCounterSetSecurity.c)
 *     PcwSetCounterSetSecurity @ 0x18015F2C0 (PcwSetCounterSetSecurity.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PcwpSendIoctl(
        ULONG IoControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        _DWORD *a6)
{
  NTSTATUS result; // eax
  HANDLE FileHandle; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v12[2]; // [rsp+58h] [rbp-31h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-11h] BYREF

  FileHandle = 0LL;
  v12[0] = 1966108LL;
  v12[1] = L"\\Device\\PcwDrv";
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( PcwDevice )
    goto LABEL_2;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v12;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenFile(&FileHandle, 1u, &ObjectAttributes, &IoStatusBlock, 7u, 0);
  if ( result >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PcwDevice, (signed __int64)FileHandle, 0LL) )
      NtClose(FileHandle);
LABEL_2:
    result = NtDeviceIoControlFile(
               PcwDevice,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               IoControlCode,
               InputBuffer,
               InputBufferLength,
               OutputBuffer,
               OutputBufferLength);
    *a6 = IoStatusBlock.Information;
  }
  return result;
}
