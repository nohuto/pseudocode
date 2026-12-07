/*
 * XREFs of QimInspectCreateEndpoint
 * Callers:
 *     InetInspectCreateEndpoint
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpCreateEndpointWorkQueueRoutine
 *     TcpInspectListenerReceive
 *     UdpCreateEndpointWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     EQoSDereferenceQoSFlow
 *     EQoSReferenceQoSFlow
 *     WPP_SF_d
 */

__int64 __fastcall QimInspectCreateEndpoint(__int64 a1, __int64 a2, __int16 a3, int a4)
{
  __int64 v4; // rbx
  int EffectiveContainerId; // r9d
  __int64 v9; // rdi
  KIRQL v10; // si
  __int64 v11; // rdx
  __int64 *v12; // rax
  __int128 v13; // xmm0
  __int64 v15; // rbp
  int v16; // eax
  int v17; // r14d
  _QWORD *Pool2; // rax
  __int64 v19; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  __int128 v21; // [rsp+38h] [rbp-40h] BYREF
  int v22; // [rsp+48h] [rbp-30h]

  v4 = a2 + 632;
  v22 = 0;
  v21 = 0LL;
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
  EffectiveContainerId = PsGetEffectiveContainerId(2LL, (__int64)KeGetCurrentThread(), (__int64)&v21);
  if ( EffectiveContainerId < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_8440e58ef74f3b7d8ef7a9d5786d5529_Traceguids,
        EffectiveContainerId);
    }
  }
  else
  {
    *(_OWORD *)(v4 + 32) = v21;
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
  {
    goto LABEL_25;
  }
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
      v13 = *(_OWORD *)(v9 + 32);
      *(_DWORD *)(v4 + 16) |= 0x80000000;
      *(_OWORD *)(v4 + 32) = v13;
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
  v12 = *(__int64 **)(v9 + 24);
  if ( v12 )
  {
    v15 = *v12;
    if ( *v12 )
    {
      v16 = EQoSReferenceQoSFlow(*v12, v11);
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
      v17 = v16;
      KeLowerIrql(v10);
      if ( v17 < 0 )
      {
        return (unsigned int)v17;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'eSQE');
      if ( !Pool2 )
      {
        EQoSDereferenceQoSFlow(v15, v19);
        return 3221225495LL;
      }
      Pool2[1] = 0LL;
      Pool2[2] = 0LL;
      *(_QWORD *)(v4 + 24) = Pool2;
      *Pool2 = v15;
      goto LABEL_13;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
  KeLowerIrql(v10);
  return 0LL;
}
