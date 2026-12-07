/*
 * XREFs of NvmeNamespaceQueueRequest
 * Callers:
 *     NvmeNamespaceCompleteNvmRequest
 *     NvmeNamespaceExecuteScsiSrb
 *     NvmeNamespaceProcessRequest
 * Callees:
 *     NvmeNamespaceQueueIo
 */

char __fastcall NvmeNamespaceQueueRequest(__int64 a1, __int64 a2, unsigned int a3)
{
  *(_BYTE *)(a2 + 141) = -87;
  return NvmeNamespaceQueueIo(a1, (_IRP *)a2, a3);
}
