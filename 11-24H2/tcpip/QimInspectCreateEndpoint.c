/*
 * XREFs of QimInspectCreateEndpoint @ 0x140086F10
 * Callers:
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1400859D0 (UdpCreateEndpointWorkQueueRoutine.c)
 *     TcpInspectListenerReceive @ 0x140085D90 (TcpInspectListenerReceive.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x140086590 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetInspectCreateEndpoint @ 0x1400869F0 (InetInspectCreateEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x140088340 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 * Callees:
 *     EQoSReferenceQoSFlow @ 0x14004F36C (EQoSReferenceQoSFlow.c)
 *     EQoSDereferenceQoSFlow @ 0x14004F6E4 (EQoSDereferenceQoSFlow.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall QimInspectCreateEndpoint(__int64 a1, __int64 a2, __int16 a3, int a4)
{
  __int64 v4; // rbx
  int EffectiveContainerId; // eax
  __int64 v9; // rdi
  KIRQL v10; // si
  __int64 *v11; // rax
  __int128 v12; // xmm0
  __int64 v14; // rbp
  int v15; // eax
  int v16; // r14d
  __int64 *Pool2; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  __int128 v19; // [rsp+38h] [rbp-40h] BYREF
  int v20; // [rsp+48h] [rbp-30h]

  v4 = a2 + 632;
  v20 = 0;
  v19 = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)(a2 + 632));
  *(_DWORD *)(v4 + 8) = 0;
  if ( a4 == 6 )
  {
    *(_DWORD *)(v4 + 16) |= 1u;
  }
  else if ( a4 == 17 )
  {
    *(_DWORD *)(v4 + 16) |= 2u;
  }
  EffectiveContainerId = PsGetEffectiveContainerId(2LL, KeGetCurrentThread(), &v19);
  if ( EffectiveContainerId < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_8440e58ef74f3b7d8ef7a9d5786d5529_Traceguids,
        (unsigned int)EffectiveContainerId);
    }
  }
  else
  {
    *(_OWORD *)(v4 + 32) = v19;
  }
  if ( a3 == 2 )
  {
    *(_DWORD *)(v4 + 16) |= 0x200u;
  }
  else if ( a3 == 23 )
  {
    *(_DWORD *)(v4 + 16) |= 0x400u;
  }
  if ( !a1 )
    goto LABEL_25;
  v9 = a1 + 632;
  if ( !*(_QWORD *)(a1 + 656) )
  {
LABEL_13:
    if ( *(_DWORD *)(v4 + 32) )
    {
LABEL_42:
      *(_DWORD *)(v4 + 16) |= 0x40000000u;
      return 0LL;
    }
    if ( !*(_WORD *)(v4 + 36)
      && !*(_WORD *)(v4 + 38)
      && !*(_BYTE *)(v4 + 40)
      && !*(_BYTE *)(v4 + 41)
      && !*(_BYTE *)(v4 + 42)
      && !*(_BYTE *)(v4 + 43)
      && !*(_BYTE *)(v4 + 44)
      && !*(_BYTE *)(v4 + 45)
      && !*(_BYTE *)(v4 + 46)
      && !*(_BYTE *)(v4 + 47) )
    {
      v12 = *(_OWORD *)(v9 + 32);
      *(_DWORD *)(v4 + 16) |= 0x80000000;
      *(_OWORD *)(v4 + 32) = v12;
    }
LABEL_25:
    if ( !*(_DWORD *)(v4 + 32)
      && !*(_WORD *)(v4 + 36)
      && !*(_WORD *)(v4 + 38)
      && !*(_BYTE *)(v4 + 40)
      && !*(_BYTE *)(v4 + 41)
      && !*(_BYTE *)(v4 + 42)
      && !*(_BYTE *)(v4 + 43)
      && !*(_BYTE *)(v4 + 44)
      && !*(_BYTE *)(v4 + 45)
      && !*(_BYTE *)(v4 + 46)
      && !*(_BYTE *)(v4 + 47) )
    {
      return 0LL;
    }
    goto LABEL_42;
  }
  v10 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v9) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v11 = *(__int64 **)(v9 + 24);
  if ( v11 )
  {
    v14 = *v11;
    if ( *v11 )
    {
      v15 = EQoSReferenceQoSFlow(*v11);
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
      v16 = v15;
      KeLowerIrql(v10);
      if ( v16 < 0 )
        return (unsigned int)v16;
      Pool2 = (__int64 *)ExAllocatePool2(64LL, 24LL, 1699959109LL);
      if ( !Pool2 )
      {
        EQoSDereferenceQoSFlow(v14);
        return 3221225495LL;
      }
      Pool2[1] = 0LL;
      Pool2[2] = 0LL;
      *(_QWORD *)(v4 + 24) = Pool2;
      *Pool2 = v14;
      goto LABEL_13;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
  KeLowerIrql(v10);
  return 0LL;
}
