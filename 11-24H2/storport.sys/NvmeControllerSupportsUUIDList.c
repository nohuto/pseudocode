/*
 * XREFs of NvmeControllerSupportsUUIDList
 * Callers:
 *     BuildIdentifyCommandGeneric
 *     NvmeControllerIdentifyUUIDList
 *     NvmeQueryProtocolInfoCompletion
 *     NvmeQueryProtocolInfoLogPageData
 *     NvmeSetCommandUUIDIndex
 * Callees:
 *     NvmeVersionCheck
 */

char __fastcall NvmeControllerSupportsUUIDList(__int64 a1)
{
  char v1; // dl
  __int64 v2; // r10

  if ( *(_QWORD *)(a1 + 592) && NvmeVersionCheck(a1, 1u, 4u) )
  {
    return v1 & (*(_DWORD *)(v2 + 96) >> 9);
  }
  else
  {
    return 0;
  }
}
