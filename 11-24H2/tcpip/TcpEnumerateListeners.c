/*
 * XREFs of TcpEnumerateListeners @ 0x140138120
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1400F6000 (TcpEnumerateConnectionType.c)
 * Callees:
 *     InetContinueEnumeratePortPool @ 0x140026CE0 (InetContinueEnumeratePortPool.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpDereferenceListener @ 0x1400626F0 (TcpDereferenceListener.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x140062770 (TcpCleanupListenerWorkQueueRoutine.c)
 *     IN6ADDR_SETSOCKADDR @ 0x14007C220 (IN6ADDR_SETSOCKADDR.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1400BDB30 (TcpGetPortPoolInCurrentCompartment.c)
 *     InetBeginEnumeratePortPool @ 0x1400CDE30 (InetBeginEnumeratePortPool.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall TcpEnumerateListeners(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        _DWORD *a7)
{
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  KIRQL v12; // bp
  __int64 v13; // r8
  __int128 *v14; // r10
  int Value; // r8d
  __int64 v16; // r8
  __int16 v17; // dx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdi
  bool v21; // al
  __int64 v22; // rcx
  signed __int64 v23; // rax
  bool v24; // cc
  signed __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 PortPoolInCurrentCompartment; // [rsp+20h] [rbp-A8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-A0h] BYREF
  __int128 v32; // [rsp+40h] [rbp-88h] BYREF
  __int128 v33; // [rsp+50h] [rbp-78h]
  __int128 SpinLock; // [rsp+60h] [rbp-68h]
  __int128 v35; // [rsp+70h] [rbp-58h]
  __int128 v36; // [rsp+80h] [rbp-48h]
  __int128 v37; // [rsp+90h] [rbp-38h]

  v32 = 0LL;
  v33 = 0LL;
  SpinLock = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  PortPoolInCurrentCompartment = TcpGetPortPoolInCurrentCompartment();
  v10 = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 2, (__int64 *)&v32);
  if ( v10 )
  {
    while ( 1 )
    {
      v11 = v10 - 128;
      if ( *a7 == a6 )
        break;
      v12 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v11 + 8));
      if ( (*(_DWORD *)(v11 + 32) & 2) != 0 )
      {
        v13 = *(_QWORD *)(v11 + 104);
        if ( v13 )
        {
          v16 = *(_QWORD *)(v13 + 16);
          v14 = *(__int128 **)v16;
          Value = *(_DWORD *)(v16 + 8);
        }
        else
        {
          v14 = (__int128 *)&in6addr_any;
          Value = scopeid_unspecified.Value;
          if ( *(_WORD *)(*(_QWORD *)(v11 + 112) + 24LL) != 23 )
            v14 = (__int128 *)&in4addr_any;
        }
        v17 = *(_WORD *)(v11 + 122);
        v18 = a1 + 56LL * (unsigned int)*a7;
        if ( *(_WORD *)(*(_QWORD *)(v11 + 112) + 24LL) == 23 )
        {
          IN6ADDR_SETSOCKADDR(v18, v14, Value, v17);
        }
        else
        {
          *(_DWORD *)(v18 + 4) = *(_DWORD *)v14;
          *(_WORD *)v18 = 2;
          *(_WORD *)(v18 + 2) = v17;
          *(_QWORD *)(v18 + 8) = 0LL;
        }
        *(_WORD *)(56LL * (unsigned int)*a7 + a1 + 28) = *(_WORD *)(*(_QWORD *)(v11 + 112) + 24LL);
        v19 = 56LL * (unsigned int)*a7;
        *(_WORD *)(v19 + a1 + 30) = 0;
        *(_DWORD *)(v19 + a1 + 32) = 0;
        if ( *(_WORD *)(v19 + a1 + 28) == 23 )
        {
          *(_WORD *)(v19 + a1 + 28) = 23;
          *(_OWORD *)(v19 + a1 + 36) = 0LL;
          *(_DWORD *)(v19 + a1 + 52) = 0;
        }
        else
        {
          *(_WORD *)(v19 + a1 + 28) = 2;
          *(_QWORD *)(v19 + a1 + 36) = 0LL;
        }
        if ( a2 )
        {
          v20 = a2 + a3 * (unsigned __int64)(unsigned int)*a7;
          memset((void *)v20, 0, a3);
          *(_DWORD *)(v20 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v11 + 56));
          *(_QWORD *)(v20 + 16) = *(_QWORD *)(v11 + 72);
          *(_QWORD *)(v20 + 24) = *(_QWORD *)(v11 + 80);
          v21 = (*(_BYTE *)(v11 + 274) & 2) == 0 && !*(_WORD *)(v11 + 120);
          *(_BYTE *)(v20 + 3) = v21;
        }
        if ( a4 )
        {
          v22 = a4 + a5 * (unsigned __int64)(unsigned int)*a7;
          *(_BYTE *)(v22 + 4) = (*(_BYTE *)(v11 + 273) & 0x20) == 0;
          *(_DWORD *)v22 = 2;
          *(_DWORD *)(v22 + 8) = 0;
          *(_DWORD *)(v22 + 12) = 6;
        }
        ++*a7;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 16));
      KeLowerIrql(v12);
      v23 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 24), 0xFFFFFFFFFFFFFFFFuLL);
      v24 = v23 <= 1;
      v25 = v23 - 1;
      if ( v24 )
      {
        if ( v25 )
          __fastfail(0xEu);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v11 + 152);
        }
        else
        {
          *(_QWORD *)(v11 + 152) = 0LL;
          TcpCleanupListenerWorkQueueRoutine((_QWORD *)(v11 + 152));
        }
      }
      v10 = (unsigned __int64)InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, (__int64 *)&v32);
      if ( !v10 )
        return v10 != 0 ? 0x105 : 0;
    }
    TcpDereferenceListener(v10 - 128);
    v26 = SpinLock;
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
    while ( *(_DWORD *)(v26 + 8) )
      ;
    v27 = v32;
    v28 = *((_QWORD *)&v33 + 1);
    **((_QWORD **)&v33 + 1) = v32;
    if ( v27 && (v27 & 3) == 0 )
      *(_QWORD *)((v27 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v28;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 20), 0xFFFFFFFF) == 1 )
    {
      ExFreePoolWithTag(*(PVOID *)(v26 + 24), 0);
      *(_QWORD *)(v26 + 24) = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v10 != 0 ? 0x105 : 0;
}
