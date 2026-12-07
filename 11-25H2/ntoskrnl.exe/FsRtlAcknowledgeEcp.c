/*
 * XREFs of FsRtlAcknowledgeEcp
 * Callers:
 *     FsRtlpAttachOplockKey
 * Callees:
 *     <none>
 */

void __stdcall FsRtlAcknowledgeEcp(PVOID EcpContext)
{
  *((_DWORD *)EcpContext - 6) |= 8u;
}
