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
  __int64 v3; // rdx
  _NET_BUFFER_LIST *v4; // rdi
  MDL *v5; // rdx

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  do
  {
    v3 = *(_QWORD *)(NetBufferList + 8);
    v4 = (_NET_BUFFER_LIST *)NetBufferList;
    NetBufferList = *(_QWORD *)NetBufferList;
    v5 = (MDL *)(v3 + 32);
    if ( !TcpAllocHooksDispatch )
    {
      v5 = v5->Next;
    }
    if ( v5->Next )
    {
      TcpDestroyMdlChain(v5->Next, LockArray_high);
    }
    v4->Scratch = 0LL;
    NdisFreeNetBufferList(v4);
  }
  while ( NetBufferList );
}
