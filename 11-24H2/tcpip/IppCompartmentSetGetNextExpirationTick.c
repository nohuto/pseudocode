/*
 * XREFs of IppCompartmentSetGetNextExpirationTick @ 0x140042600
 * Callers:
 *     IppProtocolGetNextExpirationTick @ 0x140044050 (IppProtocolGetNextExpirationTick.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x140043040 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1400430D0 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x140043150 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppCompartmentSetGetNextExpirationTick(__int64 a1, unsigned int a2)
{
  unsigned int v3; // esi
  unsigned int v4; // ebp
  volatile signed __int32 *v5; // r12
  __int64 **v6; // rbx
  __int64 *i; // r15
  volatile signed __int32 *v8; // rcx
  unsigned int LockArray_high; // edi
  unsigned int v11; // edx
  __int64 v12; // rcx
  int v13; // ecx
  __int64 v14; // rdx
  __int64 (__fastcall *v15)(PKSPIN_LOCK); // rax
  KSPIN_LOCK *v16; // rcx
  unsigned int NextExpirationTick; // eax
  int v18; // r8d
  _DWORD *v19; // rdx
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // edi
  __int64 v21; // rcx
  __int64 v22; // rdi
  unsigned int v23; // edi
  __int64 v24; // rcx
  __int64 v25; // rdx
  unsigned int v26; // r8d
  char v27; // di
  unsigned int v28; // ecx
  int v29; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+38h] [rbp-50h] BYREF
  int v32; // [rsp+90h] [rbp+8h]

  v3 = 0;
  v32 = 0;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 19880));
  v4 = 0;
  if ( *(_DWORD *)(a1 + 19868) )
  {
    do
    {
      v5 = (volatile signed __int32 *)(a1 + 19888);
      v6 = (__int64 **)(*(_QWORD *)(a1 + 19872) + 16LL * v4);
      for ( i = *v6; ; i = (__int64 *)*i )
      {
        v8 = v5;
        if ( i == (__int64 *)v6 )
          break;
        if ( _InterlockedIncrement64(i - 2) <= 1 )
          __fastfail(0xEu);
        v5 = (volatile signed __int32 *)(a1 + 19888);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)i + 98);
        v11 = *((_DWORD *)i + 276);
        v3 = v32;
        _InterlockedDecrement((volatile signed __int32 *)&i[8 * (LockArray_high & (_DWORD)i[99]) + 106]);
        v12 = *(i - 1);
        if ( v11 && (!v32 || (int)(v11 - v32) < 0) )
        {
          v3 = v11;
          v32 = v11;
          *(_DWORD *)(v12 + 23000) = 0;
        }
        if ( v3 == v11 )
          *(_DWORD *)(v12 + 23000) |= 1u;
        v13 = *((_DWORD *)i + 22);
        v14 = *(i - 1);
        if ( v13 && (!v3 || (int)(v13 - v3) < 0) )
        {
          v3 = *((_DWORD *)i + 22);
          v32 = v3;
          *(_DWORD *)(v14 + 23000) = 0;
        }
        if ( v3 == v13 )
          *(_DWORD *)(v14 + 23000) |= 2u;
        v15 = *(__int64 (__fastcall **)(PKSPIN_LOCK))(a1 + 344);
        v16 = (KSPIN_LOCK *)(i + 13);
        if ( v15 == Ipv6pInterfaceSetGetNextExpirationTick )
          NextExpirationTick = Ipv6pInterfaceSetGetNextExpirationTick(v16);
        else
          NextExpirationTick = ((__int64 (__fastcall *)(KSPIN_LOCK *, _QWORD))v15)(v16, a2);
        if ( NextExpirationTick && (!v3 || (int)(NextExpirationTick - v3) < 0) )
        {
          v3 = NextExpirationTick;
          v32 = NextExpirationTick;
        }
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)i + 26, &LockHandle);
        v18 = 0;
        if ( *((int *)i + 54) >= 0 )
        {
          v19 = i + 34;
          do
          {
            while ( *v19 )
              ;
            ++v18;
            v19 += 16;
          }
          while ( v18 <= *((_DWORD *)i + 54) );
        }
        NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(i[67]);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v21 = *(i - 1);
        if ( NextExpirationTickAndTryToSuspendTimerWheel
          && (!v3 || (int)(NextExpirationTickAndTryToSuspendTimerWheel - v3) < 0) )
        {
          v3 = NextExpirationTickAndTryToSuspendTimerWheel;
          v32 = NextExpirationTickAndTryToSuspendTimerWheel;
          *(_DWORD *)(v21 + 23000) = 0;
        }
        if ( v3 == NextExpirationTickAndTryToSuspendTimerWheel )
          *(_DWORD *)(v21 + 23000) |= 0x1000u;
        v22 = i[95];
        memset(&v31, 0, sizeof(v31));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v22 + 16), &v31);
        while ( *(_DWORD *)(v22 + 24) )
          ;
        v23 = TtGetNextExpirationTickAndTryToSuspendTimerWheel(*(_QWORD *)(i[95] + 32));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v31);
        v24 = *(i - 1);
        if ( v23 && (!v3 || (int)(v23 - v3) < 0) )
        {
          v3 = v23;
          v32 = v23;
          *(_DWORD *)(v24 + 23000) = 0;
        }
        if ( v3 == v23 )
          *(_DWORD *)(v24 + 23000) |= 0x2000u;
        if ( (int *)*(i - 1) == &Ipv4Global )
        {
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)i + 420);
          v28 = *((_DWORD *)i + 430);
          v26 = v28;
          _InterlockedDecrement((volatile signed __int32 *)i + 422);
          v25 = *(i - 1);
          if ( v28 && (!v3 || (int)(v28 - v3) < 0) )
          {
            v26 = v28;
            v32 = v28;
            v3 = v28;
            *(_DWORD *)(v25 + 23000) = 0;
          }
        }
        else
        {
          v25 = *(i - 1);
          v26 = 0;
        }
        if ( v3 == v26 )
          *(_DWORD *)(v25 + 23000) |= 0x4000u;
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 19880));
        v27 = *((_BYTE *)i + 16);
        IppDereferenceCompartment(i - 6);
        if ( (v27 & 1) != 0 )
        {
          v29 = 1;
          v8 = (volatile signed __int32 *)(a1 + 19888);
          if ( a2 != -1 )
            v29 = a2 + 1;
          if ( v29 && (!v3 || (int)(v29 - v3) < 0) )
          {
            v8 = (volatile signed __int32 *)(a1 + 19888);
            v32 = v29;
            v3 = v29;
          }
          break;
        }
      }
      ++v4;
    }
    while ( v4 < *(_DWORD *)(a1 + 19868) );
  }
  else
  {
    v8 = (volatile signed __int32 *)(a1 + 19888);
  }
  _InterlockedDecrement(v8);
  return v3;
}
