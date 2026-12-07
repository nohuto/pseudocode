/*
 * XREFs of TcpInspectListenerRedirect
 * Callers:
 *     TcpListenerReceive
 * Callees:
 *     __security_check_cookie
 *     AleAcceptRedirectRecordDereference
 *     AleInspectAcceptRequest
 *     IN6ADDR_SETSOCKADDR
 *     InetDereferenceLocalAddressAf
 *     InetFindAndReferenceLocalAddressAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetLookupPortEndpoint
 *     McTemplateK0ppqqqqbr5br5br5_EtwWriteTransfer
 *     memset
 *     RtlAcquireReadLockAtDpcLevel
 *     SOCKADDR_SIZE
 *     TcpDereferenceListener
 */

__int64 __fastcall TcpInspectListenerRedirect(
        __int64 a1,
        __int64 a2,
        USHORT *a3,
        __int64 a4,
        SCOPE_ID **a5,
        __int64 *a6,
        __int64 a7)
{
  SCOPE_ID *v9; // rdx
  USHORT v10; // r14
  SCOPE_ID v11; // ebx
  const IN6_ADDR *v12; // r15
  USHORT v13; // si
  __int64 v14; // rdi
  __int64 v15; // rax
  SCOPE_ID v16; // r8d
  const IN6_ADDR *v17; // rax
  int v18; // eax
  volatile signed __int32 *v19; // rdi
  __int64 v20; // r14
  unsigned __int8 v21; // bl
  _QWORD *v22; // rax
  USHORT *v24; // r14
  ADDRESS_FAMILY v25; // cx
  UCHAR v26; // al
  __int64 v27; // r15
  int v28; // eax
  CHAR *v29; // r9
  SCOPE_ID **v30; // r14
  __int16 v31; // bx
  __int64 *CompartmentContext; // rax
  unsigned __int64 v33; // rax
  int v34; // eax
  __int64 v35; // [rsp+70h] [rbp-90h] BYREF
  int v36; // [rsp+78h] [rbp-88h]
  SCOPE_ID **v37; // [rsp+80h] [rbp-80h]
  NET_BUFFER_LIST *netBufferList; // [rsp+88h] [rbp-78h]
  int v39[2]; // [rsp+90h] [rbp-70h]
  __int64 v40; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+A8h] [rbp-58h]
  GUID v42; // [rsp+B0h] [rbp-50h] BYREF
  sockaddr v43[8]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v44[128]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE a[128]; // [rsp+1C0h] [rbp+C0h] BYREF

  *(_QWORD *)&v42.Data1 = a3;
  *(_QWORD *)v39 = a2;
  v41 = a1;
  v37 = a5;
  v40 = a7;
  memset(v43, 0, sizeof(v43));
  v9 = *a5;
  v10 = *a3;
  v35 = 0LL;
  v11.0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v9[5].Value;
  v12 = *(const IN6_ADDR **)&v9[6].0;
  v13 = a3[1];
  v14 = *(_QWORD *)&v9[8].0;
  v36 = ***(_DWORD ***)(v14 + 8);
  netBufferList = *(NET_BUFFER_LIST **)&v9[2].0;
  memset(a, 0, sizeof(a));
  memset(v44, 0, sizeof(v44));
  v15 = *(_QWORD *)(v14 + 16);
  v16.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v15 + 8);
  v17 = *(const IN6_ADDR **)v15;
  if ( *(_WORD *)(a4 + 24) == 23 )
  {
    IN6ADDR_SETSOCKADDR((PSOCKADDR_IN6)a, v17, v16, v13);
  }
  else
  {
    *(_DWORD *)&a[4] = *(_DWORD *)v17->u.Byte;
    *(_QWORD *)&a[8] = 0LL;
    *(_WORD *)a = 2;
    *(_WORD *)&a[2] = v13;
  }
  if ( *(_WORD *)(a4 + 24) == 23 )
  {
    IN6ADDR_SETSOCKADDR((PSOCKADDR_IN6)v44, v12, v11, v10);
  }
  else
  {
    *(_DWORD *)&v44[4] = *(_DWORD *)v12->u.Byte;
    *(_QWORD *)&v44[8] = 0LL;
    *(_WORD *)v44 = 2;
    *(_WORD *)&v44[2] = v10;
  }
  v18 = AleInspectAcceptRequest(*(__int64 *)v39, v36, (__int64)a, v44, netBufferList, v43, (PKSPIN_LOCK *)&v35);
  v19 = (volatile signed __int32 *)v35;
  if ( v18 < 0 )
  {
    v20 = 0LL;
    v27 = 0LL;
  }
  else
  {
    if ( !v35 )
    {
      v20 = 0LL;
      v21 = 1;
      goto LABEL_8;
    }
    if ( v43[0].sa_family == 23 )
    {
      v28 = *(_DWORD *)&v43[1].sa_data[6];
      v29 = &v43[0].sa_data[6];
    }
    else
    {
      v28 = 0;
      v29 = &v43[0].sa_data[2];
    }
    v30 = v37;
    v27 = InetFindAndReferenceLocalAddressAf(a4, **(_QWORD **)(*(_QWORD *)&(*v37)[8].0 + 8LL), 0, (__int64)v29, v28);
    if ( v27 )
    {
      v31 = *(_WORD *)v43[0].sa_data;
      CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                        TcpCompartmentSet,
                                        ***(_DWORD ***)(*(_QWORD *)&(*v30)[8].0 + 8LL));
      v33 = InetLookupPortEndpoint(*CompartmentContext, v31, a4, v27, 2, 0);
      if ( v33 )
      {
        v20 = v33 - 128;
        if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v33 - 128)) )
        {
          v21 = 1;
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v20 + 8));
          v34 = *(_DWORD *)(v20 + 32);
          _InterlockedDecrement((volatile signed __int32 *)(v20 + 16));
          v19 = (volatile signed __int32 *)v35;
          if ( (v34 & 5) == 5 )
          {
LABEL_20:
            InetDereferenceLocalAddressAf(a4, v27);
            goto LABEL_8;
          }
        }
        else
        {
          v21 = 0;
        }
        if ( v20 )
        {
          if ( v21 )
          {
            ExReleaseRundownProtection((PEX_RUNDOWN_REF)v20);
          }
          TcpDereferenceListener(v20);
          v20 = 0LL;
        }
      }
      else
      {
        v20 = 0LL;
      }
    }
    else
    {
      v20 = 0LL;
    }
  }
  v21 = 0;
  if ( v19 )
  {
    AleAcceptRedirectRecordDereference(v19);
    v19 = 0LL;
  }
  if ( v27 )
  {
    goto LABEL_20;
  }
LABEL_8:
  v22 = (_QWORD *)v40;
  *a6 = v20;
  *v22 = v19;
  if ( (unk_1402339CF & 4) != 0 )
  {
    v24 = *(USHORT **)&v42.Data1;
    InetFormatLocalSockAddrAtDispatchLevel(a4, 0, *(_QWORD *)&(*v37)[8].0, *(_WORD *)(*(_QWORD *)&v42.Data1 + 2LL));
    InetFormatSockAddrAtDispatchLevel(*(_WORD *)(a4 + 24), 0, 1, *(const IN_ADDR **)&(*v37)[6].0, (*v37)[5], *v24);
    if ( dword_140229424 )
    {
      if ( (unk_1402339CF & 4) != 0 )
      {
        v25 = *(_WORD *)(a4 + 24);
        *(_QWORD *)&v42.Data1 = v41;
        *(_QWORD *)v42.Data4 = 0LL;
        v26 = SOCKADDR_SIZE(v25);
        McTemplateK0ppqqqqbr5br5br5_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v26, &v42);
      }
    }
  }
  return v21;
}
