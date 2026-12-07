/*
 * XREFs of ?ndisFForwardNetDevicePnPEvent@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_DEVICE_PNP_EVENT@@@Z
 * Callers:
 *     ?ndisFDevicePnPEventNotifyInternal@@YAXPEAX@Z
 * Callees:
 *     ?ndisFInvokeDevicePnPEventNotify@@_Y2PAGE@@AXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_DEVICE_PNP_EVENT@@@Z
 *     NdisFDevicePnPEventNotify
 */

void __fastcall ndisFForwardNetDevicePnPEvent(struct _NDIS_FILTER_BLOCK *a1, struct _NET_DEVICE_PNP_EVENT *a2)
{
  if ( a1->FilterDriver->DefaultFilterCharacteristics.DevicePnPEventNotifyHandler )
  {
    ndisFInvokeDevicePnPEventNotify(a1, a2);
  }
  else
  {
    NdisFDevicePnPEventNotify(a1, a2);
  }
}
