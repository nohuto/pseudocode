/*
 * XREFs of IppGetNextRoute
 * Callers:
 *     IpGetAllRouteParameters
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses
 * Callees:
 *     memcmp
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
  __int64 v19; // [rsp+28h] [rbp-90h]
  __int128 v20; // [rsp+40h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-68h] BYREF
  __int128 v22; // [rsp+68h] [rbp-50h] BYREF
  __int64 v23; // [rsp+78h] [rbp-40h]
  KIRQL v24; // [rsp+C0h] [rbp+8h]
  int v25; // [rsp+C8h] [rbp+10h] BYREF
  int v26; // [rsp+D0h] [rbp+18h] BYREF

  v26 = a3;
  v25 = 2;
  v6 = a1 + 256;
  v23 = 0LL;
  v20 = 0LL;
  v22 = 0LL;
  v9 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v24 = v9;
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
  if ( !a2
    || (unsigned int)PtGetExactMatch(*(_QWORD *)(v6 + 320), a2, (unsigned __int16)v26, (__int64)&v22, (__int64)&v20) )
  {
    goto LABEL_11;
  }
  v12 = (_QWORD *)v20;
  v13 = *(_QWORD *)(a1 + 40);
  v14 = (_QWORD *)v20;
  v15 = Buf1;
  while ( a4 && *a4 != *(_QWORD *)(v14[7] + 16LL)
       || v15 && memcmp(v15, v14 + 24, *(unsigned __int16 *)(*(_QWORD *)(v13 + 16) + 6LL)) )
  {
    v14 = (_QWORD *)(v14[1] - 8LL);
    if ( v14 == v12 )
    {
      goto LABEL_11;
    }
  }
  if ( !v14 || (v18 = (_QWORD *)v14[1], v18 == v12 + 1) )
  {
LABEL_11:
    v16 = 0LL;
    LOWORD(v19) = 0;
    PtEnumOverTable(*(_QWORD *)(v6 + 320), a2, (__int64)&v26, 0LL, 0LL, v19, (__int64)&v25, (__int64)&v20);
    if ( !v25 )
    {
      goto LABEL_15;
    }
    if ( v25 == 1 )
    {
      if ( a2 )
      {
        goto LABEL_15;
      }
    }
    else if ( a2 )
    {
      v16 = (_QWORD *)*((_QWORD *)&v20 + 1);
      if ( _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)&v20 + 1) + 32LL)) <= 1 )
      {
        goto LABEL_20;
      }
      goto LABEL_15;
    }
    v16 = (_QWORD *)v20;
  }
  else
  {
    v16 = v18 - 1;
  }
  if ( _InterlockedIncrement64(v16 + 4) <= 1 )
  {
LABEL_20:
    __fastfail(0xEu);
  }
LABEL_15:
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v6 + 8)) + 1LL) << 6) + v6));
  KeLowerIrql(v24);
  return v16;
}
