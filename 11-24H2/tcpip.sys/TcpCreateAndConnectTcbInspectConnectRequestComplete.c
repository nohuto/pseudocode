/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectRequestComplete
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     _InetFindAndReferenceCompartmentAf
 *     CarAcquireCacheAwareReference
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpContinueCreateAndConnect
 *     TcpResolveConnectRequestToPathAndAf
 *     TcpResolveConnectRequestToPorts
 *     TcpTuneTcbEstats
 */

void __fastcall TcpCreateAndConnectTcbInspectConnectRequestComplete(
        __int64 a1,
        int a2,
        char a3,
        __int128 *a4,
        __int128 *a5,
        __int64 a6)
{
  int v6; // edi
  int v7; // esi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int128 v11; // xmm0
  __int128 v12; // xmm0
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // rax
  int *v17; // rdx
  int v18; // ebp
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  ADDRESS_FAMILY *v24; // r10
  UCHAR v25; // al
  int v26; // edx
  __int64 v27; // r8
  __int64 v28; // r10
  __int64 v29; // rdx
  int v30; // r8d
  __int64 v31; // [rsp+60h] [rbp-38h] BYREF
  GUID v32; // [rsp+68h] [rbp-30h] BYREF

  v6 = 0;
  v7 = a2;
  v31 = 0LL;
  if ( a3 )
  {
    *(_DWORD *)(a1 + 808) |= 0x100000u;
  }
  if ( a2 >= 0 )
  {
    if ( a3 )
    {
      v10 = *(_QWORD *)(a1 + 680) + 156LL;
      if ( a4 != (__int128 *)v10 )
      {
        v11 = *a4;
        if ( (unsigned __int16)*a4 == 2 )
        {
          *(_OWORD *)v10 = v11;
        }
        else
        {
          *(_OWORD *)v10 = v11;
          *(_QWORD *)(v10 + 16) = *((_QWORD *)a4 + 2);
          *(_DWORD *)(v10 + 24) = *((_DWORD *)a4 + 6);
        }
        v12 = *a5;
        if ( (unsigned __int16)*a5 == 2 )
        {
          *(_OWORD *)(*(_QWORD *)(a1 + 680) + 184LL) = v12;
        }
        else
        {
          v13 = *(_QWORD *)(a1 + 680);
          *(_OWORD *)(v13 + 184) = v12;
          *(_QWORD *)(v13 + 200) = *((_QWORD *)a5 + 2);
          *(_DWORD *)(v13 + 208) = *((_DWORD *)a5 + 6);
        }
        *(_BYTE *)(*(_QWORD *)(a1 + 680) + 224LL) = 1;
        *(_QWORD *)(*(_QWORD *)(a1 + 680) + 216LL) = a6;
      }
    }
    v7 = TcpResolveConnectRequestToPathAndAf(a1, &v31, a3);
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 680) + 248LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 680) + 232LL) = 0LL;
    v9 = *(_QWORD *)(a1 + 680);
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_WORD *)(v9 + 226) = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 680) + 272LL) = 0;
  }
  *(_QWORD *)(a1 + 32) = v31;
  if ( v7 >= 0 )
  {
    TcpTuneTcbEstats(a1);
    v14 = *(_QWORD *)(a1 + 680);
    v15 = *(_DWORD *)(a1 + 120) ^ ((unsigned __int8)*(_DWORD *)(a1 + 120) ^ (unsigned __int8)(16 * *(_BYTE *)(v14 + 272))) & 0x10;
    v16 = *(_QWORD *)(a1 + 24);
    *(_DWORD *)(a1 + 120) = v15;
    if ( *(_QWORD *)(v14 + 232) == v16 )
    {
      *(_DWORD *)(a1 + 120) = v15 & 0xFFFFFFF7;
    }
    else
    {
      v17 = *(int **)(a1 + 1104);
      v18 = *v17;
      InetDereferenceCompartmentAf(v16, (__int64)v17);
      InetDereferenceAf(*(_QWORD *)(a1 + 24));
      v19 = *(_QWORD *)(a1 + 680);
      v20 = *(_QWORD *)(v19 + 232);
      if ( *(_QWORD *)(v19 + 248) == v20 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v20 + 16), 1);
      }
      v21 = *(_QWORD *)(*(_QWORD *)(a1 + 680) + 232LL);
      *(_DWORD *)(a1 + 120) |= 8u;
      *(_QWORD *)(a1 + 24) = v21;
      v22 = InetFindAndReferenceCompartmentAf(v21, v18);
      *(_QWORD *)(a1 + 1104) = v22;
      if ( !v22 )
      {
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402339C1 & 8) != 0 )
        {
          v23 = *(_QWORD *)(a1 + 680);
          *(_QWORD *)v32.Data4 = 0LL;
          *(_QWORD *)&v32.Data1 = a1;
          SOCKADDR_SIZE(*(_WORD *)(v23 + 184));
          v25 = SOCKADDR_SIZE(*v24);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_TCB_FAILED_COMPARTMENT_V1,
            &v32,
            v25,
            v28,
            v26,
            v27,
            0,
            0,
            v18,
            a1,
            0);
        }
        v7 = -1073741564;
      }
    }
    *(_WORD *)(a1 + 818) = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
  }
  if ( *(_BYTE *)(a1 + 677) )
  {
    v7 = -1073741536;
LABEL_34:
    TcpContinueCreateAndConnect((PKSPIN_LOCK)a1, v7, v6);
    return;
  }
  if ( v7 < 0 )
  {
    goto LABEL_34;
  }
  v29 = *(_QWORD *)(a1 + 680);
  v30 = 1220;
  if ( *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) != 23 )
  {
    v30 = 536;
  }
  *(_DWORD *)(a1 + 176) = v30;
  v6 = TcpResolveConnectRequestToPorts(a1, *(_BYTE *)(v29 + 224));
  if ( v6 != 259 )
  {
    goto LABEL_34;
  }
}
