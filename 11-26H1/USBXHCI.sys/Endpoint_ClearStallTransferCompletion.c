/*
 * XREFs of Endpoint_ClearStallTransferCompletion
 * Callers:
 *     <none>
 * Callees:
 *     ESM_AddEsmEvent
 *     WPP_RECORDER_SF_ddqd
 */

__int64 __fastcall Endpoint_ClearStallTransferCompletion(PDEVICE_OBJECT DeviceObject, __int64 Irp, PVOID *Context)
{
  int v5; // [rsp+20h] [rbp-38h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddqd(Context[11], Irp, (__int64)Context, 0x46u, v5);
  }
  ESM_AddEsmEvent((__int64)Context, 16);
  return 3221225494LL;
}
