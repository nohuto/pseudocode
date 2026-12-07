/*
 * XREFs of FseAllocateSocketOpContext
 * Callers:
 *     CreateListeningSocketContext
 *     FseCloseConnectionSocket
 *     FseWskAcceptEvent
 *     OnSendComplete
 *     PtSocketClientInitialize
 * Callees:
 *     FseInitializeSocketOpContext
 */

__int64 __fastcall FseAllocateSocketOpContext(__int64 a1, __int64 a2, unsigned int a3, char a4, char **a5)
{
  char *Pool2; // rax
  char *v10; // rbx
  int v11; // edi

  if ( !a5 )
  {
    return 3221225485LL;
  }
  *a5 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'tSsF');
  v10 = Pool2;
  if ( Pool2 )
  {
    v11 = FseInitializeSocketOpContext(a1, 0LL, a3, a4, Pool2);
    if ( v11 < 0 )
    {
      ExFreePoolWithTag(v10, 'tSsF');
    }
    else
    {
      *a5 = v10;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v11;
}
