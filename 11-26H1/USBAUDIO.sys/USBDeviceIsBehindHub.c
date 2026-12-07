/*
 * XREFs of USBDeviceIsBehindHub
 * Callers:
 *     USBDeviceGetControllerInfo
 * Callees:
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall USBDeviceIsBehindHub(__int64 a1, _DWORD *a2)
{
  _DEVICE_OBJECT *v4; // rdx
  PIRP v5; // rax
  _IRP *v6; // rdx
  NTSTATUS Status; // ebx
  char v8; // dl
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v10; // dl
  PLARGE_INTEGER StartingOffset; // [rsp+20h] [rbp-39h]
  _KEVENT Event; // [rsp+50h] [rbp-9h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v15; // [rsp+78h] [rbp+1Fh] BYREF
  __int128 v16; // [rsp+88h] [rbp+2Fh]

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v4 = *(_DEVICE_OBJECT **)(a1 + 40);
  IoStatusBlock = 0LL;
  v5 = IoBuildSynchronousFsdRequest(0xFu, v4, 0LL, 0, 0LL, &Event, &IoStatusBlock);
  v6 = v5;
  if ( v5 )
  {
    v15 = 0LL;
    v16 = 0LL;
    CurrentStackLocation = v5->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2229311;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = (ULONG_PTR)&v15;
    v6->IoStatus.Status = STATUS_NOT_SUPPORTED;
    Status = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v6);
    if ( Status == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      *a2 = WORD1(v16) != 0;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v10 = 0;
      }
      if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v10,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)StartingOffset,
          9u,
          0xBu,
          &WPP_095d95ce0f0432d0db0279138e88c492_Traceguids);
      }
    }
  }
  else
  {
    Status = STATUS_INSUFFICIENT_RESOURCES;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v8 = 0;
    }
    if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)StartingOffset,
        9u,
        0xAu,
        &WPP_095d95ce0f0432d0db0279138e88c492_Traceguids);
    }
  }
  return (unsigned int)Status;
}
