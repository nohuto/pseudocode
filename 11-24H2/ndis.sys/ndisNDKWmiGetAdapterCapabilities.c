/*
 * XREFs of ?ndisNDKWmiGetAdapterCapabilities@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KPEAU_NDIS_WMI_NDK_CAPABILITIES@@@Z
 * Callers:
 *     ?ndisGetRdmaCapabilities@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ndisQueryGuidData
 * Callees:
 *     ?ndisGetNDKBlock@@YAPEAU_NDIS_NDK_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     memset
 */

void __fastcall ndisNDKWmiGetAdapterCapabilities(
        struct _NDIS_MINIPORT_BLOCK *a1,
        unsigned int a2,
        struct _NDIS_WMI_NDK_CAPABILITIES *a3)
{
  unsigned int v5; // edx
  struct _NDIS_NDK_BLOCK *NDKBlock; // rdi

  NDKBlock = ndisGetNDKBlock(a1);
  memset(a3, 0, v5);
  if ( NDKBlock && a2 - 136 <= 8 )
  {
    a3->MaxQpCount = *((_DWORD *)NDKBlock + 10);
    a3->MaxCqCount = *((_DWORD *)NDKBlock + 11);
    a3->MaxMrCount = *((_DWORD *)NDKBlock + 12);
    a3->MaxPdCount = *((_DWORD *)NDKBlock + 13);
    a3->MaxInboundReadLimit = *((_DWORD *)NDKBlock + 14);
    a3->MaxOutboundReadLimit = *((_DWORD *)NDKBlock + 15);
    a3->MaxMwCount = *((_DWORD *)NDKBlock + 16);
    a3->MaxSrqCount = *((_DWORD *)NDKBlock + 17);
    a3->MissingCounterMask = *((_QWORD *)NDKBlock + 9);
    a3->NdkInfo.Version = (NDK_VERSION)*((_DWORD *)NDKBlock + 22);
    a3->NdkInfo.VendorId = *((_DWORD *)NDKBlock + 23);
    a3->NdkInfo.DeviceId = *((_DWORD *)NDKBlock + 24);
    a3->NdkInfo.MaxRegistrationSize = *((_QWORD *)NDKBlock + 13);
    a3->NdkInfo.MaxWindowSize = *((_QWORD *)NDKBlock + 14);
    a3->NdkInfo.FRMRPageCount = *((_DWORD *)NDKBlock + 30);
    a3->NdkInfo.MaxInitiatorRequestSge = *((_DWORD *)NDKBlock + 31);
    a3->NdkInfo.MaxReceiveRequestSge = *((_DWORD *)NDKBlock + 32);
    a3->NdkInfo.MaxReadRequestSge = *((_DWORD *)NDKBlock + 33);
    a3->NdkInfo.MaxTransferLength = *((_DWORD *)NDKBlock + 34);
    a3->NdkInfo.MaxInlineDataSize = *((_DWORD *)NDKBlock + 35);
    a3->NdkInfo.MaxInboundReadLimit = *((_DWORD *)NDKBlock + 36);
    a3->NdkInfo.MaxOutboundReadLimit = *((_DWORD *)NDKBlock + 37);
    a3->NdkInfo.MaxReceiveQueueDepth = *((_DWORD *)NDKBlock + 38);
    a3->NdkInfo.MaxInitiatorQueueDepth = *((_DWORD *)NDKBlock + 39);
    a3->NdkInfo.MaxSrqDepth = *((_DWORD *)NDKBlock + 40);
    a3->NdkInfo.MaxCqDepth = *((_DWORD *)NDKBlock + 41);
    a3->NdkInfo.LargeRequestThreshold = *((_DWORD *)NDKBlock + 42);
    a3->NdkInfo.MaxCallerData = *((_DWORD *)NDKBlock + 43);
    a3->NdkInfo.MaxCalleeData = *((_DWORD *)NDKBlock + 44);
    a3->NdkInfo.AdapterFlags = *((_DWORD *)NDKBlock + 45);
    if ( a2 >= 0x90 )
    {
      a3->NdkInfo.RdmaTechnology = *((_DWORD *)NDKBlock + 46);
    }
  }
}
