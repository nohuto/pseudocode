/*
 * XREFs of ?SendSyncOutputIrpRequest@@YAJKPEADKPEAU_FILE_OBJECT@@PEAU_DEVICE_OBJECT@@PEAUDEVICEINFO@@@Z
 * Callers:
 *     ?IsHIDMouseDeviceRelative@@YAHPEAU_FILE_OBJECT@@PEAU_DEVICE_OBJECT@@PEAUDEVICEINFO@@@Z
 * Callees:
 *     ?LogBlockingIoControlRequest@RimTelemetry@@SAXPEBDQEAURIMDEV@@_KJK@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall SendSyncOutputIrpRequest(
        ULONG IoControlCode,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        struct _FILE_OBJECT *a4,
        PDEVICE_OBJECT DeviceObject,
        struct DEVICEINFO *a6)
{
  unsigned __int32 Status; // ebp
  PIRP v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  _IRP *v14; // rbx
  LARGE_INTEGER PerformanceCounter; // r12
  __int64 v16; // rdx
  __int64 v17; // r8
  char v18; // bp
  char v19; // r14
  __int64 UserSessionState; // rax
  char v21; // di
  char v22; // si
  __int64 v23; // rax
  LARGE_INTEGER v24; // rax
  char v25; // di
  char v26; // si
  __int64 v27; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-48h] BYREF
  _KEVENT Object; // [rsp+60h] [rbp-38h] BYREF

  memset(&Object, 0, sizeof(Object));
  Status = -1073741668;
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v11 = IoBuildDeviceIoControlRequest(
          IoControlCode,
          DeviceObject,
          0LL,
          0,
          OutputBuffer,
          OutputBufferLength,
          0,
          &Object,
          &IoStatusBlock);
  v14 = v11;
  if ( v11 )
  {
    v11->Tail.Overlay.CurrentStackLocation[-1].FileObject = a4;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    Status = IofCallDriver(DeviceObject, v14);
    if ( Status == 259 )
    {
      v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          *(void **)(UserSessionState + 20520),
          4u,
          1u,
          0xAu,
          &WPP_b554531fceee36eb2b750301196162e5_Traceguids);
      }
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status )
    {
      v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v21,
          v22,
          *(void **)(v23 + 20520),
          3u,
          1u,
          0xBu,
          &WPP_b554531fceee36eb2b750301196162e5_Traceguids);
      }
    }
    v24 = KeQueryPerformanceCounter(0LL);
    RimTelemetry::LogBlockingIoControlRequest(
      "SendSyncOutputIrpRequest",
      a6,
      (unsigned __int64)(1000 * (v24.QuadPart - PerformanceCounter.QuadPart)) / gliQpcFreq.QuadPart,
      Status,
      0);
  }
  else
  {
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(v27 + 20520),
        3u,
        1u,
        0xCu,
        &WPP_b554531fceee36eb2b750301196162e5_Traceguids);
    }
  }
  return Status;
}
