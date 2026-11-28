/*
 * XREFs of PerfpReplyNotification @ 0x180092C38
 * Callers:
 *     PerfpEnumerateInstances @ 0x180092004 (PerfpEnumerateInstances.c)
 *     PerfpNotificationCallback @ 0x1800924E0 (PerfpNotificationCallback.c)
 *     PerfpNotifyAndCollect @ 0x180092604 (PerfpNotifyAndCollect.c)
 *     PerfpAddOrRemoveCounter @ 0x1800944DC (PerfpAddOrRemoveCounter.c)
 *     PerfpEndQuery @ 0x180094BE8 (PerfpEndQuery.c)
 * Callees:
 *     McTemplateU0jqq_EtwEventWriteTransfer @ 0x18015F540 (McTemplateU0jqq_EtwEventWriteTransfer.c)
 */

__int64 __fastcall PerfpReplyNotification(__int64 a1, int a2, __int64 a3, int a4)
{
  int v8; // edx
  int v9; // ecx
  NTSTATUS v10; // ebx
  _QWORD v12[2]; // [rsp+50h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-19h] BYREF
  _QWORD InputBuffer[2]; // [rsp+70h] [rbp-9h] BYREF
  int v15; // [rsp+80h] [rbp+7h]
  int v16; // [rsp+84h] [rbp+Bh]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp+Fh] BYREF
  HANDLE FileHandle; // [rsp+E0h] [rbp+67h] BYREF
  char OutputBuffer; // [rsp+E8h] [rbp+6Fh] BYREF

  OutputBuffer = 0;
  TpStartAsyncIoOperation(*(PTP_IO *)(a1 + 160));
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 4) != 0 )
    McTemplateU0jqq_EtwEventWriteTransfer(v9, v8, *(_QWORD *)(a1 + 176) + 16, a2, a4);
  InputBuffer[0] = *(_QWORD *)(a1 + 168);
  v12[1] = L"\\Device\\PcwDrv";
  v16 = a2;
  InputBuffer[1] = a3;
  v15 = a4;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  v12[0] = 1966108LL;
  memset(&ObjectAttributes, 0, 44);
  if ( PcwDevice )
    goto LABEL_4;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v12;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = NtOpenFile(&FileHandle, 1u, &ObjectAttributes, &IoStatusBlock, 7u, 0);
  if ( v10 >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PcwDevice, (signed __int64)FileHandle, 0LL) )
      NtClose(FileHandle);
LABEL_4:
    v10 = NtDeviceIoControlFile(
            PcwDevice,
            0LL,
            0LL,
            0LL,
            &IoStatusBlock,
            0x22402Bu,
            InputBuffer,
            0x18u,
            &OutputBuffer,
            1u);
  }
  if ( v10 >= 0 )
    v10 = 0;
  if ( v10 >= 0 && OutputBuffer )
    TpCancelAsyncIoOperation(*(PTP_IO *)(a1 + 160));
  return (unsigned int)v10;
}
