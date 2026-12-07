/*
 * XREFs of ACPIRootDeviceNotifyPepDiscoverDevice
 * Callers:
 *     ACPIRootInitialize
 * Callees:
 *     AcpiNotifyPlExtDiscoverDeviceAsync
 *     WPP_RECORDER_SF_sqqDqss
 */

__int64 ACPIRootDeviceNotifyPepDiscoverDevice()
{
  ULONG_PTR v0; // rbx
  int v1; // edi
  __int64 v2; // r8
  __int64 v3; // rcx
  const char *v4; // rax
  const char *v5; // rdx
  _QWORD v7[2]; // [rsp+60h] [rbp+27h] BYREF
  __int64 v8; // [rsp+70h] [rbp+37h]
  _KEVENT Event; // [rsp+78h] [rbp+3Fh] BYREF

  v0 = RootDeviceExtension;
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v7[0] = 0LL;
  v7[1] = &Event;
  v8 = 3221225473LL;
  v1 = AcpiNotifyPlExtDiscoverDeviceAsync(
         *(volatile signed __int32 **)(v0 + 760),
         (__int64)&ACPIRootDeviceDiscoverDeviceCompletion,
         (__int64)v7);
  if ( v1 == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v1 = v8;
  }
  if ( v1 >= 0 )
  {
    if ( v7[0] )
    {
      *(_QWORD *)(v0 + 944) = v7[0];
      _InterlockedOr64((volatile signed __int64 *)(v0 + 1008), 0x4000000uLL);
    }
    v3 = *(_QWORD *)(v0 + 8);
    v4 = byte_140073290;
    if ( (v3 & 0x200000000000LL) != 0 )
    {
      v5 = *(const char **)(v0 + 608);
      if ( (v3 & 0x400000000000LL) != 0 )
      {
        v4 = *(const char **)(v0 + 616);
      }
    }
    else
    {
      v5 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sqqDqss(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v5,
        v2,
        0x20u,
        (LPGUID)&WPP_5bc6e79a123531d7c9d801a540817179_Traceguids,
        "ACPIRootDeviceNotifyPepDiscoverDevice",
        v0,
        *(_QWORD *)(v0 + 944),
        v1,
        v0,
        v5,
        v4);
    }
  }
  _InterlockedOr64((volatile signed __int64 *)(v0 + 1008), 0x2000000uLL);
  return (unsigned int)v1;
}
