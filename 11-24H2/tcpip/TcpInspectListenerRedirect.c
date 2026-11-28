/*
 * XREFs of TcpInspectListenerRedirect @ 0x1400E7F90
 * Callers:
 *     TcpListenerReceive @ 0x140136160 (TcpListenerReceive.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x14004F744 (InetFindAndReferenceLocalAddressAf.c)
 *     InetLookupPortEndpoint @ 0x140060320 (InetLookupPortEndpoint.c)
 *     InetGetCompartmentContext @ 0x140060780 (InetGetCompartmentContext.c)
 *     TcpDereferenceListener @ 0x1400626F0 (TcpDereferenceListener.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAB0 (InetFormatSockAddrAtDispatchLevel.c)
 *     IN6ADDR_SETSOCKADDR @ 0x14007C220 (IN6ADDR_SETSOCKADDR.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetDereferenceLocalAddressAf @ 0x14008EEF0 (InetDereferenceLocalAddressAf.c)
 *     AleInspectAcceptRequest @ 0x1400E82AC (AleInspectAcceptRequest.c)
 *     McTemplateK0ppqqqqbr5br5br5_EtwWriteTransfer @ 0x1400E86F8 (McTemplateK0ppqqqqbr5br5br5_EtwWriteTransfer.c)
 *     AleAcceptRedirectRecordDereference @ 0x1401410E4 (AleAcceptRedirectRecordDereference.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall TcpInspectListenerRedirect(
        __int64 a1,
        __int64 a2,
        __int16 *a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        __int64 a7)
{
  __int64 v9; // rdx
  __int16 v10; // r14
  int v11; // ebx
  __int128 *v12; // r15
  __int16 v13; // si
  __int64 v14; // rdi
  __int64 v15; // rax
  int v16; // r8d
  __int128 *v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdi
  char v22; // si
  __int64 v23; // r14
  unsigned __int8 v24; // bl
  char v25; // r15
  _QWORD *v26; // rax
  unsigned __int16 *v28; // r14
  char *v29; // rdi
  ADDRESS_FAMILY v30; // cx
  UCHAR v31; // al
  int v32; // r9d
  __int64 v33; // r10
  __int64 v34; // r15
  int v35; // eax
  __int64 *v36; // r9
  __int64 v37; // r14
  __int16 v38; // bx
  __int64 *CompartmentContext; // rax
  unsigned __int64 v40; // rax
  int v41; // eax
  char v42; // [rsp+60h] [rbp-A0h]
  __int64 v43; // [rsp+70h] [rbp-90h] BYREF
  int v44; // [rsp+78h] [rbp-88h]
  __int64 v45; // [rsp+80h] [rbp-80h]
  NET_BUFFER_LIST *netBufferList; // [rsp+88h] [rbp-78h]
  int v47[4]; // [rsp+90h] [rbp-70h]
  __int64 v48; // [rsp+A0h] [rbp-60h]
  __int64 v49; // [rsp+A8h] [rbp-58h]
  _QWORD v50[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v51[16]; // [rsp+C0h] [rbp-40h] BYREF
  int v52[32]; // [rsp+140h] [rbp+40h] BYREF
  int v53[32]; // [rsp+1C0h] [rbp+C0h] BYREF

  v50[0] = a3;
  *(_QWORD *)v47 = a2;
  v49 = a1;
  v45 = (__int64)a5;
  v48 = a7;
  memset(v51, 0, sizeof(v51));
  v9 = *a5;
  v10 = *a3;
  v43 = 0LL;
  v42 = 0;
  v11 = *(_DWORD *)(v9 + 20);
  v12 = *(__int128 **)(v9 + 24);
  v13 = a3[1];
  v14 = *(_QWORD *)(v9 + 32);
  v44 = ***(_DWORD ***)(v14 + 8);
  netBufferList = *(NET_BUFFER_LIST **)(v9 + 8);
  memset(v53, 0, sizeof(v53));
  memset(v52, 0, sizeof(v52));
  v15 = *(_QWORD *)(v14 + 16);
  v16 = *(_DWORD *)(v15 + 8);
  v17 = *(__int128 **)v15;
  if ( *(_WORD *)(a4 + 24) == 23 )
  {
    IN6ADDR_SETSOCKADDR((__int64)v53, v17, v16, v13);
  }
  else
  {
    v53[1] = *(_DWORD *)v17;
    *(_QWORD *)&v53[2] = 0LL;
    LOWORD(v53[0]) = 2;
    HIWORD(v53[0]) = v13;
  }
  if ( *(_WORD *)(a4 + 24) == 23 )
  {
    IN6ADDR_SETSOCKADDR((__int64)v52, v12, v11, v10);
  }
  else
  {
    v52[1] = *(_DWORD *)v12;
    *(_QWORD *)&v52[2] = 0LL;
    LOWORD(v52[0]) = 2;
    HIWORD(v52[0]) = v10;
  }
  v18 = AleInspectAcceptRequest(v47[0], v44, (int)v53, (int)v52, netBufferList, (__int64)v51, (__int64)&v43);
  v21 = v43;
  v22 = v43 != 0;
  if ( v18 < 0 )
  {
    v23 = 0LL;
    v34 = 0LL;
    v42 = 1;
    goto LABEL_34;
  }
  if ( v43 )
  {
    if ( LOWORD(v51[0]) == 23 )
    {
      v35 = v51[3];
      v36 = &v51[1];
    }
    else
    {
      v35 = 0;
      v36 = (__int64 *)((char *)v51 + 4);
    }
    v37 = v45;
    v34 = InetFindAndReferenceLocalAddressAf(
            a4,
            **(_QWORD **)(*(_QWORD *)(*(_QWORD *)v45 + 32LL) + 8LL),
            0,
            (__int64)v36,
            v35);
    if ( v34 )
    {
      v38 = WORD1(v51[0]);
      CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                        TcpCompartmentSet,
                                        ***(_DWORD ***)(*(_QWORD *)(*(_QWORD *)v37 + 32LL) + 8LL));
      v40 = InetLookupPortEndpoint(*CompartmentContext, v38, a4, v34, 2, 0);
      if ( v40 )
      {
        v23 = v40 - 128;
        if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v40 - 128)) )
        {
          v24 = 1;
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v23 + 8));
          v41 = *(_DWORD *)(v23 + 32);
          _InterlockedDecrement((volatile signed __int32 *)(v23 + 16));
          v21 = v43;
          if ( (v41 & 5) == 5 )
          {
LABEL_20:
            InetDereferenceLocalAddressAf(a4, v34);
LABEL_16:
            v25 = v42;
            goto LABEL_8;
          }
          v42 = 6;
        }
        else
        {
          v42 = 5;
          v24 = 0;
        }
        if ( v23 )
        {
          if ( v24 )
            ExReleaseRundownProtection((PEX_RUNDOWN_REF)v23);
          TcpDereferenceListener(v23);
          v23 = 0LL;
        }
      }
      else
      {
        v23 = 0LL;
        v42 = 4;
      }
    }
    else
    {
      v23 = 0LL;
      v42 = 3;
    }
LABEL_34:
    v24 = 0;
    if ( v21 )
    {
      AleAcceptRedirectRecordDereference(v21, v19, v20);
      v21 = 0LL;
    }
    if ( !v34 )
      goto LABEL_16;
    goto LABEL_20;
  }
  v23 = 0LL;
  v24 = 1;
  v25 = 2;
LABEL_8:
  v26 = (_QWORD *)v48;
  *a6 = v23;
  *v26 = v21;
  if ( (byte_1402339CF & 4) != 0 )
  {
    v28 = (unsigned __int16 *)v50[0];
    v29 = InetFormatLocalSockAddrAtDispatchLevel(
            a4,
            0,
            *(_QWORD *)(*(_QWORD *)v45 + 32LL),
            *(unsigned __int16 *)(v50[0] + 2LL));
    InetFormatSockAddrAtDispatchLevel(
      *(_WORD *)(a4 + 24),
      0,
      1,
      *(const IN_ADDR **)(*(_QWORD *)v45 + 24LL),
      *(_DWORD *)(*(_QWORD *)v45 + 20LL),
      *v28);
    if ( dword_140229424 )
    {
      if ( (byte_1402339CF & 4) != 0 )
      {
        v30 = *(_WORD *)(a4 + 24);
        v50[0] = v49;
        v50[1] = 0LL;
        v31 = SOCKADDR_SIZE(v30);
        McTemplateK0ppqqqqbr5br5br5_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v31,
          (unsigned int)v50,
          v32,
          *a6,
          v24,
          v22,
          v25,
          v31,
          (__int64)v29,
          v33,
          (__int64)v51);
      }
    }
  }
  return v24;
}
