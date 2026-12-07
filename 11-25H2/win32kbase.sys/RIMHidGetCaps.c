/*
 * XREFs of RIMHidGetCaps
 * Callers:
 *     RIMCreateHidDesc
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMHidGetCaps(__int64 a1, _DEVICE_OBJECT *a2, __int64 a3, __int64 a4)
{
  _DWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // bl
  _DWORD *v12; // r14
  char v13; // si
  __int64 v14; // rax
  GUID *v16; // rax
  NTSTATUS Status; // ebx
  PIRP v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  _IRP *v21; // rsi
  char v22; // si
  __int64 v23; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _IO_STACK_LOCATION *v25; // rbx
  __int64 v26; // r8
  char v27; // si
  char v28; // bp
  __int64 UserSessionState; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-50h] BYREF
  _KEVENT Event; // [rsp+68h] [rbp-40h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  v8 = (_DWORD *)Win32AllocPoolZInitImpl(64LL, 0x28uLL, 1886417746LL);
  v11 = 0;
  v12 = v8;
  if ( v8 )
  {
    *v8 = 65576;
    if ( !*(_QWORD *)(a1 + 416) )
    {
      v16 = (GUID *)Win32AllocPoolZInitImpl(64LL, 0x10uLL, 1886417746LL);
      *(_QWORD *)(a1 + 416) = v16;
      if ( !v16 )
      {
        goto LABEL_11;
      }
      *v16 = GUID_HID_INTERFACE_HIDPARSE;
    }
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v18 = IoBuildSynchronousFsdRequest(0x1Bu, a2, 0LL, 0, 0LL, &Event, &IoStatusBlock);
    v21 = v18;
    if ( v18 )
    {
      v18->RequestorMode = 0;
      CurrentStackLocation = v18->Tail.Overlay.CurrentStackLocation;
      v18->IoStatus.Status = STATUS_NOT_SUPPORTED;
      v25 = CurrentStackLocation - 1;
      if ( !v25 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 899);
      }
      v25->MinorFunction = 8;
      v25->Parameters.WMI.ProviderId = *(_QWORD *)(a1 + 416);
      v25->Parameters.CreatePipe.Parameters = 0LL;
      v25->Parameters.Create.Options = 65576;
      v25->Parameters.Read.ByteOffset.QuadPart = (LONGLONG)v12;
      Status = IofCallDriver(a2, v21);
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( Status < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v27 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v27 = 0;
        }
        v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v26);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v27,
            v28,
            *(void **)(UserSessionState + 20520),
            3u,
            1u,
            0x29u,
            (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
            a2);
        }
      }
      else
      {
        if ( !*((_QWORD *)v12 + 4) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 924);
        }
        Status = (*((__int64 (__fastcall **)(__int64, __int64))v12 + 4))(a3, a4);
      }
      goto LABEL_36;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      v11 = 1;
    }
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v22,
        *(void **)(v23 + 20520),
        3u,
        1u,
        0x28u,
        (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids);
    }
LABEL_11:
    Status = STATUS_INSUFFICIENT_RESOURCES;
LABEL_36:
    GreDeleteFastMutex((char *)v12);
    return (unsigned int)Status;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 1) != 0 )
  {
    v11 = WPP_GLOBAL_Control->Level >= 3u;
  }
  v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v13,
      *(void **)(v14 + 20520),
      3u,
      1u,
      0x27u,
      (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids);
  }
  return 3221225626LL;
}
