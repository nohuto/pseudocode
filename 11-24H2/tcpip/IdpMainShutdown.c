/*
 * XREFs of IdpMainShutdown @ 0x14025DC6C
 * Callers:
 *     NlCleanup @ 0x14025DA58 (NlCleanup.c)
 *     IdpMainInit @ 0x14028B28C (IdpMainInit.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x14017499C (WfpCleanupTimerManager.c)
 *     IdpStateShutdown @ 0x140282950 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1402833FC (IdpQosShutdown.c)
 *     IdpCalloutShutdown @ 0x140283C88 (IdpCalloutShutdown.c)
 */

void __fastcall IdpMainShutdown(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  REGHANDLE v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  gIdpShutdownInProgress = 1;
  DestinationString = 0LL;
  if ( gIdpDeviceObject )
  {
    IoDeleteDevice(gIdpDeviceObject);
    gIdpDeviceObject = 0LL;
  }
  if ( gIdpSymLinkCreated )
  {
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\IPSECDOSPDevice");
    IoDeleteSymbolicLink(&DestinationString);
    gIdpSymLinkCreated = 0;
  }
  v2 = gIdpDiagEventHandle;
  if ( gIdpDiagEventHandle )
  {
    FwpmEventProviderDestroy0(gIdpDiagEventHandle, a2);
    gIdpDiagEventHandle = 0LL;
  }
  v3 = gIdpOpEventHandle;
  if ( gIdpOpEventHandle )
  {
    EtwUnregister(Microsoft_Windows_Networking_CorrelationHandle);
    Microsoft_Windows_Networking_CorrelationHandle = 0LL;
    EtwUnregister(v3);
    gIdpOpEventHandle = 0LL;
  }
  IdpCalloutShutdown(v2, a2);
  IdpStateShutdown(v5, v4);
  IdpQosShutdown(v7, v6);
  if ( gIdpTimerManagerInit )
  {
    WfpCleanupTimerManager((__int64)gIdpTimerManager);
    gIdpTimerManagerInit = 0;
  }
}
