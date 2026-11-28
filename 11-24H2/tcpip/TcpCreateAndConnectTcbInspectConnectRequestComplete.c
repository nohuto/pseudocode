/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x140088970
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x140088340 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x14001F330 (TcpResolveConnectRequestToPathAndAf.c)
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x140079608 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x140088CA0 (_InetFindAndReferenceCompartmentAf.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     _InetDereferenceCompartmentAf @ 0x14008F030 (_InetDereferenceCompartmentAf.c)
 *     TcpContinueCreateAndConnect @ 0x1400A89C0 (TcpContinueCreateAndConnect.c)
 *     TcpTuneTcbEstats @ 0x1400AC240 (TcpTuneTcbEstats.c)
 *     TcpResolveConnectRequestToPorts @ 0x1400ECCE0 (TcpResolveConnectRequestToPorts.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbInspectConnectRequestComplete(
        unsigned __int64 a1,
        int a2,
        char a3,
        __int128 *a4,
        __int128 *a5,
        __int64 a6)
{
  int v6; // esi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // edx
  __int64 v15; // rax
  unsigned int v16; // ebp
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  ADDRESS_FAMILY *v22; // r10
  UCHAR v23; // al
  int v24; // edx
  __int64 v25; // r8
  __int64 v26; // r10
  __int64 v27; // rdx
  int v28; // r8d
  __int64 result; // rax
  __int64 v30; // [rsp+60h] [rbp-38h] BYREF
  _QWORD v31[2]; // [rsp+68h] [rbp-30h] BYREF

  v6 = a2;
  v30 = 0LL;
  if ( a3 )
    *(_DWORD *)(a1 + 808) |= 0x100000u;
  if ( a2 >= 0 )
  {
    if ( a3 )
    {
      v9 = *(_QWORD *)(a1 + 680) + 156LL;
      if ( a4 != (__int128 *)v9 )
      {
        v10 = *a4;
        if ( (unsigned __int16)*a4 == 2 )
        {
          *(_OWORD *)v9 = v10;
        }
        else
        {
          *(_OWORD *)v9 = v10;
          *(_QWORD *)(v9 + 16) = *((_QWORD *)a4 + 2);
          *(_DWORD *)(v9 + 24) = *((_DWORD *)a4 + 6);
        }
        v11 = *a5;
        if ( (unsigned __int16)*a5 == 2 )
        {
          *(_OWORD *)(*(_QWORD *)(a1 + 680) + 184LL) = v11;
        }
        else
        {
          v12 = *(_QWORD *)(a1 + 680);
          *(_OWORD *)(v12 + 184) = v11;
          *(_QWORD *)(v12 + 200) = *((_QWORD *)a5 + 2);
          *(_DWORD *)(v12 + 208) = *((_DWORD *)a5 + 6);
        }
        *(_BYTE *)(*(_QWORD *)(a1 + 680) + 224LL) = 1;
        *(_QWORD *)(*(_QWORD *)(a1 + 680) + 216LL) = a6;
      }
    }
    v6 = TcpResolveConnectRequestToPathAndAf(a1, &v30, a3);
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 680) + 248LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 680) + 232LL) = 0LL;
    v8 = *(_QWORD *)(a1 + 680);
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_WORD *)(v8 + 226) = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 680) + 272LL) = 0;
  }
  *(_QWORD *)(a1 + 32) = v30;
  if ( v6 >= 0 )
  {
    TcpTuneTcbEstats(a1);
    v13 = *(_QWORD *)(a1 + 680);
    v14 = *(_DWORD *)(a1 + 120) ^ ((unsigned __int8)*(_DWORD *)(a1 + 120) ^ (unsigned __int8)(16 * *(_BYTE *)(v13 + 272))) & 0x10;
    v15 = *(_QWORD *)(a1 + 24);
    *(_DWORD *)(a1 + 120) = v14;
    if ( *(_QWORD *)(v13 + 232) == v15 )
    {
      *(_DWORD *)(a1 + 120) = v14 & 0xFFFFFFF7;
    }
    else
    {
      v16 = **(_DWORD **)(a1 + 1104);
      InetDereferenceCompartmentAf(v15);
      InetDereferenceAf(*(_QWORD *)(a1 + 24));
      v17 = *(_QWORD *)(a1 + 680);
      v18 = *(_QWORD *)(v17 + 232);
      if ( *(_QWORD *)(v17 + 248) == v18 )
        CarAcquireCacheAwareReference(*(_QWORD *)(v18 + 16), 1);
      v19 = *(_QWORD *)(*(_QWORD *)(a1 + 680) + 232LL);
      *(_DWORD *)(a1 + 120) |= 8u;
      *(_QWORD *)(a1 + 24) = v19;
      v20 = InetFindAndReferenceCompartmentAf(v19, v16);
      *(_QWORD *)(a1 + 1104) = v20;
      if ( !v20 )
      {
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402339C1 & 8) != 0 )
        {
          v21 = *(_QWORD *)(a1 + 680);
          v31[1] = 0LL;
          v31[0] = a1;
          SOCKADDR_SIZE(*(_WORD *)(v21 + 184));
          v23 = SOCKADDR_SIZE(*v22);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCP_CONNECT_TCB_FAILED_COMPARTMENT_V1,
            (__int64)v31,
            v23,
            v26,
            v24,
            v25,
            0,
            0,
            v16,
            a1,
            0);
        }
        v6 = -1073741564;
      }
    }
    *(_WORD *)(a1 + 818) = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
  }
  if ( *(_BYTE *)(a1 + 677) || v6 < 0 )
    return TcpContinueCreateAndConnect((PKSPIN_LOCK)a1);
  v27 = *(_QWORD *)(a1 + 680);
  v28 = 1220;
  if ( *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) != 23 )
    v28 = 536;
  *(_DWORD *)(a1 + 176) = v28;
  LOBYTE(v27) = *(_BYTE *)(v27 + 224);
  result = TcpResolveConnectRequestToPorts(a1, v27);
  if ( (_DWORD)result != 259 )
    return TcpContinueCreateAndConnect((PKSPIN_LOCK)a1);
  return result;
}
