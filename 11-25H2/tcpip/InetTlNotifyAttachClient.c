/*
 * XREFs of InetTlNotifyAttachClient @ 0x1401B5380
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceClient @ 0x140063D80 (InetDereferenceClient.c)
 *     InetCreateClient @ 0x1401B551C (InetCreateClient.c)
 */

__int64 __fastcall InetTlNotifyAttachClient(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v7; // rdi
  void *Pool2; // rax
  void *v11; // rbx
  __int64 v13; // rdx
  int Client; // edi
  int v15[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v16; // [rsp+38h] [rbp-10h]

  v7 = a2 - 24;
  Pool2 = (void *)ExAllocatePool2(64LL, *(unsigned int *)(a2 - 24 + 112), 1817472585LL);
  v11 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *(_QWORD *)v15 = a4;
  *a6 = Pool2;
  v13 = *(_QWORD *)(v7 + 104);
  *a7 = v13;
  v16 = a5;
  Client = InetCreateClient(v7, v13, (int)v15, a1, Pool2);
  if ( Client < 0 )
    ExFreePoolWithTag(v11, 0);
  else
    InetDereferenceClient((__int64)v11);
  return (unsigned int)Client;
}
