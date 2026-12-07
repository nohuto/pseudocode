/*
 * XREFs of InetTlNotifyAttachClient
 * Callers:
 *     <none>
 * Callees:
 *     InetCreateClient
 *     InetDereferenceClient
 */

__int64 __fastcall InetTlNotifyAttachClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char **a6,
        __int64 *a7)
{
  __int64 v7; // rdi
  char *Pool2; // rax
  char *v11; // rbx
  __int64 v13; // rdx
  int Client; // edi
  int v15[6]; // [rsp+30h] [rbp-18h] BYREF

  v7 = a2 - 24;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned int *)(a2 - 24 + 112), 'lTnI');
  v11 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)v15 = a4;
  *a6 = Pool2;
  v13 = *(_QWORD *)(v7 + 104);
  *a7 = v13;
  *(_QWORD *)&v15[2] = a5;
  Client = InetCreateClient(v7, v13, (__int128 *)v15, a1, Pool2);
  if ( Client < 0 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  else
  {
    InetDereferenceClient((__int64)v11);
  }
  return (unsigned int)Client;
}
