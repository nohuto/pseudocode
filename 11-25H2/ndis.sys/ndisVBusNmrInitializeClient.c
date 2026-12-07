/*
 * XREFs of ?ndisVBusNmrInitializeClient@@YAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

NTSTATUS ndisVBusNmrInitializeClient(void)
{
  unk_140124758 = 0;
  ExInitializeRundownProtection(&unk_140124760);
  ExWaitForRundownProtectionRelease(&unk_140124760);
  unk_140124780 = 0LL;
  unk_140124778 = ndisVBusDetachComplete;
  unk_140124768.List.Flink = 0LL;
  unk_1401246F8 = ndisVBusNmrClientAttachProvider;
  ndisVBus = 4718592;
  unk_140124700 = ndisVBusNmrClientDetachProvider;
  unk_140124710 = 2621441;
  unk_140124708 = NdisQueryOffloadState;
  unk_140124718 = &NPI_NDIS_VBUS_INTERFACE_ID;
  unk_140124720 = &NPI_MS_NDIS_MODULEID;
  unk_140124728 = 0;
  unk_140124730 = 0LL;
  return NmrRegisterClient((PNPI_CLIENT_CHARACTERISTICS)&ndisVBus, 0LL, &qword_140124738);
}
