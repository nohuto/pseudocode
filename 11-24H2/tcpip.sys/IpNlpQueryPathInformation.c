/*
 * XREFs of IpNlpQueryPathInformation
 * Callers:
 *     ExitBHMode
 *     InetQueryPathInfoAf
 *     RawSendMessagesOnPathCreation
 *     TcpComputeMssOption
 *     TcpGetTcbConnectionObject
 *     TcpInitializeRttEstimateTcb
 *     TcpOptionsForSynSend
 *     TcpTryToEnterBHMode
 *     TcpUpdatePathInfoTcb
 *     UdpSendMessages
 *     UdpSendMessagesOnPath
 *     UdpSetDestinationEndpoint
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFillPathInformation
 *     IppGetNextHopFromPath
 *     IppValidatePathUnderLock
 *     Ipv4pPathMtuDiscoveryTimeout
 *     Ipv6pPathMtuDiscoveryTimeout
 */

__int64 __fastcall IpNlpQueryPathInformation(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 v2; // rsi
  __int64 v4; // rcx
  volatile signed __int64 *v5; // rcx
  int v6; // ebp
  __int64 NextHopFromPath; // rax
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 *v10; // rdx
  void (__fastcall *v11)(__int64, __int64 *, __int64); // rax
  __int64 result; // rax
  __int64 v13; // rbx
  int v14; // edx
  _DWORD *v15; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(__int64 **)a1;
  v2 = *(_QWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = **(_QWORD **)(*v1 + 8);
  if ( *(_DWORD *)(v4 + 20) != *((_DWORD *)v1 + 6) )
  {
    v13 = v4 + 832;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 832), &LockHandle);
    v14 = 0;
    if ( *(int *)(v13 + 8) >= 0 )
    {
      v15 = (_DWORD *)(v13 + 64);
      do
      {
        while ( *v15 )
        {
          ;
        }
        ++v14;
        v15 += 16;
      }
      while ( v14 <= *(_DWORD *)(v13 + 8) );
    }
    IppValidatePathUnderLock(v1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v5 = *(volatile signed __int64 **)(v2 + 112);
  v6 = *((_DWORD *)v1 + 7);
  if ( v5 )
  {
    if ( *(_DWORD *)v5 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v5);
    }
    else if ( *(_DWORD *)v5 == 1701736521 )
    {
      IppDereferenceNeighbor(v5);
    }
  }
  NextHopFromPath = IppGetNextHopFromPath(v1);
  v8 = NextHopFromPath;
  if ( NextHopFromPath && *(_DWORD *)NextHopFromPath == 1701736521 )
  {
    v9 = *(_QWORD *)(NextHopFromPath + 16);
    if ( *(_DWORD *)(v9 + 96) == 1 )
    {
      v10 = *(__int64 **)(*v1 + 8);
      v11 = *(void (__fastcall **)(__int64, __int64 *, __int64))(*(_QWORD *)(**(_QWORD **)(NextHopFromPath + 8) + 40LL)
                                                               + 288LL);
      if ( v11 == Ipv4pPathMtuDiscoveryTimeout )
      {
        Ipv4pPathMtuDiscoveryTimeout((__int64)v1, v10, v9);
      }
      else if ( v11 == Ipv6pPathMtuDiscoveryTimeout )
      {
        Ipv6pPathMtuDiscoveryTimeout((__int64)v1, v10, v9);
      }
      else
      {
        ((void (__fastcall *)(__int64 *, __int64 *))v11)(v1, v10);
      }
    }
    else
    {
      IppDereferenceNeighbor((volatile signed __int64 *)NextHopFromPath);
      v8 = 0LL;
    }
  }
  *(_QWORD *)(v2 + 112) = v8;
  IppFillPathInformation(v1, *(_QWORD *)(a1 + 8), v2, (_DWORD *)(a1 + 24));
  result = 0LL;
  *(_DWORD *)(v2 + 124) = v6;
  return result;
}
