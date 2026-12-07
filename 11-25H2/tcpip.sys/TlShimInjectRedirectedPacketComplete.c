/*
 * XREFs of TlShimInjectRedirectedPacketComplete
 * Callers:
 *     <none>
 * Callees:
 *     AleRedirectRecordDereference
 *     WfpPoolFree
 */

void __fastcall TlShimInjectRedirectedPacketComplete(
        void *context,
        NET_BUFFER_LIST *netBufferList,
        __int64 dispatchLevel)
{
  volatile signed __int32 *v5; // rcx

  v5 = (volatile signed __int32 *)*((_QWORD *)context + 18);
  if ( v5 )
  {
    AleRedirectRecordDereference(v5, (__int64)netBufferList, dispatchLevel);
  }
  FwpsFreeCloneNetBufferList0(netBufferList, 0);
  if ( *((_QWORD *)context + 17) )
  {
    WfpPoolFree((void **)context + 17);
  }
  if ( *((_QWORD *)context + 16) )
  {
    WfpPoolFree((void **)context + 16);
  }
  ExFreePoolWithTag(context, 0);
}
