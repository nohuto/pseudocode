/*
 * XREFs of rimBlockingDeviceIoControlFile
 * Callers:
 *     RIMLoadDeviceLegacyInfo
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall rimBlockingDeviceIoControlFile(HANDLE FileHandle, __int64 a2, __int64 a3, __int64 a4, PVOID a5)
{
  __int64 v6; // rcx
  NTSTATUS Status; // ebx
  __int64 v8; // r8
  char v9; // di
  char v10; // si
  void *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // di
  char v15; // si
  void *v16; // r9
  char v17; // di
  char v18; // si
  void *v19; // r9
  PVOID OutputBuffer; // [rsp+48h] [rbp-9h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp+7h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+17h] BYREF
  HANDLE EventHandle; // [rsp+B8h] [rbp+67h] BYREF

  EventHandle = 0LL;
  memset(&ObjectAttributes.Length + 1, 0, 20);
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.Length = 48;
  IoStatusBlock = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  Status = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  if ( Status < 0 )
  {
    v9 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v6 = WPP_GLOBAL_Control->Flags[0];
      if ( (v6 & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        v9 = 1;
      }
    }
    v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = *(void **)(W32GetUserSessionState(v6, WPP_GLOBAL_Control, v8) + 20520);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        v11,
        2u,
        1u,
        0x18u,
        (GUID *)&WPP_6c6be39069f636cb578478273efcb8e3_Traceguids,
        Status);
    }
    goto LABEL_30;
  }
  Status = ZwDeviceIoControlFile(FileHandle, EventHandle, 0LL, 0LL, &IoStatusBlock, 0xB01A8u, 0LL, 0, a5, 0xCu);
  if ( Status == STATUS_PENDING )
  {
    Status = ZwWaitForSingleObject(EventHandle, 0, 0LL);
    if ( Status < 0 )
    {
      v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(OutputBuffer) = Status;
        v16 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13) + 20520);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          v16,
          2u,
          1u,
          0x19u,
          (GUID *)&WPP_6c6be39069f636cb578478273efcb8e3_Traceguids,
          OutputBuffer);
      }
      goto LABEL_30;
    }
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(OutputBuffer) = Status;
      v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13) + 20520);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        v19,
        2u,
        1u,
        0x1Au,
        (GUID *)&WPP_6c6be39069f636cb578478273efcb8e3_Traceguids,
        OutputBuffer);
    }
  }
LABEL_30:
  if ( EventHandle )
  {
    ZwClose(EventHandle);
  }
  return (unsigned int)Status;
}
