/*
 * XREFs of IppGetRouteKey @ 0x140078F40
 * Callers:
 *     IppProcessInternetConnectivityFlags @ 0x140021D3C (IppProcessInternetConnectivityFlags.c)
 *     IppFillSortingElement @ 0x1400784A0 (IppFillSortingElement.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x140182D24 (IppIpsFindNextHopWithRestrictions.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x140195708 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     Ipv6pParseRouteKey @ 0x1400793B0 (Ipv6pParseRouteKey.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppGetRouteKey(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  KIRQL v5; // al
  unsigned int LockArray_high; // r12d
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rbx
  _QWORD *v9; // rbx
  unsigned int v10; // edi
  __int64 v11; // r15
  char v12; // al
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(int, int, int, int, __int64, __int64); // rax
  _DWORD *v16; // r9
  char v17; // dl
  char v18; // r8
  _DWORD *v19; // r10
  KIRQL v20; // cl
  __int128 v22; // xmm0
  __int128 v23; // xmm0
  unsigned __int16 v24; // [rsp+40h] [rbp-40h] BYREF
  _DWORD *v25; // [rsp+48h] [rbp-38h] BYREF
  _DWORD *v26; // [rsp+50h] [rbp-30h] BYREF
  _DWORD *v27; // [rsp+58h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-20h] BYREF
  char v29; // [rsp+C0h] [rbp+40h] BYREF
  char v30; // [rsp+D0h] [rbp+50h] BYREF
  KIRQL v31; // [rsp+D8h] [rbp+58h]

  v4 = **(_QWORD **)(a1 + 56) + 256LL;
  v5 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = LockArray_high & *(_DWORD *)(v4 + 8);
  v31 = v5;
  v8 = (volatile signed __int32 *)(v4 + ((v7 + 1) << 6));
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v8);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v4) )
  {
    _InterlockedDecrement(v8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    _InterlockedIncrement(v8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v9 = *(_QWORD **)(a1 + 56);
  v10 = 0;
  v29 = 0;
  v30 = 0;
  v27 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v24 = 0;
  v11 = *(_QWORD *)(*v9 + 40LL);
  v12 = *(_BYTE *)(a1 + 28);
  if ( v12 >= 0 )
  {
    v10 = -1073741275;
  }
  else
  {
    if ( (v12 & 1) == 0 )
    {
      v13 = *(_QWORD *)(a1 + 160);
      if ( v13 )
        v9 = *(_QWORD **)(v13 + 16);
    }
    v14 = v9[2];
    PtGetKey(a1, &v27, &v24);
    v15 = *(__int64 (__fastcall **)(int, int, int, int, __int64, __int64))(v11 + 192);
    if ( v15 == Ipv4pParseRouteKey )
    {
      v16 = v27;
      v17 = v24;
      v25 = v27;
      if ( v24 > 0x20u )
        v17 = 32;
      v18 = v24 - 32;
      v19 = v27 + 1;
      v29 = v17;
      if ( v24 <= 0x20u )
        v18 = 0;
      v26 = v27 + 1;
      v30 = v18;
    }
    else
    {
      if ( v15 == Ipv6pParseRouteKey )
        Ipv6pParseRouteKey((_DWORD)v27, v24, (unsigned int)&v25, (unsigned int)&v29, (__int64)&v26, (__int64)&v30);
      else
        v15((int)v27, v24, (int)&v25, (int)&v29, (__int64)&v26, (__int64)&v30);
      v19 = v26;
      v16 = v25;
      v18 = v30;
      v17 = v29;
    }
    if ( (int *)v11 == &Ipv4Global )
    {
      *(_DWORD *)(a2 + 4) = *v16;
      *(_BYTE *)(a2 + 8) = v17;
      *(_DWORD *)(a2 + 12) = *v19;
      *(_BYTE *)(a2 + 16) = v18;
      *(_QWORD *)(a2 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL);
      *(_QWORD *)(a2 + 32) = v14;
      *(_DWORD *)(a2 + 40) = *(_DWORD *)(a1 + 192);
    }
    else
    {
      v22 = *(_OWORD *)v16;
      *(_BYTE *)(a2 + 20) = v17;
      *(_OWORD *)(a2 + 4) = v22;
      v23 = *(_OWORD *)v19;
      *(_BYTE *)(a2 + 38) = v18;
      *(_OWORD *)(a2 + 22) = v23;
      *(_QWORD *)(a2 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL);
      *(_QWORD *)(a2 + 48) = v14;
      *(_OWORD *)(a2 + 56) = *(_OWORD *)(a1 + 192);
    }
  }
  v20 = v31;
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v4 + 8)) + 1LL) << 6) + v4));
  KeLowerIrql(v20);
  return v10;
}
