/*
 * XREFs of IppFindNextHopAndSource @ 0x140051D90
 * Callers:
 *     IppValidatePathUnderLock @ 0x140021B2C (IppValidatePathUnderLock.c)
 *     IppSendDatagramsCommon @ 0x1400903C0 (IppSendDatagramsCommon.c)
 *     Ipv4SetAllRouteParameters @ 0x140094EE0 (Ipv4SetAllRouteParameters.c)
 *     IppSendError @ 0x1400ED934 (IppSendError.c)
 *     IpIpsProviderSendIcmpError @ 0x1401824E0 (IpIpsProviderSendIcmpError.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppFindNextHopAtDpcHelper @ 0x1400521E0 (IppFindNextHopAtDpcHelper.c)
 *     IppFindBestSourceAddressOnHost @ 0x1400533F0 (IppFindBestSourceAddressOnHost.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1400D87F0 (IppFindBestSourceAddressOnInterface.c)
 *     IppLogSrcAddrLookupEvent @ 0x1401087C0 (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IppFindNextHopAndSource(
        __int64 a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        __int64 a5,
        _QWORD *a6,
        __int64 *a7,
        _QWORD *a8,
        _DWORD *a9)
{
  __int64 v9; // r14
  void *v10; // rbx
  __int64 v12; // r15
  char v13; // si
  int NextHopAtDpcHelper; // esi
  __int64 v15; // r9
  __int64 v16; // r13
  __int64 v17; // rbx
  __int64 v18; // r15
  __int64 v19; // r12
  __int64 v20; // r8
  __int64 BestSourceAddressOnHost; // rax
  __int64 v22; // rcx
  int v23; // edx
  int v24; // eax
  int v25; // ebx
  __int64 v27; // r9
  __int64 v28; // r8
  __int64 v29; // [rsp+28h] [rbp-80h]
  KIRQL v30; // [rsp+50h] [rbp-58h]
  int v31; // [rsp+54h] [rbp-54h]
  __int64 BestSourceAddressOnInterface; // [rsp+68h] [rbp-40h]

  v9 = a2;
  v10 = a3;
  v12 = a1;
  v30 = KfRaiseIrql(2u);
  v13 = 0;
  while ( 1 )
  {
    v31 = 0;
    LOBYTE(v29) = v13 ^ 1;
    NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(v12, v9, v10, a4, a5, v29);
    if ( NextHopAtDpcHelper < 0 )
    {
      v25 = 0;
      goto LABEL_25;
    }
    v16 = v9;
    v13 = 0;
    v17 = a5;
    BestSourceAddressOnInterface = a5;
    v18 = 0LL;
    if ( MEMORY[0] == 1634496585 && MEMORY[0x18] == 4 )
      v16 = MEMORY[8];
    v19 = MEMORY[8];
    if ( a5 )
    {
      v20 = *(_QWORD *)(a5 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v20
                                        + (unsigned int)(*(_DWORD *)(v20 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v20 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v20 + 24), 2uLL);
LABEL_9:
      LOBYTE(v15) = 1;
      BestSourceAddressOnHost = IppFindBestSourceAddressOnHost(v19, a3, 0LL, v15);
      if ( BestSourceAddressOnHost == v17 )
      {
        if ( v16 != v19 )
          LOBYTE(v31) = 2;
      }
      else
      {
        LOBYTE(v31) = 1;
      }
      if ( BestSourceAddressOnHost )
        IppDereferenceLocalAddress(BestSourceAddressOnHost);
      v18 = v17;
      v22 = *(_DWORD *)(*(_QWORD *)(v17 + 16) + 8LL) >> 28;
      if ( (unsigned int)v22 <= 1 )
      {
        v23 = *(_DWORD *)(v19 + 8);
        v24 = *(_DWORD *)(v16 + 8);
      }
      else if ( (unsigned int)v22 >= 0xE )
      {
        v23 = **(_DWORD **)v19;
        v24 = **(_DWORD **)v16;
      }
      else
      {
        v23 = *(_DWORD *)(v19 + 4 * v22 + 768) & 0xFFFFFFF;
        v24 = *(_DWORD *)(v16 + 4 * v22 + 768) & 0xFFFFFFF;
      }
      if ( v23 != v24 )
      {
        IppDereferenceLocalAddress(v17);
        v18 = 0LL;
        v13 = 1;
      }
      goto LABEL_19;
    }
    if ( !v16 )
    {
      v18 = IppFindBestSourceAddressOnHost(MEMORY[8], a3, 0LL, 0LL);
      goto LABEL_19;
    }
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v16, a3);
    v17 = BestSourceAddressOnInterface;
    if ( BestSourceAddressOnInterface )
      goto LABEL_9;
LABEL_19:
    v25 = v31;
    if ( (byte_1402338A5 & 0x20) != 0 )
    {
      if ( v18 )
        v27 = **(_QWORD **)(v18 + 16);
      else
        LODWORD(v27) = 0;
      if ( BestSourceAddressOnInterface )
        v28 = **(_QWORD **)(BestSourceAddressOnInterface + 16);
      else
        LODWORD(v28) = 0;
      IppLogSrcAddrLookupEvent(*(_QWORD *)v19, (_DWORD)a3, v28, v27, v16, v19, v31);
    }
    if ( !v13 )
      break;
    if ( MEMORY[0] == 1634496585 )
    {
      IppDereferenceLocalAddress(0LL);
    }
    else if ( MEMORY[0] == 1701736521 )
    {
      IppDereferenceNeighbor(0LL);
    }
    v9 = a2;
    v10 = a3;
    v12 = a1;
  }
  if ( v18 )
  {
    if ( a8 )
      *a8 = 0LL;
    NextHopAtDpcHelper = 0;
    *a6 = 0LL;
    *a7 = v18;
  }
  else
  {
    NextHopAtDpcHelper = -1073741251;
  }
LABEL_25:
  if ( a9 )
    *a9 = v25;
  if ( NextHopAtDpcHelper < 0 )
  {
    *a7 = 0LL;
    *a6 = 0LL;
    if ( a8 )
      *a8 = 0LL;
  }
  KeLowerIrql(v30);
  return (unsigned int)NextHopAtDpcHelper;
}
