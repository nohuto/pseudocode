/*
 * XREFs of IppScheduleActiveReferenceProcessing
 * Callers:
 *     IppDadComplete
 *     IppDadFailed
 *     IppRemoveLocalAddressUnderLock
 *     IppRestartDad
 *     IppStartRouterDiscovery
 *     IppStopRouterDiscovery
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pRouterDiscoveryTimeout
 * Callees:
 *     CarAcquireCacheAwareReference
 */

_DWORD *__fastcall IppScheduleActiveReferenceProcessing(__int64 a1, __int64 a2, char a3, int a4, int a5)
{
  _DWORD *result; // rax
  __int64 v10; // r10

  result = (_DWORD *)NetioNcmFastCheckIsAoAcCapable();
  if ( (_BYTE)result )
  {
    result = *(_DWORD **)(a1 + 48);
    if ( result[3] != 131 )
    {
      result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'gnpI');
      v10 = (__int64)result;
      if ( result )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
        {
          __fastfail(0xEu);
        }
        if ( a2 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
        }
        *(_DWORD *)(v10 + 32) = a5;
        *(_QWORD *)(v10 + 16) = a1;
        *(_QWORD *)(v10 + 8) = IppActiveReferenceWorker;
        *(_BYTE *)(v10 + 24) = a3;
        *(_DWORD *)(v10 + 28) = a4;
        *(_QWORD *)(v10 + 40) = a2;
        return (_DWORD *)NetioInsertWorkQueue(a1 + 248, v10);
      }
    }
  }
  return result;
}
