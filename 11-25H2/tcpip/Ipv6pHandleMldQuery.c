/*
 * XREFs of Ipv6pHandleMldQuery @ 0x1400D1AB4
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x14010A610 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     Ipv6AddressScope @ 0x140054DF0 (Ipv6AddressScope.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1400D2638 (IppProcessMulticastDiscoveryQuery.c)
 *     LogIcmpReceiveDrop @ 0x1400D281C (LogIcmpReceiveDrop.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

void __fastcall Ipv6pHandleMldQuery(__int64 a1)
{
  __int64 v1; // rbp
  void *v2; // r12
  int v4; // ebx
  __int64 v5; // rsi
  struct _NET_BUFFER *v6; // r15
  unsigned int DataLength; // ecx
  unsigned __int8 *v8; // rax
  unsigned __int8 *v9; // rdx
  int v10; // r13d
  ULONG v11; // esi
  unsigned int v12; // eax
  int v13; // r14d
  bool v14; // zf
  const void *v15; // rcx
  int v16; // ebx
  int v17; // eax
  int v18; // esi
  int v19; // esi
  _WORD *DataBuffer; // rax
  PVOID v21; // rbp
  void *Pool2; // rax
  __int64 v23; // r8
  const void *v24; // [rsp+40h] [rbp-68h]
  __int64 v25; // [rsp+48h] [rbp-60h]
  __int128 Storage; // [rsp+50h] [rbp-58h] BYREF
  __int64 v27; // [rsp+60h] [rbp-48h]
  int v28; // [rsp+68h] [rbp-40h]

  v1 = 0LL;
  v2 = 0LL;
  Storage = 0LL;
  v27 = 0LL;
  v28 = 0;
  if ( (*(_BYTE *)(a1 + 185) & 2) == 0 )
  {
    v4 = 38;
    v19 = -536853771;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    goto LABEL_21;
  }
  v4 = 1;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 280) + 7LL) != 1 )
  {
    v4 = 38;
    v19 = -536853770;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    goto LABEL_21;
  }
  v5 = *(_QWORD *)(a1 + 8);
  if ( (unsigned int)Ipv6AddressScope(*(__m128i **)(a1 + 24)) != 2 )
  {
    *(_DWORD *)(v5 + 140) = -1073741285;
    v4 = 38;
    v19 = -536853769;
    goto LABEL_21;
  }
  v6 = *(struct _NET_BUFFER **)(v5 + 8);
  DataLength = v6->DataLength;
  if ( DataLength != 24 && DataLength < 0x1C )
  {
    *(_DWORD *)(v5 + 140) = -1073741285;
    v19 = -536853768;
LABEL_21:
    LogIcmpReceiveDrop((int)&Ipv6Global, 130, 0, v4, *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL), a1, 8, v19);
    return;
  }
  v25 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
  if ( DataLength == 24 )
  {
    DataBuffer = NdisGetDataBuffer(v6, 0x18u, &Storage, 2u, 0);
    v10 = 0;
    v16 = 2;
    v15 = DataBuffer + 4;
    v13 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
    LODWORD(v24) = (_DWORD)DataBuffer + 8;
  }
  else
  {
    v8 = (unsigned __int8 *)NdisGetDataBuffer(v6, 0x1Cu, &Storage, 2u, 0);
    v9 = v8;
    v10 = (unsigned __int16)__ROR2__(*((_WORD *)v8 + 13), 8);
    v11 = 16 * v10 + 28;
    if ( v6->DataLength < v11 )
    {
      v4 = 15;
      v19 = -536853767;
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
      goto LABEL_21;
    }
    v12 = *((unsigned __int16 *)v8 + 2);
    if ( (v12 & 0x80u) != 0 )
      v13 = ((v9[5] + ((v12 & 0xF) << 8)) | 0x1000) << (((v12 >> 4) & 7) + 3);
    else
      v13 = (unsigned __int16)__ROR2__(v12, 8);
    v14 = (v9[24] & 7) == 0;
    *(_DWORD *)(v25 + 768) = v9[24] & 7;
    if ( v14 )
      *(_DWORD *)(v25 + 768) = 2;
    v15 = v9 + 8;
    v24 = v9 + 8;
    if ( v10 )
    {
      v21 = NdisGetDataBuffer(v6, v11, 0LL, 1u, 0);
      if ( !v21 )
      {
        Pool2 = (void *)ExAllocatePool2(66LL, v11, 1717712457LL);
        v2 = Pool2;
        if ( !Pool2 )
        {
          if ( byte_1402338A3 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
              (__int64)&TCPIP_MEMORY_FAILURES,
              v23,
              L"MLD source list (IPNG)");
          v4 = 35;
          v19 = -536853766;
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741670;
          goto LABEL_21;
        }
        v21 = NdisGetDataBuffer(v6, v11, Pool2, 1u, 0);
      }
      v15 = v24;
      v1 = (__int64)v21 + 28;
    }
    v16 = 3;
  }
  v17 = memcmp(v15, &in6addr_any, 0x10uLL);
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = IppProcessMulticastDiscoveryQuery(
                                               v25,
                                               v16,
                                               v17 != 0 ? (unsigned int)v24 : 0,
                                               v10,
                                               v1,
                                               v13);
  v18 = *(int *)(*(_QWORD *)(a1 + 8) + 140LL) >> 31;
  v4 = (v18 & 0xFFFFFFD4) + 44;
  v19 = (v18 & 0xFFFFF2FC) - 536850433;
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  if ( v4 != 44 )
    goto LABEL_21;
}
