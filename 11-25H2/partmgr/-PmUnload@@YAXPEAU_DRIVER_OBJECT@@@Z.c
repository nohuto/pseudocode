/*
 * XREFs of ?PmUnload@@YAXPEAU_DRIVER_OBJECT@@@Z @ 0x140022430
 * Callers:
 *     DriverEntry @ 0x14002C260 (DriverEntry.c)
 * Callees:
 *     McGenEventUnregister_EtwUnregister @ 0x14000A3A0 (McGenEventUnregister_EtwUnregister.c)
 *     PmVolumeManagerRemoval @ 0x14002726C (PmVolumeManagerRemoval.c)
 */

void __fastcall PmUnload(struct _DRIVER_OBJECT *a1)
{
  __int64 v1; // rbx
  void *v2; // rcx
  __int64 v3; // rcx
  _QWORD *i; // rdi
  void *v5; // rcx
  void *v6; // rcx
  REGHANDLE v7; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  if ( PmControlObject )
  {
    v1 = *((_QWORD *)PmControlObject + 8);
    v2 = *(void **)(v1 + 408);
    if ( v2 )
      IoUnregisterPlugPlayNotification(v2);
    KeWaitForSingleObject((PVOID)(v1 + 16), Executive, 0, 0, 0LL);
    for ( i = (_QWORD *)(v1 + 72); (_QWORD *)*i != i; PmVolumeManagerRemoval(v3, *i) )
      ;
    KeReleaseMutex((PRKMUTEX)(v1 + 16), 0);
    v5 = *(void **)(v1 + 424);
    if ( v5 )
      ExFreePoolWithTag(v5, 0);
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\PartmgrControl");
    IoDeleteSymbolicLink(&DestinationString);
    v6 = *(void **)(v1 + 192);
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
    IoDeleteDevice(PmControlObject);
    PmControlObject = 0LL;
  }
  McGenEventUnregister_EtwUnregister();
  v7 = RegHandle;
  RegHandle = 0LL;
  dword_14001A068 = 0;
  EtwUnregister(v7);
  if ( g_wil_details_featureChangeNotification )
  {
    RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
    g_wil_details_featureChangeNotification = 0LL;
  }
  if ( g_wil_details_featureUsageProvider )
  {
    RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0LL;
  }
  g_wil_details_isFeatureStagingInitialized = 0;
}
