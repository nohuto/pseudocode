/*
 * XREFs of WfpAleInitialize
 * Callers:
 *     InetStartInspectModule
 * Callees:
 *     __security_check_cookie
 *     AleInitMasterHashTable
 *     AleShutdownMasterHashTable
 *     InitializeWfpVerifierSettings
 *     memset
 *     PplDestroyLookasideList
 *     TlgRegisterAggregateProvider
 *     TlgUnregisterAggregateProvider
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor
 *     WfpAleInitializeAuthorizationEngine
 *     WfpAleInitializeCredentialTable
 *     WfpAleInitializeEndpointHandleTable
 *     WfpAleInitializeEndpoints
 *     WfpAleInitializeNotifications
 *     WfpAleInitializePeerManagement
 *     WfpAleInitializeProcessNotification
 *     WfpAleInitializeProcessTable
 *     WfpAleInitializeRegistryConfig
 *     WfpAleInitializeRemoteEndpointTracking
 *     WfpAleInitializeSecurityTracking
 *     WfpAleInitializeTokenTable
 *     WfpAleInitializeTupleState
 *     WfpAlepCalloutsRegister
 *     WfpAlepCalloutsUnregister
 *     WfpAleUninitializeAuthorizationEngine
 *     WfpAleUninitializeEndpointHandleTable
 *     WfpAleUninitializeEndpoints
 *     WfpAleUninitializePeerManagement
 *     WfpAleUninitializeProcessNotification
 *     WfpAleUninitializeRemoteEndpointPartition
 *     WfpAleUninitializeTokenTable
 *     WfpRegNotifyDestroy
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpShutdownFastRWLockModule
 *     WfpVpnAppTriggerInit
 *     WfpVpnAppTriggerUninit
 */

__int64 WfpAleInitialize()
{
  bool v0; // al
  __int64 v1; // rbx
  __int64 v2; // rcx
  __int64 inited; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  REGHANDLE v21; // rcx
  _DWORD VersionInformation[72]; // [rsp+20h] [rbp-138h] BYREF

  TlgRegisterAggregateProvider((char *)&dword_140229548);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140229510, 0LL, 0LL);
  memset(&VersionInformation[1], 0, 0x118uLL);
  VersionInformation[0] = 284;
  v0 = RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) < 0 || BYTE2(VersionInformation[70]) == 1;
  gIsClientSku = v0;
  v1 = 0LL;
  KeQueryMaximumProcessorCountEx(0xFFFFu);
  gNdisGenericObject = NdisAllocateGenericObject(0LL, 'ognW', 0);
  if ( !gNdisGenericObject )
  {
    v1 = WfpReportSysErrorAsNtStatus(v2, "NdisAllocateGenericObject", -1073741801);
  }
  if ( v1 )
  {
    WfpReportError(v1, "WfpInitFastRWLockModule");
  }
  else
  {
    inited = AleInitMasterHashTable();
    LODWORD(v1) = inited;
    if ( !inited )
    {
      v4 = WfpAleInitializeRegistryConfig();
      LODWORD(v1) = v4;
      if ( !v4 )
      {
        v5 = WfpAlepCalloutsRegister();
        LODWORD(v1) = v5;
        if ( v5 )
        {
          WfpReportError(v5, "WfpAleInitializeCallouts");
        }
        else
        {
          v6 = WfpAleInitializeAuthorizationEngine();
          LODWORD(v1) = v6;
          if ( !v6 )
          {
            v7 = WfpAleInitializeTokenTable();
            LODWORD(v1) = v7;
            if ( !v7 )
            {
              v8 = WfpAleInitializeProcessTable();
              LODWORD(v1) = v8;
              if ( !v8 )
              {
                v9 = WfpAleInitializeCredentialTable();
                LODWORD(v1) = v9;
                if ( !v9 )
                {
                  engineData = 0LL;
                  v10 = WfpAleInitializePeerManagement();
                  LODWORD(v1) = v10;
                  if ( !v10 )
                  {
                    v11 = WfpAleInitializeEndpointHandleTable();
                    LODWORD(v1) = v11;
                    if ( !v11 )
                    {
                      v12 = WfpAleInitializeEndpoints();
                      LODWORD(v1) = v12;
                      if ( !v12 )
                      {
                        v14 = WfpAleInitializeSecurityTracking(v13);
                        LODWORD(v1) = v14;
                        if ( !v14 )
                        {
                          v15 = WfpVpnAppTriggerInit();
                          LODWORD(v1) = v15;
                          if ( !v15 )
                          {
                            v17 = WfpAleInitializeProcessNotification(v16);
                            LODWORD(v1) = v17;
                            if ( !v17 )
                            {
                              v18 = WfpAleInitializeNotifications();
                              LODWORD(v1) = v18;
                              if ( !v18 )
                              {
                                v19 = WfpAleInitializeRemoteEndpointTracking();
                                LODWORD(v1) = v19;
                                if ( v19 )
                                {
                                  WfpReportError(v19, "WfpAleInitializeStatefulFiltering");
                                }
                                else
                                {
                                  v20 = KfdAleInitializeFlowHandles();
                                  LODWORD(v1) = v20;
                                  if ( !v20 )
                                  {
                                    v1 = WfpAleInitializeTupleState();
                                    if ( !v1 )
                                    {
                                      WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor();
                                      InitializeWfpVerifierSettings();
                                      return (unsigned int)v1;
                                    }
                                    KfdAleUninitializeFlowHandles();
                                  }
                                  PplDestroyLookasideList((char *)V4AddressLookasideList, '4alA');
                                  PplDestroyLookasideList((char *)V6AddressLookasideList, '6alA');
                                  PplDestroyLookasideList((char *)RemoteEndpointLookasideList, 'DelA');
                                  WfpAleUninitializeRemoteEndpointPartition();
                                }
                                NetioShutdownWorkQueue((__int64)&notificationWorkQueue);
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
                  PplDestroyLookasideList((char *)credentialInformationPPLookasideList, 'iClA');
                }
                PplDestroyLookasideList((char *)processTableLookasideList, 'pelA');
              }
              WfpAleUninitializeTokenTable();
            }
            WfpAleUninitializeAuthorizationEngine();
          }
          WfpAlepCalloutsUnregister(20LL);
        }
        WfpRegNotifyDestroy((HANDLE *)gAleRegNotifyHandle, 1);
      }
      AleShutdownMasterHashTable();
    }
    WfpShutdownFastRWLockModule();
  }
  TlgUnregisterAggregateProvider((__int64)&dword_140229548);
  v21 = qword_140229530;
  qword_140229530 = 0LL;
  dword_140229510 = 0;
  EtwUnregister(v21);
  return (unsigned int)v1;
}
