/*
 * XREFs of IppScheduleActiveReferenceProcessing @ 0x14009737C
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout @ 0x14004412C (Ipv6pRouterDiscoveryTimeout.c)
 *     IppDadComplete @ 0x140097134 (IppDadComplete.c)
 *     IppRestartDad @ 0x140097B38 (IppRestartDad.c)
 *     IppStartRouterDiscovery @ 0x140098B50 (IppStartRouterDiscovery.c)
 *     IppRemoveLocalAddressUnderLock @ 0x14009D3EC (IppRemoveLocalAddressUnderLock.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102964 (Ipv6pHandleRouterAdvertisement.c)
 *     IppStopRouterDiscovery @ 0x14012F3D0 (IppStopRouterDiscovery.c)
 *     IppDadFailed @ 0x14017CE44 (IppDadFailed.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IppScheduleActiveReferenceProcessing(__int64 a1, __int64 a2, char a3, int a4, int a5)
{
  __int64 result; // rax
  __int64 v10; // r10

  result = NetioNcmFastCheckIsAoAcCapable(a1, a2);
  if ( (_BYTE)result )
  {
    result = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(result + 12) != 131 )
    {
      result = ExAllocatePool2(64LL, 48LL, 1735290953LL);
      v10 = result;
      if ( result )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
          __fastfail(0xEu);
        if ( a2 )
          CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
        *(_DWORD *)(v10 + 32) = a5;
        *(_QWORD *)(v10 + 16) = a1;
        *(_QWORD *)(v10 + 8) = IppActiveReferenceWorker;
        *(_BYTE *)(v10 + 24) = a3;
        *(_DWORD *)(v10 + 28) = a4;
        *(_QWORD *)(v10 + 40) = a2;
        return NetioInsertWorkQueue(a1 + 248, v10);
      }
    }
  }
  return result;
}
