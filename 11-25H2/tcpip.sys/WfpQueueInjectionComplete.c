/*
 * XREFs of WfpQueueInjectionComplete
 * Callers:
 *     <none>
 * Callees:
 *     WfpFirePacketQueueDiagEvent
 *     WfpNamedPoolFree
 */

void __fastcall WfpQueueInjectionComplete(void *context, NET_BUFFER_LIST *netBufferList, BOOLEAN dispatchLevel)
{
  NDIS_STATUS Status; // r9d
  int v5; // ecx
  PVOID v6; // [rsp+30h] [rbp+8h] BYREF

  Status = netBufferList->Status;
  v6 = context;
  v5 = 0;
  if ( Status < 0 )
  {
    LOBYTE(v5) = *((_DWORD *)context + 2) == 1;
    WfpFirePacketQueueDiagEvent(v5, *((_WORD *)context + 12), (__int64)netBufferList, Status);
  }
  FwpsFreeCloneNetBufferList0(*((NET_BUFFER_LIST **)context + 2), 0);
  WfpNamedPoolFree('qpwF', &v6);
}
