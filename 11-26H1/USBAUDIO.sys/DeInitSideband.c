/*
 * XREFs of DeInitSideband
 * Callers:
 *     DeviceStart
 *     DeviceStop
 *     DeviceSurpriseRemoval
 *     SidebandCapableDeferredFilterFactoryCreate
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall DeInitSideband(PKSDEVICE Device, int a2)
{
  NTSTATUS v3; // edi
  char v5; // bl
  char v6; // dl
  char v7; // r8
  char *Context; // rbp
  __int64 v9; // rsi
  char v10; // dl
  char v11; // r8
  char v12; // dl
  char v13; // r8
  __int64 RemlockSize; // [rsp+20h] [rbp-78h]

  v3 = 0;
  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      RemlockSize,
      9u,
      0xEu,
      &WPP_74de0be54ead3cda59d335c16d367676_Traceguids);
  }
  Context = (char *)Device->Context;
  v9 = *((_QWORD *)Context + 109);
  if ( v9 )
  {
    v3 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(Context + 728), 0LL, File, 1u, 0x20u);
    if ( v3 >= 0 )
    {
      if ( a2 == 3 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v10 = 0;
        }
        if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v11 = 0;
        }
        if ( v10 || v11 )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v10,
            v11,
            WPP_GLOBAL_Control->AutoLogContext,
            RemlockSize,
            9u,
            0xFu,
            &WPP_74de0be54ead3cda59d335c16d367676_Traceguids);
        }
        KsReleaseDevice(Device);
      }
      KeSetEvent((PRKEVENT)Context + 35, 0, 0);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 56LL))(v9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
      v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 64LL))(v9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      if ( a2 == 3 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v12 = 0;
        }
        if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v13 = 0;
        }
        if ( v12 || v13 )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v12,
            v13,
            WPP_GLOBAL_Control->AutoLogContext,
            RemlockSize,
            9u,
            0x10u,
            &WPP_74de0be54ead3cda59d335c16d367676_Traceguids);
        }
        KsAcquireDevice(Device);
      }
      IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(Context + 728), 0LL, 0x20u);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  if ( v5 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v5,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      RemlockSize,
      9u,
      0x11u,
      &WPP_74de0be54ead3cda59d335c16d367676_Traceguids);
  }
  return (unsigned int)v3;
}
