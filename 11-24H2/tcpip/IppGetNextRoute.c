/*
 * XREFs of IppGetNextRoute @ 0x1400C0AE0
 * Callers:
 *     IpGetAllRouteParameters @ 0x14013AF20 (IpGetAllRouteParameters.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x140195708 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

_QWORD *__fastcall IppGetNextRoute(__int64 a1, __int64 a2, int a3, _QWORD *a4, void *Buf1)
{
  __int64 v6; // rbp
  KIRQL v9; // al
  unsigned int LockArray_high; // r12d
  volatile signed __int32 *v11; // rbx
  _QWORD *v12; // rsi
  __int64 v13; // r13
  _QWORD *v14; // rbx
  const void *v15; // r14
  _QWORD *v16; // rbx
  _QWORD *v18; // rbx
  __int128 v19; // [rsp+40h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-68h] BYREF
  __int128 v21; // [rsp+68h] [rbp-50h] BYREF
  __int64 v22; // [rsp+78h] [rbp-40h]
  KIRQL v23; // [rsp+C0h] [rbp+8h]
  int v24; // [rsp+C8h] [rbp+10h] BYREF
  int v25; // [rsp+D0h] [rbp+18h] BYREF

  v25 = a3;
  v24 = 2;
  v6 = a1 + 256;
  v22 = 0LL;
  v19 = 0LL;
  v21 = 0LL;
  v9 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v23 = v9;
  v11 = (volatile signed __int32 *)(v6 + (((LockArray_high & *(_DWORD *)(v6 + 8)) + 1LL) << 6));
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v11);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v6) )
  {
    _InterlockedDecrement(v11);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6, &LockHandle);
    _InterlockedIncrement(v11);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !a2 || (unsigned int)PtGetExactMatch(*(_QWORD *)(v6 + 320), a2, (unsigned __int16)v25, &v21, &v19) )
    goto LABEL_11;
  v12 = (_QWORD *)v19;
  v13 = *(_QWORD *)(a1 + 40);
  v14 = (_QWORD *)v19;
  v15 = Buf1;
  while ( a4 && *a4 != *(_QWORD *)(v14[7] + 16LL)
       || v15 && memcmp(v15, v14 + 24, *(unsigned __int16 *)(*(_QWORD *)(v13 + 16) + 6LL)) )
  {
    v14 = (_QWORD *)(v14[1] - 8LL);
    if ( v14 == v12 )
      goto LABEL_11;
  }
  if ( !v14 || (v18 = (_QWORD *)v14[1], v18 == v12 + 1) )
  {
LABEL_11:
    v16 = 0LL;
    PtEnumOverTable(*(_QWORD *)(v6 + 320), a2, &v25, 0LL, 0LL, 0, &v24, &v19);
    if ( !v24 )
      goto LABEL_15;
    if ( v24 == 1 )
    {
      if ( a2 )
        goto LABEL_15;
    }
    else if ( a2 )
    {
      v16 = (_QWORD *)*((_QWORD *)&v19 + 1);
      if ( _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)&v19 + 1) + 32LL)) <= 1 )
        goto LABEL_20;
      goto LABEL_15;
    }
    v16 = (_QWORD *)v19;
  }
  else
  {
    v16 = v18 - 1;
  }
  if ( _InterlockedIncrement64(v16 + 4) <= 1 )
LABEL_20:
    __fastfail(0xEu);
LABEL_15:
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v6 + 8)) + 1LL) << 6) + v6));
  KeLowerIrql(v23);
  return v16;
}
