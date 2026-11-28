/*
 * XREFs of TcpDelayedDeliveryCompletionRoutine @ 0x1400EBCC0
 * Callers:
 *     <none>
 * Callees:
 *     TcpDestroyMdlChain @ 0x1400EBD40 (TcpDestroyMdlChain.c)
 */

void __fastcall TcpDelayedDeliveryCompletionRoutine(ULONGLONG NetBufferList)
{
  unsigned int LockArray_high; // esi
  PNET_BUFFER v3; // rdx
  PNET_BUFFER_LIST v4; // rdi
  PMDL *p_MdlChain; // rdx

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  do
  {
    v3 = *(PNET_BUFFER *)(NetBufferList + 8);
    v4 = (PNET_BUFFER_LIST)NetBufferList;
    NetBufferList = *(_QWORD *)NetBufferList;
    p_MdlChain = &v3->MdlChain;
    if ( !TcpAllocHooksDispatch )
      p_MdlChain = (PMDL *)*p_MdlChain;
    if ( *p_MdlChain )
      TcpDestroyMdlChain(*p_MdlChain, LockArray_high);
    v4->Scratch = 0LL;
    NdisFreeNetBufferList(v4);
  }
  while ( NetBufferList );
}
