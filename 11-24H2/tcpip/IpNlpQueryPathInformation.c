/*
 * XREFs of IpNlpQueryPathInformation @ 0x140021070
 * Callers:
 *     UdpSetDestinationEndpoint @ 0x14001FF50 (UdpSetDestinationEndpoint.c)
 *     TcpOptionsForSynSend @ 0x140020A00 (TcpOptionsForSynSend.c)
 *     TcpComputeMssOption @ 0x140020CF0 (TcpComputeMssOption.c)
 *     TcpInitializeRttEstimateTcb @ 0x140020EC0 (TcpInitializeRttEstimateTcb.c)
 *     InetQueryPathInfoAf @ 0x140021000 (InetQueryPathInfoAf.c)
 *     UdpSendMessages @ 0x140023AB0 (UdpSendMessages.c)
 *     UdpSendMessagesOnPath @ 0x140024B00 (UdpSendMessagesOnPath.c)
 *     RawSendMessagesOnPathCreation @ 0x14004BE18 (RawSendMessagesOnPathCreation.c)
 *     TcpGetTcbConnectionObject @ 0x1400939E0 (TcpGetTcbConnectionObject.c)
 *     TcpUpdatePathInfoTcb @ 0x1400AAB44 (TcpUpdatePathInfoTcb.c)
 *     TcpTryToEnterBHMode @ 0x1400E6630 (TcpTryToEnterBHMode.c)
 *     ExitBHMode @ 0x140120B30 (ExitBHMode.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppFillPathInformation @ 0x1400214F8 (IppFillPathInformation.c)
 *     IppGetNextHopFromPath @ 0x140021800 (IppGetNextHopFromPath.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1400219A0 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     IppValidatePathUnderLock @ 0x140021B2C (IppValidatePathUnderLock.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x140197A10 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IpNlpQueryPathInformation(__int64 a1)
{
  _DWORD *v1; // rdi
  __int64 v2; // rsi
  __int64 v4; // rcx
  volatile signed __int64 *v5; // rcx
  int v6; // ebp
  __int64 NextHopFromPath; // rax
  __int64 v8; // rbx
  __int64 v9; // rdx
  void (__fastcall *v10)(_DWORD *, __int64); // rax
  __int64 result; // rax
  __int64 v12; // rbx
  int v13; // edx
  _DWORD *v14; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_DWORD **)a1;
  v2 = *(_QWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = **(_QWORD **)(*(_QWORD *)v1 + 8LL);
  if ( *(_DWORD *)(v4 + 20) != v1[6] )
  {
    v12 = v4 + 832;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 832), &LockHandle);
    v13 = 0;
    if ( *(int *)(v12 + 8) >= 0 )
    {
      v14 = (_DWORD *)(v12 + 64);
      do
      {
        while ( *v14 )
          ;
        ++v13;
        v14 += 16;
      }
      while ( v13 <= *(_DWORD *)(v12 + 8) );
    }
    IppValidatePathUnderLock(v1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v5 = *(volatile signed __int64 **)(v2 + 112);
  v6 = v1[7];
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
    if ( *(_DWORD *)(*(_QWORD *)(NextHopFromPath + 16) + 96LL) == 1 )
    {
      v9 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
      v10 = *(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)(**(_QWORD **)(NextHopFromPath + 8) + 40LL) + 288LL);
      if ( (char *)v10 == (char *)Ipv4pPathMtuDiscoveryTimeout )
      {
        Ipv4pPathMtuDiscoveryTimeout(v1, v9);
      }
      else if ( (char *)v10 == (char *)Ipv6pPathMtuDiscoveryTimeout )
      {
        Ipv6pPathMtuDiscoveryTimeout(v1, v9);
      }
      else
      {
        v10(v1, v9);
      }
    }
    else
    {
      IppDereferenceNeighbor((volatile signed __int64 *)NextHopFromPath);
      v8 = 0LL;
    }
  }
  *(_QWORD *)(v2 + 112) = v8;
  IppFillPathInformation(
    v1,
    *(_QWORD *)(a1 + 8),
    v2,
    a1 + 24,
    LockHandle.LockQueue.Next,
    LockHandle.LockQueue.Lock,
    *(_QWORD *)&LockHandle.OldIrql);
  result = 0LL;
  *(_DWORD *)(v2 + 124) = v6;
  return result;
}
