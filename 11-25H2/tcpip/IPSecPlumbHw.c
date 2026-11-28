/*
 * XREFs of IPSecPlumbHw @ 0x14026DEE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Dd @ 0x14005EDB8 (WPP_SF_Dd.c)
 *     WfpErrorToNtStatus @ 0x140111540 (WfpErrorToNtStatus.c)
 *     WPP_SF_DDd @ 0x140171DE8 (WPP_SF_DDd.c)
 *     IPSecIsRunningOnXboxOne @ 0x14018D4E4 (IPSecIsRunningOnXboxOne.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1402649E4 (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecDeRefOffloadParams @ 0x140264A20 (IPSecDeRefOffloadParams.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x14026F270 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecTaskOffloadAddSa @ 0x140270670 (IPSecTaskOffloadAddSa.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 *     IPSecTraceSa @ 0x140279288 (IPSecTraceSa.c)
 */

__int64 __fastcall IPSecPlumbHw(__int64 *a1)
{
  __int64 v2; // r15
  __int64 v3; // rcx
  __int64 v4; // r12
  __int64 v5; // r8
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // r14d
  volatile signed __int32 *v11; // rax
  __int64 v12; // r10
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-30h]
  __int64 v17; // [rsp+28h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+90h] [rbp+40h] BYREF
  __int64 v20; // [rsp+98h] [rbp+48h] BYREF
  __int64 *v21; // [rsp+A0h] [rbp+50h] BYREF

  v21 = a1;
  v2 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *a1;
  v4 = 0LL;
  v19 = v3;
  v5 = a1[4];
  v20 = 0LL;
  v6 = *(_QWORD *)(v5 + 16);
  if ( *(_DWORD *)(v3 + 868) == 1 )
  {
    v7 = *(_DWORD *)(v5 + 28);
    v8 = *(_QWORD *)(v5 + 16);
    LOBYTE(v5) = *(_BYTE *)(v5 + 32);
    v9 = IPSecTaskOffloadAddSa(a1[2], v8, v5, *(_DWORD *)(v6 + 80), (__int64)&v20, v7);
    v3 = v19;
    v4 = v9;
    v2 = v20;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 496), &LockHandle);
  v10 = *(_DWORD *)(v19 + 868);
  *(_DWORD *)(v19 + 864) = *((_DWORD *)a1 + 6);
  if ( v4 || v10 != 1 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      LODWORD(v17) = WfpErrorToNtStatus(v4);
      LODWORD(v16) = *(_DWORD *)(v6 + 56);
      WPP_SF_DDd(
        *(_QWORD *)(v12 + 24),
        0xFu,
        (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
        *(_DWORD *)(v19 + 216),
        v16,
        v17,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
    }
    IPSecTraceSa(v19);
    *(_DWORD *)(v19 + 868) = 4;
    if ( v10 == 1 )
    {
      IPSecDeRefOffloadParams(v13, (volatile signed __int32 **)(v19 + 896));
      *(_QWORD *)(*(_QWORD *)(v19 + 896) + 8LL) = 0LL;
      *(_QWORD *)(v19 + 896) = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 84));
    if ( *(_DWORD *)(v19 + 120) == 4 )
      _InterlockedIncrement(&dword_14022F738);
    else
      _InterlockedIncrement(&dword_14022F73C);
  }
  else
  {
    *(_DWORD *)(v19 + 868) = 2;
    *(_QWORD *)(v19 + 872) = *(_QWORD *)(v6 + 48);
    *(_QWORD *)(*(_QWORD *)(v19 + 896) + 8LL) = v2;
    *(_DWORD *)(*(_QWORD *)(v19 + 896) + 24LL) = *(_DWORD *)(v6 + 80);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      LODWORD(v16) = *(_DWORD *)(v6 + 56);
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
        *(_DWORD *)(v19 + 216),
        v16);
    }
    IPSecTraceSa(v19);
    _InterlockedIncrement(&dword_14022F658);
    v11 = (volatile signed __int32 *)&unk_14022F730;
    if ( *(_DWORD *)(v19 + 120) != 4 )
      v11 = (volatile signed __int32 *)&unk_14022F734;
    _InterlockedIncrement(v11);
    gIPsecOffloadStats = 1;
    if ( IPSecIsRunningOnXboxOne() )
      IPSecUpcallNotifySaOffloaded(v19);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IPSecDeRefOffloadParams(v14, (volatile signed __int32 **)a1 + 4);
  a1[4] = 0LL;
  IPSecDeRefSa(18LL, &v19);
  return IPSecDeallocateOffloadSaAdd((PVOID *)&v21, (PVOID *)a1 + 2);
}
