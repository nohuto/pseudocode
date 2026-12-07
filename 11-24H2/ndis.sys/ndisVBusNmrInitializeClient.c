/*
 * XREFs of ?ndisVBusNmrInitializeClient@@YAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

NTSTATUS ndisVBusNmrInitializeClient(void)
{
  unk_140121758 = 0;
  ExInitializeRundownProtection(&unk_140121760);
  ExWaitForRundownProtectionRelease(&unk_140121760);
  unk_140121780 = 0LL;
  unk_140121778 = ndisVBusDetachComplete;
  unk_140121768.List.Flink = 0LL;
  unk_1401216F8 = ndisVBusNmrClientAttachProvider;
  ndisVBus = 4718592;
  unk_140121700 = ndisVBusNmrClientDetachProvider;
  unk_140121710 = 2621441;
  unk_140121708 = NdisQueryOffloadState;
  unk_140121718 = &NPI_NDIS_VBUS_INTERFACE_ID;
  unk_140121720 = &NPI_MS_NDIS_MODULEID;
  unk_140121728 = 0;
  unk_140121730 = 0LL;
  return NmrRegisterClient((PNPI_CLIENT_CHARACTERISTICS)&ndisVBus, 0LL, &qword_140121738);
}
