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
  int v5; // ebx
  PIRP v6; // rax
  _IRP *v7; // rdx
  NTSTATUS Status; // edi
  char v9; // dl
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v11; // dl
  PLARGE_INTEGER StartingOffset; // [rsp+20h] [rbp-39h]
  _KEVENT Event; // [rsp+50h] [rbp-9h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v16; // [rsp+78h] [rbp+1Fh] BYREF
  __int128 v17; // [rsp+88h] [rbp+2Fh]

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v4 = *(_DEVICE_OBJECT **)(a1 + 40);
  v5 = 0;
  IoStatusBlock = 0LL;
  v6 = IoBuildSynchronousFsdRequest(0xFu, v4, 0LL, 0, 0LL, &Event, &IoStatusBlock);
  v7 = v6;
  if ( v6 )
  {
    v16 = 0LL;
    v17 = 0LL;
    CurrentStackLocation = v6->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2229311;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = (ULONG_PTR)&v16;
    v7->IoStatus.Status = STATUS_NOT_SUPPORTED;
    Status = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v7);
    if ( Status == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      LOBYTE(v5) = WORD1(v17) != 0;
      *a2 = v5;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v11 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v11 = 0;
      }
      if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v11,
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
      || (v9 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v9 = 0;
    }
    if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v9,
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
