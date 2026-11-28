/*
 * XREFs of PoCallbackIdleSetDx @ 0x140001F60
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x140002294 (WPP_RECORDER_SF_D_ea_140002294.c)
 */

void __fastcall PoCallbackIdleSetDx(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        struct _KEVENT *Context)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_D(
      *((_QWORD *)DeviceObject->DeviceExtension + 173),
      4,
      3,
      36,
      (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
      PowerState.SystemState);
  KeSetEvent(Context, 0, 0);
}
