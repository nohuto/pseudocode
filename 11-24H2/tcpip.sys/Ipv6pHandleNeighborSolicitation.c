/*
 * XREFs of Ipv6pHandleNeighborSolicitation
 * Callers:
 *     Icmpv6ReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     CarAcquireCacheAwareReference
 *     Feature_3999242553__private_IsEnabledDeviceUsageNoInline
 *     IN6_IS_ADDR_UNSPECIFIED
 *     IppDereferenceLocalAddress
 *     IppHandleNeighborSolicitation
 *     IppPktMonToIcmpDropReason
 *     IppTimerUpdateNextExpirationTick
 *     Ipv6pSendNeighborAdvertisement
 *     LogIcmpReceiveDrop
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     RtlAcquireWriteLockAtDpcLevel
 *     TtInitializeTimer
 *     TtStartTimerEx
 */

void __fastcall Ipv6pHandleNeighborSolicitation(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  IN6_ADDR *v4; // r15
  _NET_BUFFER *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r13
  __int64 v9; // r14
  bool v10; // zf
  unsigned int v11; // r12d
  int v12; // ecx
  int v13; // r9d
  __int64 v14; // r8
  int NdLinkLayerOptionAddress; // r12d
  _DWORD *v16; // rax
  __int64 v17; // rdi
  _QWORD *Pool2; // rax
  __int64 v19; // r14
  __int64 v20; // rdx
  unsigned __int64 v21; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  int v23; // ett
  unsigned int started; // eax
  int v25; // eax
  __int64 v26; // rdx
  int v27; // [rsp+48h] [rbp-49h] BYREF
  UCHAR *v28; // [rsp+50h] [rbp-41h] BYREF
  IN_ADDR *v29; // [rsp+58h] [rbp-39h]
  __int64 v30; // [rsp+60h] [rbp-31h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-29h] BYREF
  __int128 Storage; // [rsp+80h] [rbp-11h] BYREF
  __int64 v33; // [rsp+90h] [rbp-1h]
  _BYTE v34[32]; // [rsp+98h] [rbp+7h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v4 = *(IN6_ADDR **)(a2 + 24);
  v30 = a1;
  v5 = *(_NET_BUFFER **)(v2 + 8);
  v6 = *(_QWORD *)(a2 + 216);
  v7 = *(_QWORD *)(a2 + 224);
  v27 = 0;
  v8 = *(_QWORD *)(v6 + 8);
  v9 = **(_QWORD **)(v6 + 16);
  v10 = (*(_BYTE *)(a2 + 184) & 8) == 0;
  v33 = 0LL;
  Storage = 0LL;
  v11 = *(unsigned __int8 *)(*(_QWORD *)(v8 + 48) + 2LL);
  v28 = 0LL;
  if ( !v10 || (*(_BYTE *)(a2 + 187) & 1) != 0 )
  {
    v12 = -536853948;
    v13 = 42;
    goto LABEL_49;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a2 + 280) + 7LL) != 0xFF )
  {
    v12 = -536854071;
    v13 = 17;
LABEL_49:
    v26 = v30;
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
    LogIcmpReceiveDrop(
      (__int64)&Ipv6Global,
      135,
      *(_BYTE *)(v26 + 1),
      v13,
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
      (__int64 *)a2,
      8,
      v12);
    return;
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    v12 = -536854070;
    v13 = 18;
    goto LABEL_49;
  }
  if ( v5->DataLength < 0x18 )
  {
    v12 = -536854069;
    v13 = 15;
    goto LABEL_49;
  }
  v29 = (IN_ADDR *)((char *)NdisGetDataBuffer(v5, 0x18u, &Storage, 1u, 0) + 8);
  if ( v29->S_un.S_un_b.s_b1 == 0xFF )
  {
    v12 = -536854068;
LABEL_11:
    v13 = 32;
    goto LABEL_49;
  }
  NetioAdvanceNetBuffer(v5, 0x18u);
  LOBYTE(v14) = (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 28LL) & 0x210) == 0x10 && (_BYTE)v11;
  NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress((__int64)v5, 1LL, v14, v11, (__int64)&v28, (__int64)v34);
  NetioRetreatNetBuffer(v5, 0x18u, 0);
  if ( (int)(NdLinkLayerOptionAddress + 0x80000000) >= 0 && NdLinkLayerOptionAddress != -1073741275 )
  {
    v12 = -536854067;
    v13 = 27;
    goto LABEL_49;
  }
  if ( IN6_IS_ADDR_UNSPECIFIED(v4) )
  {
    if ( *(_QWORD *)v9 != *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte
      || *(_DWORD *)(v9 + 8) != *(_DWORD *)&in6addr_solicitednodemulticastprefix.u.Word[4]
      || *(_BYTE *)(v9 + 12) != in6addr_solicitednodemulticastprefix.u.Byte[12] )
    {
      v12 = -536854066;
      goto LABEL_11;
    }
    if ( v28 )
    {
      v12 = -536854065;
      v13 = 21;
      goto LABEL_49;
    }
  }
  v16 = IppHandleNeighborSolicitation((_LIST_ENTRY *)v7, v28, v4->u.Byte, v29, &v27);
  v17 = (__int64)v16;
  if ( !v16 )
  {
    v13 = IppPktMonToIcmpDropReason(v27);
    v12 = -536854064;
    if ( v13 == 44 )
    {
      return;
    }
    goto LABEL_49;
  }
  if ( v16[6] == 1 || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'aa6I'), (v19 = (__int64)Pool2) == 0) )
  {
    Ipv6pSendNeighborAdvertisement(v7, 0LL, v4, v17);
  }
  else
  {
    Pool2[5] = v7;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v7 + 64)) <= 1 )
    {
      __fastfail(0xEu);
    }
    Pool2[6] = v17;
    CarAcquireCacheAwareReference(*(_QWORD *)(v17 + 32), 1);
    *(IN6_ADDR *)(v19 + 56) = *v4;
    TtInitializeTimer(v19);
    v20 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v21 = (v20 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v20) >> 1)) >> 8;
    if ( (Feature_3999242553__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_3999242553__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_3999242553__private_IsEnabledDeviceUsageNoInline();
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      RtlAcquireWriteLockAtDpcLevel(v8 + 376, &LockHandle);
    }
    do
    {
      v23 = IppRandomValue;
    }
    while ( v23 != _InterlockedCompareExchange(&IppRandomValue, 1664525 * IppRandomValue + 1013904223, IppRandomValue) );
    started = TtStartTimerEx(*(_QWORD *)(v8 + 712), v19, v21, 1);
    if ( started )
    {
      IppTimerUpdateNextExpirationTick(v21, started);
    }
    if ( (Feature_3999242553__private_featureState & 0x10) != 0 )
    {
      v25 = Feature_3999242553__private_featureState & 1;
    }
    else
    {
      v25 = Feature_3999242553__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v25 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  IppDereferenceLocalAddress(v17);
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
}
