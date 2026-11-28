/*
 * XREFs of IpSetAllInterfaceUnprivilegedParameters @ 0x140177430
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppStartRouterDiscovery @ 0x140098B50 (IppStartRouterDiscovery.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     IppFindInterfaceForThread @ 0x1400D8CA0 (IppFindInterfaceForThread.c)
 */

__int64 __fastcall IpSetAllInterfaceUnprivilegedParameters(__int64 a1)
{
  unsigned int v1; // ebx
  bool v3; // zf
  _QWORD *v4; // r9
  __int64 v5; // rcx
  volatile signed __int64 *InterfaceForThread; // rax
  volatile signed __int64 *v7; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(a1 + 52) )
    return (unsigned int)-1073741811;
  v3 = *(_DWORD *)(a1 + 48) == 5;
  v4 = *(_QWORD **)(a1 + 16);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( !v3 )
    return (unsigned int)-1073741811;
  InterfaceForThread = IppFindInterfaceForThread(v5, 0LL, 1u, v4);
  v7 = InterfaceForThread;
  if ( !InterfaceForThread )
    return (unsigned int)-1073741275;
  if ( *(_QWORD *)(a1 + 32) )
  {
    IppDereferenceInterface((PVOID)InterfaceForThread);
    return (unsigned int)-1073741811;
  }
  *(_QWORD *)(a1 + 56) = InterfaceForThread;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLock((__int64)(InterfaceForThread + 47), &LockHandle);
  if ( *(_DWORD *)(a1 + 48) == 5 && (*((_BYTE *)v7 + 393) & 8) != 0 )
    IppStartRouterDiscovery((__int64)v7);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDereferenceInterface((PVOID)v7);
  *(_QWORD *)(a1 + 56) = 0LL;
  return v1;
}
