/*
 * XREFs of CollectionPowerRequestCompletion @ 0x180017B30
 * Callers:
 *     <none>
 * Callees:
 *     HidpCheckRemoteWakeEnabled @ 0x180018FE4 (HidpCheckRemoteWakeEnabled.c)
 *     HidpCreateRemoteWakeIrp @ 0x1800383B0 (HidpCreateRemoteWakeIrp.c)
 */

void __fastcall CollectionPowerRequestCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _QWORD *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  char *DeviceExtension; // rsi
  int v7; // ebx
  __int64 v8; // rax

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  v7 = *(_DWORD *)(Context[23] + 24LL);
  *((_DWORD *)Context + 12) = IoStatus->Status;
  PoStartNextPowerIrp((PIRP)Context);
  IofCompleteRequest((PIRP)Context, 0);
  if ( v7 == 1 && !DeviceExtension[288] )
  {
    v8 = *((_QWORD *)DeviceExtension + 12);
    if ( *(int *)(v8 + 376) > 1
      && *(int *)(v8 + 372) > 1
      && !_InterlockedCompareExchange64((volatile signed __int64 *)DeviceExtension + 16, 0LL, 0LL) )
    {
      if ( (unsigned __int8)HidpCheckRemoteWakeEnabled(DeviceExtension + 32) )
        HidpCreateRemoteWakeIrp(DeviceExtension + 32);
    }
  }
}
