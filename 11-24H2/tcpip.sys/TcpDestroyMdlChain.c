/*
 * XREFs of TcpDestroyMdlChain
 * Callers:
 *     TcpBuildMdlChain
 *     TcpCovetNetBufferList
 *     TcpCovetNetBufferListAndEnqueueInput
 *     TcpDelayedDeliveryCompletionRoutine
 * Callees:
 *     _guard_dispatch_icall
 *     PplpLazyInitializeLookasideList
 */

void __fastcall TcpDestroyMdlChain(MDL *a1, int a2)
{
  MDL *v4; // rcx
  _EPROCESS **p_Process; // rsi
  char *v6; // rdi

  do
  {
    v4 = a1;
    a1 = a1->Next;
    if ( TcpAllocHooksDispatch )
    {
      ((void (__fastcall *)(MDL *))TcpAllocHooksDispatch[1])(v4);
    }
    else
    {
      v4->ByteCount = 4032;
      v4->Next = 0LL;
      p_Process = &v4[1].Process;
      v6 = (char *)TcpDelayedDeliveryMdlPool + 128 * (unsigned __int64)(unsigned int)(a2 + 1);
      if ( !v6[176] )
      {
        PplpLazyInitializeLookasideList((__int64)TcpDelayedDeliveryMdlPool, (__int64)(v6 + 64));
      }
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v6 + 64), p_Process);
    }
  }
  while ( a1 );
}
