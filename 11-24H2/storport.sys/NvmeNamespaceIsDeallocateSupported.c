/*
 * XREFs of NvmeNamespaceIsDeallocateSupported
 * Callers:
 *     NvmeNamespaceDsmDeallocate
 *     NvmeNamespaceDsmDeallocate2
 *     NvmeNamespacePopulateInquiryBlockLimitsData
 *     NvmeNamespacePopulateInquiryBlockProvisioningData
 *     NvmeNamespaceScsiUnmapRequest
 *     NvmeNamespaceStorageQueryDeviceTrimPropertyIoctl
 *     ScsiUnmapRequest
 * Callees:
 *     <none>
 */

bool __fastcall NvmeNamespaceIsDeallocateSupported(__int64 a1)
{
  _QWORD *v1; // rdx
  __int64 v2; // rax
  __int64 v4; // rax

  v1 = *(_QWORD **)(a1 + 16);
  v2 = v1[131];
  if ( v2 && (*(_DWORD *)(v2 + 24) & 1) != 0 )
  {
    return 0;
  }
  if ( (*(_BYTE *)(v1[74] + 520LL) & 4) != 0 )
  {
    return 1;
  }
  v4 = v1[75];
  if ( !v4 )
  {
    return 0;
  }
  return *(_BYTE *)(v4 + 3) != 0;
}
