/*
 * XREFs of TcpBuildMdlChain @ 0x1400EBAD0
 * Callers:
 *     TcpCovetNetBufferList @ 0x14002CC10 (TcpCovetNetBufferList.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1400EB520 (TcpCovetNetBufferListAndEnqueueInput.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     TcpDestroyMdlChain @ 0x1400EBC40 (TcpDestroyMdlChain.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpBuildMdlChain(int a1, __int64 **a2, unsigned int a3, __int64 a4)
{
  __int64 *v7; // rsi
  char *v9; // rbx
  char *v10; // rax
  char *v11; // rax
  int v12; // eax
  __int64 result; // rax
  __int64 v14; // rax
  __int64 v15; // [rsp+20h] [rbp-28h] BYREF

  v15 = 0LL;
  v7 = &v15;
  while ( TcpAllocHooksDispatch )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, __int64))TcpAllocHooksDispatch)(4096LL, a4);
    *v7 = v14;
    if ( !v14 )
      goto LABEL_10;
    v7 = (__int64 *)v14;
    v12 = -4096;
LABEL_7:
    a1 += v12;
    if ( a1 <= 0 )
    {
      result = v15;
      *a2 = v7;
      return result;
    }
  }
  v9 = (char *)TcpDelayedDeliveryMdlPool + 128 * (unsigned __int64)(a3 + 1);
  if ( !v9[176] )
    PplpLazyInitializeLookasideList((__int64)TcpDelayedDeliveryMdlPool, (__int64)(v9 + 64));
  v10 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v9 + 64));
  if ( v10 )
  {
    v11 = v10 - 64;
    *v7 = (__int64)v11;
    v7 = (__int64 *)v11;
    v12 = -4032;
    goto LABEL_7;
  }
LABEL_10:
  if ( v15 )
    TcpDestroyMdlChain(v15, a3);
  return 0LL;
}
