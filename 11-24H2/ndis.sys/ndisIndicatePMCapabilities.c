/*
 * XREFs of ?ndisIndicatePMCapabilities@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisQueuedUpdatePMCapabilities@@_Y2PAGE@@AXPEAU_NDIS_WORK_ITEM@@PEAX@Z
 * Callees:
 *     ?ndisRejectUnsupportedPMOffloads@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisRejectUnsupportedWoLPatterns@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     __security_check_cookie
 *     memset
 *     NdisMIndicateStatusEx
 */

void __fastcall ndisIndicatePMCapabilities(struct _NDIS_MINIPORT_BLOCK *MiniportAdapterHandle)
{
  _NDIS_PM_CAPABILITIES *p_PMAdvertisedCapabilities; // rbx
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+20h] [rbp-88h] BYREF

  p_PMAdvertisedCapabilities = &MiniportAdapterHandle->PMAdvertisedCapabilities;
  MiniportAdapterHandle->PMAdvertisedCapabilities.Header.Revision = 2;
  MiniportAdapterHandle->PMAdvertisedCapabilities.Header.Type = 0x80;
  MiniportAdapterHandle->PMAdvertisedCapabilities.Header.Size = 60;
  memset(&StatusIndication, 0, sizeof(StatusIndication));
  StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
  StatusIndication.SourceHandle = MiniportAdapterHandle;
  StatusIndication.StatusCode = 1073938515;
  StatusIndication.StatusBuffer = p_PMAdvertisedCapabilities;
  StatusIndication.StatusBufferSize = 60;
  NdisMIndicateStatusEx(MiniportAdapterHandle, &StatusIndication);
  ndisRejectUnsupportedPMOffloads(MiniportAdapterHandle);
  ndisRejectUnsupportedWoLPatterns(MiniportAdapterHandle);
}
