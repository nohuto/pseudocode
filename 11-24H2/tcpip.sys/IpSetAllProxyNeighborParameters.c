/*
 * XREFs of IpSetAllProxyNeighborParameters
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     INET_IS_ADDR_LOOPBACK
 *     IppCreateProxyNeighbor
 *     IppDereferenceInterface
 *     IppFindInterfaceForThread
 *     IppFindProxyNeighbor
 *     IppValidatePrefix
 *     RtlAcquireWriteLock
 */

__int64 __fastcall IpSetAllProxyNeighborParameters(__int64 a1)
{
  char *v1; // r15
  bool v2; // zf
  _BYTE *v3; // rdi
  __int64 v5; // rsi
  __int64 v6; // rdx
  unsigned int ProxyNeighbor; // ebx
  unsigned __int8 v8; // di
  volatile signed __int64 *InterfaceForThread; // rax
  __int64 *v10; // rsi
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 **v14; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v1 = *(char **)(a1 + 16);
  v2 = *(_DWORD *)(a1 + 48) == 4;
  v3 = *(_BYTE **)(a1 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v6 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
  if ( v2 )
  {
    return 3221225485LL;
  }
  ProxyNeighbor = 0;
  if ( *(_DWORD *)(a1 + 52) )
  {
    return 3221225485LL;
  }
  v8 = v3 ? *v3 : 8 * v6;
  if ( v8 > (unsigned __int64)(8 * v6)
    || !IppValidatePrefix((__int64)(v1 + 8), v8, v6)
    || (*(unsigned int (__fastcall **)(_QWORD *))(v5 + 176))((_QWORD *)v1 + 1) != 1
    || INET_IS_ADDR_LOOPBACK(*(_WORD *)(v5 + 28), v1 + 8) )
  {
    return 3221225485LL;
  }
  InterfaceForThread = IppFindInterfaceForThread(v5, 0LL, 1u, v1);
  v10 = (__int64 *)InterfaceForThread;
  if ( !InterfaceForThread )
  {
    return 3221226021LL;
  }
  RtlAcquireWriteLock((__int64)(InterfaceForThread + 47), &LockHandle);
  if ( *(_DWORD *)(a1 + 48) == 1 )
  {
    ProxyNeighbor = IppCreateProxyNeighbor(v10, v1 + 8, v8);
  }
  else if ( *(_DWORD *)(a1 + 48) == 3 )
  {
    v12 = IppFindProxyNeighbor(v10, v1 + 8, 1);
    if ( v12 )
    {
      v13 = *v12;
      if ( *(__int64 **)(*v12 + 8) != v12 || (v14 = (__int64 **)v12[1], *v14 != v12) )
      {
        __fastfail(3u);
      }
      *v14 = (__int64 *)v13;
      *(_QWORD *)(v13 + 8) = v14;
      ExFreePoolWithTag(v12, 0);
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
