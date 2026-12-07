/*
 * XREFs of IppFindNextHopAndSource
 * Callers:
 *     IpIpsProviderSendIcmpError
 *     IppSendDatagramsCommon
 *     IppSendError
 *     IppValidatePathUnderLock
 *     Ipv4SetAllRouteParameters
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     IppFindBestSourceAddressOnHost
 *     IppFindBestSourceAddressOnInterface
 *     IppFindNextHopAtDpcHelper
 *     IppLogSrcAddrLookupEvent
 */

__int64 __fastcall IppFindNextHopAndSource(
        __int64 a1,
        __int64 a2,
        UCHAR *a3,
        unsigned int a4,
        __int64 a5,
        volatile signed __int64 **a6,
        __int64 *a7,
        PVOID *a8,
        _DWORD *a9)
{
  __int64 v9; // r14
  UCHAR *v10; // rbx
  __int64 v12; // r15
  char v13; // si
  int NextHopAtDpcHelper; // esi
  __int64 v15; // r13
  volatile signed __int64 *v16; // r14
  __int64 v17; // rbx
  __int64 v18; // r15
  _DWORD **v19; // r12
  __int64 v20; // r8
  __int64 BestSourceAddressOnHost; // rax
  __int64 v22; // rcx
  int v23; // edx
  int v24; // eax
  int v25; // ebx
  volatile signed __int64 *v26; // rcx
  _QWORD *v28; // r9
  _QWORD *v29; // r8
  int v30; // [rsp+28h] [rbp-80h]
  void *v31; // [rsp+30h] [rbp-78h]
  KIRQL v32; // [rsp+50h] [rbp-58h]
  int v33; // [rsp+54h] [rbp-54h] BYREF
  PVOID v34; // [rsp+58h] [rbp-50h] BYREF
  PVOID P; // [rsp+60h] [rbp-48h] BYREF
  __int64 BestSourceAddressOnInterface; // [rsp+68h] [rbp-40h]

  v9 = a2;
  v10 = a3;
  v12 = a1;
  v32 = KfRaiseIrql(2u);
  v13 = 0;
  P = 0LL;
  v34 = 0LL;
  while ( 1 )
  {
    v33 = 0;
    LOBYTE(v30) = v13 ^ 1;
    NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(v12, v9, v10, a4, a5, v30, v31, &P, &v34, &v33);
    if ( NextHopAtDpcHelper < 0 )
    {
      v16 = (volatile signed __int64 *)P;
      v25 = v33;
      v26 = (volatile signed __int64 *)v34;
      goto LABEL_26;
    }
    v15 = v9;
    v13 = 0;
    v16 = (volatile signed __int64 *)P;
    v17 = a5;
    BestSourceAddressOnInterface = a5;
    v18 = 0LL;
    if ( *(_DWORD *)P == 1634496585 && *((_DWORD *)P + 6) == 4 )
    {
      v15 = *((_QWORD *)P + 1);
    }
    v19 = (_DWORD **)*((_QWORD *)P + 1);
    if ( a5 )
    {
      v20 = *(_QWORD *)(a5 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v20
                                        + (unsigned int)(*(_DWORD *)(v20 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v20 + 20)))),
              2uLL) & 1) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v20 + 24), 2uLL);
      }
      v16 = (volatile signed __int64 *)P;
LABEL_10:
      BestSourceAddressOnHost = IppFindBestSourceAddressOnHost((__int64 *)v19, a3, (__int64)v16, 1);
      if ( BestSourceAddressOnHost == v17 )
      {
        if ( (_DWORD **)v15 != v19 )
        {
          LOBYTE(v33) = v33 | 2;
        }
      }
      else
      {
        LOBYTE(v33) = v33 | 1;
      }
      if ( BestSourceAddressOnHost )
      {
        IppDereferenceLocalAddress(BestSourceAddressOnHost);
      }
      v18 = v17;
      v22 = *(_DWORD *)(*(_QWORD *)(v17 + 16) + 8LL) >> 28;
      if ( (unsigned int)v22 <= 1 )
      {
        v23 = *((_DWORD *)v19 + 2);
        v24 = *(_DWORD *)(v15 + 8);
      }
      else if ( (unsigned int)v22 >= 0xE )
      {
        v23 = **v19;
        v24 = **(_DWORD **)v15;
      }
      else
      {
        v23 = *((_DWORD *)v19 + v22 + 192) & 0xFFFFFFF;
        v24 = *(_DWORD *)(v15 + 4 * v22 + 768) & 0xFFFFFFF;
      }
      if ( v23 != v24 )
      {
        IppDereferenceLocalAddress(v17);
        v18 = 0LL;
        v13 = 1;
      }
      goto LABEL_20;
    }
    if ( !v15 )
    {
      v18 = IppFindBestSourceAddressOnHost(*((__int64 **)P + 1), a3, (__int64)P, 0);
      goto LABEL_20;
    }
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v15, a3, (__int64)P, 0);
    v17 = BestSourceAddressOnInterface;
    if ( BestSourceAddressOnInterface )
    {
      goto LABEL_10;
    }
LABEL_20:
    v25 = v33;
    if ( (unk_1402339C5 & 0x20) != 0 )
    {
      if ( v18 )
      {
        v28 = **(_QWORD ***)(v18 + 16);
      }
      else
      {
        v28 = 0LL;
      }
      if ( BestSourceAddressOnInterface )
      {
        v29 = **(_QWORD ***)(BestSourceAddressOnInterface + 16);
      }
      else
      {
        v29 = 0LL;
      }
      IppLogSrcAddrLookupEvent((__int64)*v19, a3, v29, v28, v15, (__int64)v19, v33);
    }
    if ( !v13 )
    {
      break;
    }
    if ( *(_DWORD *)v16 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v16);
    }
    else if ( *(_DWORD *)v16 == 1701736521 )
    {
      IppDereferenceNeighbor(v16);
    }
    if ( v34 )
    {
      IppDereferenceRoute((volatile signed __int64 *)v34);
      v34 = 0LL;
    }
    v9 = a2;
    v10 = a3;
    v12 = a1;
  }
  if ( v18 )
  {
    v26 = (volatile signed __int64 *)v34;
    if ( a8 )
    {
      *a8 = v34;
    }
    else if ( v34 )
    {
      IppDereferenceRoute((volatile signed __int64 *)v34);
      v26 = 0LL;
    }
    NextHopAtDpcHelper = 0;
    *a6 = v16;
    *a7 = v18;
  }
  else
  {
    v26 = (volatile signed __int64 *)v34;
    NextHopAtDpcHelper = -1073741251;
  }
LABEL_26:
  if ( a9 )
  {
    *a9 = v25;
  }
  if ( NextHopAtDpcHelper < 0 )
  {
    *a7 = 0LL;
    *a6 = 0LL;
    if ( a8 )
    {
      *a8 = 0LL;
    }
    if ( v26 )
    {
      IppDereferenceRoute(v26);
    }
    if ( v16 )
    {
      if ( *(_DWORD *)v16 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v16);
      }
      else if ( *(_DWORD *)v16 == 1701736521 )
      {
        IppDereferenceNeighbor(v16);
      }
    }
  }
  KeLowerIrql(v32);
  return (unsigned int)NextHopAtDpcHelper;
}
