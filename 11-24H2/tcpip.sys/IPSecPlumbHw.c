/*
 * XREFs of IPSecPlumbHw
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDeallocateOffloadSaAdd
 *     IPSecDeRefOffloadParams
 *     IPSecDeRefSa
 *     IPSecIsRunningOnXboxOne
 *     IPSecTaskOffloadAddSa
 *     IPSecTraceSa
 *     IPSecUpcallNotifySaOffloaded
 *     WfpErrorToNtStatus
 *     WPP_SF_Dd
 *     WPP_SF_DDd
 */

__int64 __fastcall IPSecPlumbHw(_QWORD *a1)
{
  LPCGUID v2; // r15
  volatile signed __int32 *v3; // rcx
  __int64 v4; // r12
  __int64 v5; // r8
  __int64 v6; // rbx
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned __int32 v10; // edx
  int v11; // r14d
  volatile signed __int32 *v12; // rax
  __int64 v13; // r10
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-30h]
  __int64 v18; // [rsp+28h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v20; // [rsp+90h] [rbp+40h] BYREF
  LPCGUID v21; // [rsp+98h] [rbp+48h] BYREF
  PVOID v22; // [rsp+A0h] [rbp+50h] BYREF

  v22 = a1;
  v2 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = (volatile signed __int32 *)*a1;
  v4 = 0LL;
  v20 = v3;
  v5 = a1[4];
  v21 = 0LL;
  v6 = *(_QWORD *)(v5 + 16);
  if ( *((_DWORD *)v3 + 217) == 1 )
  {
    v7 = *(_DWORD *)(v5 + 28);
    v8 = *(_QWORD *)(v5 + 16);
    LOBYTE(v5) = *(_BYTE *)(v5 + 32);
    v9 = IPSecTaskOffloadAddSa((WPP_TRACE_CONTROL_BLOCK *)a1[2], v8, v5, *(_DWORD *)(v6 + 80), &v21, v7);
    v3 = v20;
    v4 = v9;
    v2 = v21;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3 + 62, &LockHandle);
  v11 = *((_DWORD *)v20 + 217);
  *((_DWORD *)v20 + 216) = *((_DWORD *)a1 + 6);
  if ( v4 || v11 != 1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
    {
      LODWORD(v18) = WfpErrorToNtStatus(v4);
      LODWORD(v17) = *(_DWORD *)(v6 + 56);
      WPP_SF_DDd(
        *(_QWORD *)(v13 + 24),
        0xFu,
        (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
        *((_DWORD *)v20 + 54),
        v17,
        v18,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
    }
    IPSecTraceSa((__int64)v20, v10);
    *((_DWORD *)v20 + 217) = 4;
    if ( v11 == 1 )
    {
      IPSecDeRefOffloadParams(v14, (volatile signed __int32 **)v20 + 112);
      *(_QWORD *)(*((_QWORD *)v20 + 112) + 8LL) = 0LL;
      *((_QWORD *)v20 + 112) = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 84));
    if ( *((_DWORD *)v20 + 30) == 4 )
    {
      _InterlockedIncrement(&dword_14022F858);
    }
    else
    {
      _InterlockedIncrement(&dword_14022F85C);
    }
  }
  else
  {
    *((_DWORD *)v20 + 217) = 2;
    *((_QWORD *)v20 + 109) = *(_QWORD *)(v6 + 48);
    *(_QWORD *)(*((_QWORD *)v20 + 112) + 8LL) = v2;
    *(_DWORD *)(*((_QWORD *)v20 + 112) + 24LL) = *(_DWORD *)(v6 + 80);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
    {
      LODWORD(v17) = *(_DWORD *)(v6 + 56);
      WPP_SF_Dd(
        WPP_GLOBAL_Control->Logger,
        0xEu,
        (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
        *((_DWORD *)v20 + 54),
        v17);
    }
    IPSecTraceSa((__int64)v20, v10);
    _InterlockedIncrement(&dword_14022F778);
    v12 = (volatile signed __int32 *)&unk_14022F850;
    if ( *((_DWORD *)v20 + 30) != 4 )
    {
      v12 = (volatile signed __int32 *)&unk_14022F854;
    }
    _InterlockedIncrement(v12);
    gIPsecOffloadStats = 1;
    if ( IPSecIsRunningOnXboxOne() )
    {
      IPSecUpcallNotifySaOffloaded(v20);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IPSecDeRefOffloadParams(v15, (volatile signed __int32 **)a1 + 4);
  a1[4] = 0LL;
  IPSecDeRefSa(18LL, &v20);
  return IPSecDeallocateOffloadSaAdd(&v22, (PVOID *)a1 + 2);
}
