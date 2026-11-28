/*
 * XREFs of IppGetExactProxyNeighbor @ 0x140184180
 * Callers:
 *     IpGetAllProxyNeighborParameters @ 0x140183E00 (IpGetAllProxyNeighborParameters.c)
 * Callees:
 *     IppFindProxyNeighbor @ 0x14000CFFC (IppFindProxyNeighbor.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     IppFindInterfaceForThread @ 0x1400D8CA0 (IppFindInterfaceForThread.c)
 */

__int64 __fastcall IppGetExactProxyNeighbor(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  __int64 **v5; // rbx
  volatile signed __int64 *InterfaceForThread; // rax
  __int64 **v7; // rdi
  __int64 v8; // rbp
  __int64 **ProxyNeighbor; // rax
  KIRQL v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0;
  v5 = 0LL;
  InterfaceForThread = IppFindInterfaceForThread(a1, 0LL, 1u, a2);
  v7 = (__int64 **)InterfaceForThread;
  if ( InterfaceForThread )
  {
    v8 = (__int64)(InterfaceForThread + 47);
    RtlAcquireReadLock((volatile signed __int32 *)InterfaceForThread + 94, &v11);
    ProxyNeighbor = IppFindProxyNeighbor(v7, a2 + 1, 1);
    v5 = ProxyNeighbor;
    if ( ProxyNeighbor && a3 )
      *a3 = *((_BYTE *)ProxyNeighbor + 16);
    RtlReleaseReadLock(v8, v11);
    IppDereferenceInterface(v7);
  }
  return v5 == 0LL ? 0xC0000225 : 0;
}
