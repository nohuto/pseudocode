/*
 * XREFs of Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x14001C950
 * Callers:
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1400171F0 (RootHub_Pdo_EvtPrepareHardware.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000D988 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x140015A8C (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

char __fastcall Controller_QueryClearTtBufferOnAsyncTransferCancel(__int64 a1)
{
  char v1; // bl
  int (__fastcall *v3)(_QWORD, GUID *, _QWORD, _QWORD, int *); // rax
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v5 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      1,
      59,
      (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
      a1);
  v3 = *(int (__fastcall **)(_QWORD, GUID *, _QWORD, _QWORD, int *))(a1 + 56);
  if ( v3 )
  {
    if ( v3(*(_QWORD *)(a1 + 40), &GUID_USB_CAPABILITY_CLEAR_TT_BUFFER_ON_ASYNC_TRANSFER_CANCEL, 0LL, 0LL, &v5) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          4,
          1,
          62,
          (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
          a1);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          4,
          1,
          61,
          (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
          a1);
      return 1;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      4,
      1,
      60,
      (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids);
  }
  return v1;
}
