/*
 * XREFs of Ipv6pHandleRedirect @ 0x140195A1C
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x14010A370 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     Ipv6AddressScope @ 0x140054D70 (Ipv6AddressScope.c)
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     LogIcmpReceiveDrop @ 0x1400D58FC (LogIcmpReceiveDrop.c)
 *     IppUpdateNeighbor @ 0x1400D69D8 (IppUpdateNeighbor.c)
 *     IN6_IS_ADDR_LINKLOCAL @ 0x1400E5EB0 (IN6_IS_ADDR_LINKLOCAL.c)
 *     IppRedirectPath @ 0x1401255BC (IppRedirectPath.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pHandleRedirect(__int64 a1, __int64 a2)
{
  struct _NET_BUFFER *v4; // rdi
  __int64 v5; // r15
  unsigned int v6; // r12d
  int v7; // edx
  int v8; // r9d
  char *DataBuffer; // rax
  char *v10; // r14
  char *v11; // rsi
  __int64 v12; // r8
  int NdLinkLayerOptionAddress; // r12d
  __int64 v14; // rdi
  _QWORD *updated; // rsi
  __int64 result; // rax
  __int64 v17; // rax
  const UCHAR *v18; // [rsp+48h] [rbp-49h] BYREF
  __int64 v19; // [rsp+50h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-39h] BYREF
  _OWORD Storage[2]; // [rsp+70h] [rbp-21h] BYREF
  __int64 v22; // [rsp+90h] [rbp-1h]
  _BYTE v23[32]; // [rsp+98h] [rbp+7h] BYREF

  v4 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 216) + 8LL);
  v22 = 0LL;
  memset(Storage, 0, sizeof(Storage));
  v6 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 2LL);
  v19 = *(_QWORD *)(a2 + 224);
  v18 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !byte_140226FB0 || (*(_BYTE *)(v5 + 392) & 0x10) != 0 )
  {
    v7 = -536854037;
    v8 = 28;
    goto LABEL_37;
  }
  if ( (*(_BYTE *)(a2 + 184) & 8) != 0 || (*(_BYTE *)(a2 + 187) & 1) != 0 )
  {
    v7 = -536853946;
    v8 = 42;
    goto LABEL_37;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a2 + 280) + 7LL) != 0xFF )
  {
    v7 = -536854036;
    v8 = 17;
LABEL_37:
    v17 = *(_QWORD *)(a2 + 8);
    if ( *(int *)(v17 + 140) >= 0 )
      *(_DWORD *)(v17 + 140) = -1073741285;
    return LogIcmpReceiveDrop(
             *(_QWORD *)(*(_QWORD *)v5 + 40LL),
             137,
             *(_BYTE *)(a1 + 1),
             v8,
             *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
             (_QWORD *)a2,
             8,
             v7);
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    v7 = -536854035;
    v8 = 18;
    goto LABEL_37;
  }
  if ( (unsigned int)Ipv6AddressScope(*(__m128i **)(a2 + 24)) != 2 )
  {
    v7 = -536854034;
    v8 = 19;
    goto LABEL_37;
  }
  if ( v4->DataLength < 0x28 )
  {
    v7 = -536854033;
    v8 = 15;
    goto LABEL_37;
  }
  DataBuffer = (char *)NdisGetDataBuffer(v4, 0x28u, Storage, 4u, 0);
  v10 = DataBuffer + 24;
  v11 = DataBuffer + 8;
  if ( DataBuffer[24] == -1 )
  {
    v7 = -536854032;
LABEL_15:
    v8 = 31;
    goto LABEL_37;
  }
  if ( !IN6_IS_ADDR_LINKLOCAL((const IN6_ADDR *)(DataBuffer + 8))
    && (*((_QWORD *)v11 + 1) != *((_QWORD *)v10 + 1) || *(_QWORD *)v11 != *(_QWORD *)v10) )
  {
    v7 = -536854031;
    goto LABEL_15;
  }
  NetioAdvanceNetBuffer(v4, 0x28u);
  LOBYTE(v12) = (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 28LL) & 0x210) == 0x10 && (_BYTE)v6;
  NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(v4, 2LL, v12, v6, &v18, v23);
  NetioRetreatNetBuffer(v4, 0x28u, 0);
  if ( (int)(NdLinkLayerOptionAddress + 0x80000000) >= 0 && NdLinkLayerOptionAddress != -1073741275 )
  {
    v7 = -536854030;
    v8 = 27;
    goto LABEL_37;
  }
  v14 = IppRedirectPath(v19, *(_LIST_ENTRY **)(a2 + 216), (IN_ADDR *)v10, *(_DWORD **)(a2 + 24), (IN_ADDR *)v11);
  if ( !v14 )
  {
    v7 = -536854029;
    v8 = 35;
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741670;
    goto LABEL_37;
  }
  RtlAcquireWriteLock(v5 + 296, &LockHandle);
  if ( *((_QWORD *)v11 + 1) != *((_QWORD *)v10 + 1) || *(_QWORD *)v11 != *(_QWORD *)v10 )
    *(_BYTE *)(v14 + 81) |= 2u;
  updated = (_QWORD *)IppUpdateNeighbor(v14, v18, 0, 1, 0);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets((__int64)&Ipv6Global, updated);
  IppDereferenceNeighbor((volatile signed __int64 *)v14);
  result = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(result + 140) = 0;
  return result;
}
