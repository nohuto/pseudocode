/*
 * XREFs of Ipv6pHandleNeighborSolicitation @ 0x14013C8F0
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x14010A610 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppHandleNeighborSolicitation @ 0x14000E850 (IppHandleNeighborSolicitation.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     TtInitializeTimer @ 0x1400475E0 (TtInitializeTimer.c)
 *     TtStartTimerEx @ 0x140047CE0 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x140047DC4 (IppTimerUpdateNextExpirationTick.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x140066F00 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD890 (RtlAcquireWriteLockAtDpcLevel.c)
 *     LogIcmpReceiveDrop @ 0x1400D281C (LogIcmpReceiveDrop.c)
 *     IppPktMonToIcmpDropReason @ 0x1400D3C04 (IppPktMonToIcmpDropReason.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1400D7A00 (Ipv6pSendNeighborAdvertisement.c)
 *     Feature_3999242553__private_IsEnabledDeviceUsageNoInline @ 0x140198EDC (Feature_3999242553__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledDeviceUsageNoInline @ 0x140198F30 (Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pHandleNeighborSolicitation(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  IN6_ADDR *v4; // r12
  struct _NET_BUFFER *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // r14
  __int64 v8; // r13
  __int64 v9; // rdi
  bool v10; // zf
  unsigned int v11; // r15d
  int v12; // ecx
  int v13; // r9d
  __int64 v14; // r8
  int NdLinkLayerOptionAddress; // r15d
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 result; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 Pool2; // rdi
  __int64 v21; // rdx
  unsigned __int64 v22; // r14
  int v23; // eax
  int v24; // ett
  unsigned int started; // eax
  int v26; // eax
  __int64 v27; // rdx
  int v28; // [rsp+48h] [rbp-49h] BYREF
  void *v29; // [rsp+50h] [rbp-41h] BYREF
  _DWORD *v30; // [rsp+58h] [rbp-39h]
  __int64 v31; // [rsp+60h] [rbp-31h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-29h] BYREF
  __int128 Storage; // [rsp+80h] [rbp-11h] BYREF
  __int64 v34; // [rsp+90h] [rbp-1h]
  _BYTE v35[32]; // [rsp+98h] [rbp+7h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v4 = *(IN6_ADDR **)(a2 + 24);
  v31 = a1;
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  v6 = *(_QWORD *)(a2 + 216);
  v7 = *(_QWORD *)(a2 + 224);
  v28 = 0;
  v8 = *(_QWORD *)(v6 + 8);
  v9 = **(_QWORD **)(v6 + 16);
  v10 = (*(_BYTE *)(a2 + 184) & 8) == 0;
  v34 = 0LL;
  Storage = 0LL;
  v11 = *(unsigned __int8 *)(*(_QWORD *)(v8 + 48) + 2LL);
  v29 = 0LL;
  if ( !v10 || (*(_BYTE *)(a2 + 187) & 1) != 0 )
  {
    v12 = -536853948;
    v13 = 42;
    goto LABEL_56;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a2 + 280) + 7LL) == 0xFF )
  {
    if ( *(_BYTE *)(a1 + 1) )
    {
      v12 = -536854070;
      v13 = 18;
      goto LABEL_56;
    }
    if ( v5->DataLength < 0x18 )
    {
      v12 = -536854069;
      v13 = 15;
      goto LABEL_56;
    }
    v30 = (char *)NdisGetDataBuffer(v5, 0x18u, &Storage, 1u, 0) + 8;
    if ( *(_BYTE *)v30 == 0xFF )
    {
      v12 = -536854068;
LABEL_11:
      v13 = 32;
      goto LABEL_56;
    }
    NetioAdvanceNetBuffer(v5, 0x18u);
    LOBYTE(v14) = (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 28LL) & 0x210) == 0x10 && (_BYTE)v11;
    NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(v5, 1LL, v14, v11, &v29, v35);
    NetioRetreatNetBuffer(v5, 0x18u, 0);
    if ( (int)(NdLinkLayerOptionAddress + 0x80000000) >= 0 && NdLinkLayerOptionAddress != -1073741275 )
    {
      v12 = -536854067;
      v13 = 27;
      goto LABEL_56;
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
      if ( v29 )
      {
        v12 = -536854065;
        v13 = 21;
        goto LABEL_56;
      }
    }
    v16 = IppHandleNeighborSolicitation((_LIST_ENTRY *)v7, v29, v4->u.Byte, v30, &v28);
    v17 = v16;
    if ( !v16 )
    {
      result = IppPktMonToIcmpDropReason(v28);
      v13 = result;
      v12 = -536854064;
      if ( (_DWORD)result == 44 )
        return result;
      goto LABEL_56;
    }
    if ( *(_DWORD *)(v16 + 24) == 1 )
      goto LABEL_37;
    if ( (Feature_Servicing_AnycastAdvertisementLimit__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_Servicing_AnycastAdvertisementLimit__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledDeviceUsageNoInline();
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( _InterlockedIncrement((volatile signed __int32 *)(v17 + 104)) > 100
        || (Pool2 = ExAllocatePool2(64LL, 72LL, 1633760841LL)) == 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v17 + 104));
LABEL_37:
        Ipv6pSendNeighborAdvertisement(v7, 0LL, v4, v17);
LABEL_38:
        IppDereferenceLocalAddress(v17);
        result = *(_QWORD *)(a2 + 8);
        *(_DWORD *)(result + 140) = 0;
        return result;
      }
    }
    else
    {
      Pool2 = ExAllocatePool2(64LL, 72LL, 1633760841LL);
      if ( !Pool2 )
        goto LABEL_37;
    }
    *(_QWORD *)(Pool2 + 40) = v7;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v7 + 64)) <= 1 )
      __fastfail(0xEu);
    *(_QWORD *)(Pool2 + 48) = v17;
    CarAcquireCacheAwareReference(*(_QWORD *)(v17 + 32), 1);
    *(IN6_ADDR *)(Pool2 + 56) = *v4;
    TtInitializeTimer(Pool2);
    v21 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v22 = (v21 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v21) >> 1)) >> 8;
    if ( (Feature_3999242553__private_featureState & 0x10) != 0 )
      v23 = Feature_3999242553__private_featureState & 1;
    else
      v23 = Feature_3999242553__private_IsEnabledDeviceUsageNoInline();
    if ( v23 )
      RtlAcquireWriteLockAtDpcLevel(v8 + 376, &LockHandle);
    do
      v24 = IppRandomValue;
    while ( v24 != _InterlockedCompareExchange(&IppRandomValue, 1664525 * IppRandomValue + 1013904223, IppRandomValue) );
    started = TtStartTimerEx(*(_QWORD *)(v8 + 712), Pool2, v22, 1);
    if ( started )
      IppTimerUpdateNextExpirationTick(v22, started);
    if ( (Feature_3999242553__private_featureState & 0x10) != 0 )
      v26 = Feature_3999242553__private_featureState & 1;
    else
      v26 = Feature_3999242553__private_IsEnabledDeviceUsageNoInline();
    if ( v26 )
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    goto LABEL_38;
  }
  v12 = -536854071;
  v13 = 17;
LABEL_56:
  v27 = v31;
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
  return LogIcmpReceiveDrop(
           (int)&Ipv6Global,
           135,
           *(_BYTE *)(v27 + 1),
           v13,
           *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
           (_QWORD *)a2,
           8,
           v12);
}
