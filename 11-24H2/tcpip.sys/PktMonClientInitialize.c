/*
 * XREFs of PktMonClientInitialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

NTSTATUS PktMonClientInitialize()
{
  KeInitializeMutex(&PktMonCompMutex, 0);
  qword_14022EE48 = &PktMonCompList;
  PktMonCompList = (__int64)&PktMonCompList;
  PktMonClientNotify.ClientRegistrationInstance.ModuleId = (PNPI_MODULEID)&NPI_MS_TCP_MODULEID;
  qword_14022EC18 = (__int64)TcpipPktMonRegistrationCallback;
  return NmrRegisterClient(&PktMonClientNotify, &PktMon, &PktMon);
}
