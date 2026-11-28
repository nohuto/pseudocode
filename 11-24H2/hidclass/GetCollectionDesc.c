/*
 * XREFs of GetCollectionDesc @ 0x180002100
 * Callers:
 *     HidpPolledReadComplete @ 0x1800016B0 (HidpPolledReadComplete.c)
 *     HidpRestrictAccess @ 0x180001C18 (HidpRestrictAccess.c)
 *     HidpGetCollectionDescriptor @ 0x180002078 (HidpGetCollectionDescriptor.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1800146E4 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     ReadPolledDevice @ 0x18001E9F0 (ReadPolledDevice.c)
 *     HidpPdoRegisterDeviceInterface @ 0x18003F420 (HidpPdoRegisterDeviceInterface.c)
 *     HidpPdoSetProperties @ 0x18003FAB4 (HidpPdoSetProperties.c)
 *     HidpPdoUnregisterDeviceInterface @ 0x180042BF4 (HidpPdoUnregisterDeviceInterface.c)
 * Callees:
 *     TraceLoggingGetCollectionDescFailed @ 0x18001E794 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall GetCollectionDesc(__int64 a1, unsigned int a2)
{
  __int64 v2; // r10
  __int64 v3; // rbx
  unsigned int i; // eax

  v2 = *(_QWORD *)(a1 + 160);
  v3 = 0LL;
  if ( v2 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 168); ++i )
    {
      if ( *(unsigned __int8 *)(v2 + 40LL * i + 4) == a2 )
      {
        v3 = v2 + 40LL * i;
        if ( !v3 )
          break;
        return v3;
      }
    }
  }
  TraceLoggingGetCollectionDescFailed(a1, a2);
  return v3;
}
