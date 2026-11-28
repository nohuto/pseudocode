/*
 * XREFs of TcpDestroyMdlChain @ 0x1400EBC40
 * Callers:
 *     TcpCovetNetBufferList @ 0x14002CC10 (TcpCovetNetBufferList.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1400EB520 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpBuildMdlChain @ 0x1400EBAD0 (TcpBuildMdlChain.c)
 *     TcpDelayedDeliveryCompletionRoutine @ 0x1400EBBC0 (TcpDelayedDeliveryCompletionRoutine.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall TcpDestroyMdlChain(_QWORD *a1, int a2)
{
  _QWORD *v4; // rcx
  void *v5; // rsi
  char *v6; // rdi

  do
  {
    v4 = a1;
    a1 = (_QWORD *)*a1;
    if ( TcpAllocHooksDispatch )
    {
      (*(void (__fastcall **)(_QWORD *))(TcpAllocHooksDispatch + 8))(v4);
    }
    else
    {
      *((_DWORD *)v4 + 10) = 4032;
      *v4 = 0LL;
      v5 = v4 + 8;
      v6 = (char *)TcpDelayedDeliveryMdlPool + 128 * (unsigned __int64)(unsigned int)(a2 + 1);
      if ( !v6[176] )
        PplpLazyInitializeLookasideList((__int64)TcpDelayedDeliveryMdlPool, (__int64)(v6 + 64));
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v6 + 64), v5);
    }
  }
  while ( a1 );
}
