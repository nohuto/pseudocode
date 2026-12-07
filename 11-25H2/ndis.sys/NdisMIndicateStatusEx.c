/*
 * XREFs of NdisMIndicateStatusEx
 * Callers:
 *     ?ndisDevicePowerDown@@YAXPEAX@Z
 *     ?ndisDevicePowerOn@@YAXPEAX@Z
 *     ?ndisIndicatePMCapabilities@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMOidRequest@@YAHPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisMProcessResetRequested@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisMReset@@YAHPEAX@Z
 *     ?ndisMResetCompleteStage2@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMResetMiniportInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_RESET_REASON@@@Z
 *     ?ndisOidPostLinkSpeed@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisOidPostMediaState@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisPmInitializeMiniport@@_Y2PAGENPNP@@AHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPMRejectAsync@@YAXPEAX@Z
 *     ?ndisRejectUnsupportedPMOffloads@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisRejectUnsupportedWoLPatterns@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisMIndicateStatus
 *     ndisWdfDevicePowerDown
 *     ndisWdfDevicePowerOn
 * Callees:
 *     _guard_dispatch_icall
 */

void __stdcall NdisMIndicateStatusEx(NDIS_HANDLE MiniportAdapterHandle, PNDIS_STATUS_INDICATION StatusIndication)
{
  __int64 v4; // rdx
  char *v5; // rcx

  v4 = *((_QWORD *)MiniportAdapterHandle + 661);
  v5 = (char *)g_MiniportHookDrivers + 128 * (__int64)*(int *)(*((_QWORD *)MiniportAdapterHandle + 470) + 896LL);
  (*((void (__fastcall **)(_QWORD, __int64, NDIS_HANDLE, PNDIS_STATUS_INDICATION))v5 + 8))(
    *((_QWORD *)v5 + 3),
    v4,
    MiniportAdapterHandle,
    StatusIndication);
}
