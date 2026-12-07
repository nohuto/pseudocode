/*
 * XREFs of TcpDelayedDeliveryCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     TcpDestroyMdlChain
 */

void __fastcall TcpDelayedDeliveryCompletionRoutine(ULONGLONG NetBufferList)
{
  int LockArray_high; // esi
  NET_BUFFER *v3; // rdx
  PNET_BUFFER_LIST v4; // rdi
  MDL **p_MdlChain; // rdx

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  do
  {
    v3 = *(NET_BUFFER **)(NetBufferList + 8);
    v4 = (PNET_BUFFER_LIST)NetBufferList;
    NetBufferList = *(_QWORD *)NetBufferList;
    p_MdlChain = &v3->MdlChain;
    if ( !TcpAllocHooksDispatch )
    {
      p_MdlChain = (MDL **)*p_MdlChain;
    }
    if ( *p_MdlChain )
    {
      TcpDestroyMdlChain(*p_MdlChain, LockArray_high);
    }
    v4->Scratch = 0LL;
    NdisFreeNetBufferList(v4);
  }
  while ( NetBufferList );
}
