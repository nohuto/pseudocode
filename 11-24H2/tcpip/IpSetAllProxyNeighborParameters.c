/*
 * XREFs of IpSetAllProxyNeighborParameters @ 0x140183EC0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindProxyNeighbor @ 0x14000CFFC (IppFindProxyNeighbor.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppValidatePrefix @ 0x1400964B0 (IppValidatePrefix.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1400D6980 (INET_IS_ADDR_LOOPBACK.c)
 *     IppFindInterfaceForThread @ 0x1400D8CA0 (IppFindInterfaceForThread.c)
 *     IppCreateProxyNeighbor @ 0x140184068 (IppCreateProxyNeighbor.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IpSetAllProxyNeighborParameters(__int64 a1)
{
  _QWORD *v1; // r15
  bool v2; // zf
  _BYTE *v3; // rdi
  __int64 v5; // rsi
  __int64 v6; // rdx
  unsigned int ProxyNeighbor; // ebx
  unsigned __int8 v8; // di
  volatile signed __int64 *InterfaceForThread; // rax
  __int64 **v10; // rsi
  __int64 v12; // r8
  __int64 **v13; // rax
  __int64 *v14; // rdx
  __int64 ***v15; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v1 = *(_QWORD **)(a1 + 16);
  v2 = *(_DWORD *)(a1 + 48) == 4;
  v3 = *(_BYTE **)(a1 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v6 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
  if ( v2 )
    return 3221225485LL;
  ProxyNeighbor = 0;
  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  v8 = v3 ? *v3 : 8 * v6;
  if ( v8 > (unsigned __int64)(8 * v6)
    || !IppValidatePrefix((__int64)(v1 + 1), v8, v6)
    || (*(unsigned int (__fastcall **)(_QWORD *))(v5 + 176))(v1 + 1) != 1
    || INET_IS_ADDR_LOOPBACK(*(_WORD *)(v5 + 28), (__int64)(v1 + 1)) )
  {
    return 3221225485LL;
  }
  InterfaceForThread = IppFindInterfaceForThread(v5, 0LL, 1u, v1);
  v10 = (__int64 **)InterfaceForThread;
  if ( !InterfaceForThread )
    return 3221226021LL;
  RtlAcquireWriteLock((__int64)(InterfaceForThread + 47), &LockHandle);
  if ( *(_DWORD *)(a1 + 48) == 1 )
  {
    LOBYTE(v12) = v8;
    ProxyNeighbor = IppCreateProxyNeighbor(v10, v1 + 1, v12);
  }
  else if ( *(_DWORD *)(a1 + 48) == 3 )
  {
    v13 = IppFindProxyNeighbor(v10, v1 + 1, 1);
    if ( v13 )
    {
      v14 = *v13;
      if ( (__int64 **)(*v13)[1] != v13 || (v15 = (__int64 ***)v13[1], *v15 != v13) )
        __fastfail(3u);
      *v15 = (__int64 **)v14;
      v14[1] = (__int64)v15;
      ExFreePoolWithTag(v13, 0);
    }
    else
    {
      ProxyNeighbor = -1073741275;
    }
  }
  else
  {
    ProxyNeighbor = -1073741811;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDereferenceInterface(v10);
  return ProxyNeighbor;
}
