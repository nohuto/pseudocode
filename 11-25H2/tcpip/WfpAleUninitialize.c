/*
 * XREFs of WfpAleUninitialize @ 0x14015F6EC
 * Callers:
 *     InetStartInspectModule @ 0x140145E10 (InetStartInspectModule.c)
 *     InetStopInspectModule @ 0x140146000 (InetStopInspectModule.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1401462A4 (PplDestroyLookasideList.c)
 *     AleShutdownMasterHashTable @ 0x14015EFEC (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpoints @ 0x14015FA80 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x140161B64 (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x140163510 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x140163CB8 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1401646E4 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerUninit @ 0x140167738 (WfpVpnAppTriggerUninit.c)
 *     WfpAleUninitializeTupleState @ 0x140169C3C (WfpAleUninitializeTupleState.c)
 *     WfpAleUninitializeTokenTable @ 0x14016A42C (WfpAleUninitializeTokenTable.c)
 *     WfpAlepCalloutsUnregister @ 0x14016A8B4 (WfpAlepCalloutsUnregister.c)
 *     WfpAleUninitializeProcessNotification @ 0x14016C380 (WfpAleUninitializeProcessNotification.c)
 *     WfpRegNotifyDestroy @ 0x140174470 (WfpRegNotifyDestroy.c)
 *     WfpShutdownFastRWLockModule @ 0x140174CC8 (WfpShutdownFastRWLockModule.c)
 *     TlgUnregisterAggregateProvider @ 0x14025FDB8 (TlgUnregisterAggregateProvider.c)
 */

NTSTATUS WfpAleUninitialize()
{
  REGHANDLE v0; // rcx
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  while ( gAleASyncCount )
  {
    Interval.QuadPart = -1000000LL;
    KeDelayExecutionThread(1, 0, &Interval);
  }
  WfpAleUninitializeTupleState();
  WfpAleUninitializeAuthorizationEngine();
  NetioShutdownWorkQueue(&notificationWorkQueue);
  WfpAleUninitializeProcessNotification();
  WfpVpnAppTriggerUninit();
  WfpAleUninitializeEndpointHandleTable();
  WfpAleUninitializeEndpoints();
  PplDestroyLookasideList((char *)V4AddressLookasideList, 0x34616C41u);
  PplDestroyLookasideList((char *)V6AddressLookasideList, 0x36616C41u);
  PplDestroyLookasideList((char *)RemoteEndpointLookasideList, 0x44656C41u);
  WfpAleUninitializeRemoteEndpointPartition();
  WfpAleUninitializePeerManagement();
  PplDestroyLookasideList((char *)credentialInformationPPLookasideList, 0x69436C41u);
  PplDestroyLookasideList((char *)processTableLookasideList, 0x70656C41u);
  WfpAleUninitializeTokenTable();
  KfdAleUninitializeFlowHandles();
  WfpAlepCalloutsUnregister(20LL);
  FwpsInjectionHandleDestroy0(gNonTCPRedirectionInjectionHandle);
  WfpRegNotifyDestroy(gAleRegNotifyHandle, 1LL);
  AleShutdownMasterHashTable();
  WfpShutdownFastRWLockModule();
  if ( SecondaryAppMetaDataSoSecurityDescriptor )
    ExFreePoolWithTag(SecondaryAppMetaDataSoSecurityDescriptor, 0x6D536C41u);
  SecondaryAppMetaDataSoSecurityDescriptor = 0LL;
  TlgUnregisterAggregateProvider(&dword_140229548);
  v0 = qword_140229530;
  qword_140229530 = 0LL;
  dword_140229510 = 0;
  return EtwUnregister(v0);
}
