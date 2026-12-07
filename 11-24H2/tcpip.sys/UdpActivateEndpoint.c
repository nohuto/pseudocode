/*
 * XREFs of UdpActivateEndpoint
 * Callers:
 *     UdpCreateAndActivateEndpointCreateRequestComplete
 * Callees:
 *     memset
 *     UdpActivateEndpointBindRequestComplete
 *     UdpBindEndpoint
 */

__int64 __fastcall UdpActivateEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v10; // ebp
  _QWORD *Pool2; // rbx
  __int64 v12; // rsi
  _BYTE P[80]; // [rsp+20h] [rbp-68h] BYREF

  memset(P, 0, sizeof(P));
  v10 = 0;
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
  {
    Pool2 = P;
    v12 = -1LL;
    goto LABEL_3;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEdU');
  v12 = 0LL;
  if ( Pool2 )
  {
LABEL_3:
    Pool2[1] = a1;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16)) <= 1 )
    {
      __fastfail(0xEu);
    }
    Pool2[4] = a5;
    Pool2[5] = a6;
    Pool2[2] = a2;
    Pool2[3] = a3;
    if ( (*(_DWORD *)(a1 + 24) & 1) == 0 )
    {
      if ( a4 )
      {
        v10 = UdpBindEndpoint(a1, (__int64)UdpActivateEndpointBindRequestComplete, (__int64)Pool2, a4);
        if ( v10 == 259 )
        {
          return 259LL;
        }
      }
      else
      {
        v10 = -1073741811;
      }
    }
    UdpActivateEndpointBindRequestComplete(Pool2, v10, v12);
    return 259LL;
  }
  return 3221225495LL;
}
