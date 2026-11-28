/*
 * XREFs of TlShimInjectRedirectedPacketComplete @ 0x140122000
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     AleRedirectRecordDereference @ 0x1401198B0 (AleRedirectRecordDereference.c)
 */

void __fastcall TlShimInjectRedirectedPacketComplete(
        void *context,
        NET_BUFFER_LIST *netBufferList,
        BOOLEAN dispatchLevel)
{
  __int64 v5; // rcx

  v5 = *((_QWORD *)context + 18);
  if ( v5 )
    AleRedirectRecordDereference(v5);
  FwpsFreeCloneNetBufferList0(netBufferList, 0);
  if ( *((_QWORD *)context + 17) )
    WfpPoolFree((void **)context + 17);
  if ( *((_QWORD *)context + 16) )
    WfpPoolFree((void **)context + 16);
  ExFreePoolWithTag(context, 0);
}
