/*
 * XREFs of IppSetOffloadEncapsulation @ 0x14009C174
 * Callers:
 *     IppDeleteOffloadEncapsulation @ 0x14009BBF0 (IppDeleteOffloadEncapsulation.c)
 *     IppSetOffloadEncapsulationAtPassive @ 0x14009C2F4 (IppSetOffloadEncapsulationAtPassive.c)
 *     IpFlcAddInterface @ 0x1400CD150 (IpFlcAddInterface.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppSetOffloadEncapsulation(__int64 a1, int a2)
{
  __int64 v4; // rsi
  __int64 result; // rax
  int v6; // eax
  int v7; // eax
  int v8; // r14d
  bool v9; // r12
  _BYTE *v10; // rbx
  char v11; // dl
  int v12; // eax
  int v13; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-59h] BYREF
  _QWORD v15[3]; // [rsp+38h] [rbp-41h] BYREF
  int v16; // [rsp+50h] [rbp-29h]
  int v17; // [rsp+54h] [rbp-25h]
  __int64 v18; // [rsp+58h] [rbp-21h]
  int *v19; // [rsp+60h] [rbp-19h]
  int v20; // [rsp+68h] [rbp-11h]
  int v21; // [rsp+6Ch] [rbp-Dh]
  int v22; // [rsp+70h] [rbp-9h] BYREF
  __int128 v23; // [rsp+74h] [rbp-5h]
  __int64 v24; // [rsp+84h] [rbp+Bh]

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  result = 0LL;
  v15[0] = 0LL;
  v15[1] = 0LL;
  v18 = 0LL;
  v21 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_BYTE *)(v4 + 19714) )
  {
    v23 = 0LL;
    v24 = 0LL;
    v6 = _mm_cvtsi128_si32((__m128i)0LL);
    v20 = 28;
    v22 = 1835432;
    if ( (int *)v4 == &Ipv4Global )
      v6 = a2;
    v16 = 0;
    LODWORD(v23) = v6;
    v7 = HIDWORD(v23);
    if ( (__int64 *)v4 == &Ipv6Global )
      v7 = a2;
    v17 = 5;
    HIDWORD(v23) = v7;
    v15[2] = *(_QWORD *)(a1 + 112);
    v19 = &v22;
    v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 24LL) + 16LL))(
           v15,
           &Ipv6Global);
    v9 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
    while ( *(_DWORD *)(a1 + 384) )
      ;
    v10 = (_BYTE *)(a1 + 394);
    if ( v8 >= 0 && a2 == 1 )
    {
      v9 = (*(_BYTE *)(a1 + 394) & 0x40) != 0;
      v11 = *(_BYTE *)(a1 + 394) & 0xCF | 0x10;
      if ( (*(_BYTE *)(a1 + 394) & 0x40) != 0 )
        v11 = *(_BYTE *)(a1 + 394) & 0xCF;
    }
    else
    {
      v11 = *(_BYTE *)(a1 + 394) & 0xCF;
    }
    *v10 = v11;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v9 )
    {
      v12 = v23;
      if ( (int *)v4 == &Ipv4Global )
        v12 = 2;
      LODWORD(v23) = v12;
      v13 = HIDWORD(v23);
      if ( (__int64 *)v4 == &Ipv6Global )
        v13 = 2;
      HIDWORD(v23) = v13;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 24LL) + 16LL))(v15);
      RtlAcquireWriteLock(a1 + 376, &LockHandle);
      *v10 &= ~0x10u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v8;
  }
  return result;
}
