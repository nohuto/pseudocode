/*
 * XREFs of TcpBuildMdlChain
 * Callers:
 *     TcpCovetNetBufferList
 *     TcpCovetNetBufferListAndEnqueueInput
 * Callees:
 *     _guard_dispatch_icall
 *     PplpLazyInitializeLookasideList
 *     TcpDestroyMdlChain
 */

_QWORD *__fastcall TcpBuildMdlChain(int a1, _QWORD *a2, int a3, __int64 a4)
{
  MDL **p_Next; // rsi
  char *v9; // rbx
  char *v10; // rax
  MDL *v11; // rax
  int v12; // eax
  _QWORD *result; // rax
  __int64 v14; // rax
  MDL *v15; // [rsp+20h] [rbp-28h] BYREF

  v15 = 0LL;
  p_Next = &v15;
  while ( TcpAllocHooksDispatch )
  {
    v14 = ((__int64 (__fastcall *)(__int64, __int64))*TcpAllocHooksDispatch)(4096LL, a4);
    *p_Next = (MDL *)v14;
    if ( !v14 )
    {
      goto LABEL_10;
    }
    p_Next = (MDL **)v14;
    v12 = -4096;
LABEL_7:
    a1 += v12;
    if ( a1 <= 0 )
    {
      result = &v15->Next;
      *a2 = p_Next;
      return result;
    }
  }
  v9 = (char *)TcpDelayedDeliveryMdlPool + 128 * (unsigned __int64)(unsigned int)(a3 + 1);
  if ( !v9[176] )
  {
    PplpLazyInitializeLookasideList((__int64)TcpDelayedDeliveryMdlPool, (__int64)(v9 + 64));
  }
  v10 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v9 + 64));
  if ( v10 )
  {
    v11 = (MDL *)(v10 - 64);
    *p_Next = v11;
    p_Next = &v11->Next;
    v12 = -4032;
    goto LABEL_7;
  }
LABEL_10:
  if ( v15 )
  {
    TcpDestroyMdlChain(v15, a3);
  }
  return 0LL;
}
