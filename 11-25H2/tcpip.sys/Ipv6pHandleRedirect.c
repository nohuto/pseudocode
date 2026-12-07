/*
 * XREFs of Ipv6pHandleRedirect
 * Callers:
 *     Icmpv6ReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     IN6_IS_ADDR_LINKLOCAL
 *     IppDereferenceNeighbor
 *     IppFragmentPackets
 *     IppRedirectPath
 *     IppUpdateNeighbor
 *     Ipv6AddressScope
 *     LogIcmpReceiveDrop
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     RtlAcquireWriteLock
 */

void __fastcall Ipv6pHandleRedirect(__int64 a1, __int64 a2)
{
  _NET_BUFFER *v4; // rdi
  __int64 v5; // r15
  unsigned int v6; // r12d
  int v7; // edx
  int v8; // r9d
  char *DataBuffer; // rax
  char *v10; // r14
  char *v11; // rsi
  __int64 v12; // r8
  int NdLinkLayerOptionAddress; // r12d
  _LIST_ENTRY **v14; // rdi
  _QWORD *updated; // rsi
  __int64 v16; // rax
  const UCHAR *v17; // [rsp+48h] [rbp-49h] BYREF
  _LIST_ENTRY *v18; // [rsp+50h] [rbp-41h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-39h] BYREF
  _OWORD Storage[2]; // [rsp+70h] [rbp-21h] BYREF
  __int64 v21; // [rsp+90h] [rbp-1h]
  _BYTE v22[32]; // [rsp+98h] [rbp+7h] BYREF

  v4 = *(_NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 216) + 8LL);
  v21 = 0LL;
  memset(Storage, 0, sizeof(Storage));
  v6 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 2LL);
  v18 = *(_LIST_ENTRY **)(a2 + 224);
  v17 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !byte_1402260A0 || (*(_BYTE *)(v5 + 392) & 0x10) != 0 )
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
    v16 = *(_QWORD *)(a2 + 8);
    if ( *(int *)(v16 + 140) >= 0 )
    {
      *(_DWORD *)(v16 + 140) = -1073741285;
    }
    LogIcmpReceiveDrop(
      *(_QWORD *)(*(_QWORD *)v5 + 40LL),
      137,
      *(_BYTE *)(a1 + 1),
      v8,
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
      (__int64 *)a2,
      8,
      v7);
    return;
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    v7 = -536854035;
    v8 = 18;
    goto LABEL_37;
  }
  if ( Ipv6AddressScope(*(const UCHAR **)(a2 + 24)) != ScopeLevelLink )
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
  NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress((__int64)v4, 2LL, v12, v6, (__int64)&v17, (__int64)v22);
  NetioRetreatNetBuffer(v4, 0x28u, 0);
  if ( (int)(NdLinkLayerOptionAddress + 0x80000000) >= 0 && NdLinkLayerOptionAddress != -1073741275 )
  {
    v7 = -536854030;
    v8 = 27;
    goto LABEL_37;
  }
  v14 = IppRedirectPath(v18, *(_QWORD *)(a2 + 216), (IN_ADDR *)v10, *(_DWORD **)(a2 + 24), (IN_ADDR *)v11);
  if ( !v14 )
  {
    v7 = -536854029;
    v8 = 35;
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741670;
    goto LABEL_37;
  }
  RtlAcquireWriteLock(v5 + 296, &LockHandle);
  if ( *((_QWORD *)v11 + 1) != *((_QWORD *)v10 + 1) || *(_QWORD *)v11 != *(_QWORD *)v10 )
  {
    *((_BYTE *)v14 + 81) |= 2u;
  }
  updated = (_QWORD *)IppUpdateNeighbor((__int64)v14, v17, 0, 1, 0);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
  {
    IppFragmentPackets((__int64)&Ipv6Global, updated);
  }
  IppDereferenceNeighbor((volatile signed __int64 *)v14);
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
}
