/*
 * XREFs of IppGetExactProxyNeighbor
 * Callers:
 *     IpGetAllProxyNeighborParameters
 * Callees:
 *     IppDereferenceInterface
 *     IppFindInterfaceForThread
 *     IppFindProxyNeighbor
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall IppGetExactProxyNeighbor(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 *v5; // rbx
  volatile signed __int64 *InterfaceForThread; // rax
  __int64 *v7; // rdi
  __int64 v8; // rbp
  __int64 *ProxyNeighbor; // rax
  KIRQL v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0;
  v5 = 0LL;
  InterfaceForThread = IppFindInterfaceForThread(a1, 0LL, 1u, (_QWORD *)a2);
  v7 = (__int64 *)InterfaceForThread;
  if ( InterfaceForThread )
  {
    v8 = (__int64)(InterfaceForThread + 47);
    RtlAcquireReadLock((volatile signed __int32 *)InterfaceForThread + 94, &v11);
    ProxyNeighbor = IppFindProxyNeighbor(v7, (char *)(a2 + 8), 1);
    v5 = ProxyNeighbor;
    if ( ProxyNeighbor && a3 )
    {
      *a3 = *((_BYTE *)ProxyNeighbor + 16);
    }
    RtlReleaseReadLock(v8, v11);
    IppDereferenceInterface(v7);
  }
  return v5 == 0LL ? 0xC0000225 : 0;
}
