/*
 * XREFs of WfpAleInitialize @ 0x14015F360
 * Callers:
 *     InetStartInspectModule @ 0x140145C80 (InetStartInspectModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     PplDestroyLookasideList @ 0x140146114 (PplDestroyLookasideList.c)
 *     AleInitMasterHashTable @ 0x14015F15C (AleInitMasterHashTable.c)
 *     AleShutdownMasterHashTable @ 0x14015F20C (AleShutdownMasterHashTable.c)
 *     WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor @ 0x14015F2B8 (WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor.c)
 *     WfpAleInitializeRegistryConfig @ 0x14015F6B8 (WfpAleInitializeRegistryConfig.c)
 *     WfpAleInitializeEndpoints @ 0x14015FB28 (WfpAleInitializeEndpoints.c)
 *     WfpAleUninitializeEndpoints @ 0x14015FCA0 (WfpAleUninitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x140161A48 (WfpAleInitializePeerManagement.c)
 *     WfpAleUninitializePeerManagement @ 0x140161D84 (WfpAleUninitializePeerManagement.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1401635B4 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x140163730 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x140163BA0 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x140163ED8 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x140164808 (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1401648F0 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerInit @ 0x1401677C0 (WfpVpnAppTriggerInit.c)
 *     WfpVpnAppTriggerUninit @ 0x140167948 (WfpVpnAppTriggerUninit.c)
 *     WfpAleInitializeSecurityTracking @ 0x140169420 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializeTupleState @ 0x140169B80 (WfpAleInitializeTupleState.c)
 *     WfpAleInitializeTokenTable @ 0x14016A5B4 (WfpAleInitializeTokenTable.c)
 *     WfpAleUninitializeTokenTable @ 0x14016A63C (WfpAleUninitializeTokenTable.c)
 *     WfpAlepCalloutsRegister @ 0x14016A9D4 (WfpAlepCalloutsRegister.c)
 *     WfpAlepCalloutsUnregister @ 0x14016AAC4 (WfpAlepCalloutsUnregister.c)
 *     WfpAleInitializeProcessTable @ 0x14016AFE8 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x14016B224 (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeNotifications @ 0x14016B768 (WfpAleInitializeNotifications.c)
 *     WfpAleInitializeProcessNotification @ 0x14016C4A0 (WfpAleInitializeProcessNotification.c)
 *     WfpAleUninitializeProcessNotification @ 0x14016C590 (WfpAleUninitializeProcessNotification.c)
 *     WfpRegNotifyDestroy @ 0x140174680 (WfpRegNotifyDestroy.c)
 *     InitializeWfpVerifierSettings @ 0x140174E38 (InitializeWfpVerifierSettings.c)
 *     WfpShutdownFastRWLockModule @ 0x140174ED8 (WfpShutdownFastRWLockModule.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x140256364 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     TlgRegisterAggregateProvider @ 0x14025FC8C (TlgRegisterAggregateProvider.c)
 *     TlgUnregisterAggregateProvider @ 0x14025FDB8 (TlgUnregisterAggregateProvider.c)
 */

__int64 WfpAleInitialize()
{
  bool v0; // al
  __int64 inited; // rbx
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax
  REGHANDLE v5; // rcx
  _DWORD VersionInformation[72]; // [rsp+20h] [rbp-138h] BYREF

  TlgRegisterAggregateProvider(&dword_140229580);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_140229548);
  memset(&VersionInformation[1], 0, 0x118uLL);
  VersionInformation[0] = 284;
  v0 = RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) < 0 || BYTE2(VersionInformation[70]) == 1;
  gIsClientSku = v0;
  inited = 0LL;
  KeQueryMaximumProcessorCountEx(0xFFFFu);
  gNdisGenericObject = NdisAllocateGenericObject(0LL, 0x6F676E57u, 0);
  if ( !gNdisGenericObject )
    inited = WfpReportSysErrorAsNtStatus(v2, (int)"NdisAllocateGenericObject", -1073741801);
  if ( inited )
  {
    WfpReportError(inited, (int)"WfpInitFastRWLockModule");
  }
  else
  {
    inited = AleInitMasterHashTable();
    if ( !inited )
    {
      inited = WfpAleInitializeRegistryConfig();
      if ( !inited )
      {
        v3 = WfpAlepCalloutsRegister();
        LODWORD(inited) = v3;
        if ( v3 )
        {
          WfpReportError(v3, (int)"WfpAleInitializeCallouts");
        }
        else
        {
          inited = WfpAleInitializeAuthorizationEngine();
          if ( !inited )
          {
            inited = WfpAleInitializeTokenTable();
            if ( !inited )
            {
              inited = WfpAleInitializeProcessTable();
              if ( !inited )
              {
                inited = WfpAleInitializeCredentialTable();
                if ( !inited )
                {
                  engineData = 0LL;
                  inited = WfpAleInitializePeerManagement();
                  if ( !inited )
                  {
                    inited = WfpAleInitializeEndpointHandleTable();
                    if ( !inited )
                    {
                      inited = WfpAleInitializeEndpoints();
                      if ( !inited )
                      {
                        inited = WfpAleInitializeSecurityTracking();
                        if ( !inited )
                        {
                          inited = WfpVpnAppTriggerInit();
                          if ( !inited )
                          {
                            inited = WfpAleInitializeProcessNotification();
                            if ( !inited )
                            {
                              inited = WfpAleInitializeNotifications();
                              if ( !inited )
                              {
                                v4 = WfpAleInitializeRemoteEndpointTracking();
                                LODWORD(inited) = v4;
                                if ( v4 )
                                {
                                  WfpReportError(v4, (int)"WfpAleInitializeStatefulFiltering");
                                }
                                else
                                {
                                  inited = KfdAleInitializeFlowHandles();
                                  if ( !inited )
                                  {
                                    inited = WfpAleInitializeTupleState();
                                    if ( !inited )
                                    {
                                      WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor();
                                      InitializeWfpVerifierSettings();
                                      return (unsigned int)inited;
                                    }
                                    KfdAleUninitializeFlowHandles();
                                  }
                                  PplDestroyLookasideList((char *)V4AddressLookasideList, 0x34616C41u);
                                  PplDestroyLookasideList((char *)V6AddressLookasideList, 0x36616C41u);
                                  PplDestroyLookasideList((char *)RemoteEndpointLookasideList, 0x44656C41u);
                                  WfpAleUninitializeRemoteEndpointPartition();
                                }
                                NetioShutdownWorkQueue(&notificationWorkQueue);
                              }
                              WfpAleUninitializeProcessNotification();
                            }
                            WfpVpnAppTriggerUninit();
                          }
                        }
                        WfpAleUninitializeEndpoints();
                      }
                      WfpAleUninitializeEndpointHandleTable();
                    }
                    WfpAleUninitializePeerManagement();
                  }
                  PplDestroyLookasideList((char *)credentialInformationPPLookasideList, 0x69436C41u);
                }
                PplDestroyLookasideList((char *)processTableLookasideList, 0x70656C41u);
              }
              WfpAleUninitializeTokenTable();
            }
            WfpAleUninitializeAuthorizationEngine();
          }
          WfpAlepCalloutsUnregister(20LL);
        }
        WfpRegNotifyDestroy(gAleRegNotifyHandle, 1LL);
      }
      AleShutdownMasterHashTable();
    }
    WfpShutdownFastRWLockModule();
  }
  TlgUnregisterAggregateProvider(&dword_140229580);
  v5 = qword_140229568;
  qword_140229568 = 0LL;
  dword_140229548 = 0;
  EtwUnregister(v5);
  return (unsigned int)inited;
}
