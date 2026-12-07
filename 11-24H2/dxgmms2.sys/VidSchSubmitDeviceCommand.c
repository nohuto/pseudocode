/*
 * XREFs of VidSchSubmitDeviceCommand
 * Callers:
 *     ?OfferOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4_D3DKMT_OFFER_PRIORITY@@U_D3DKMT_OFFER_FLAGS@@@Z
 *     ?TerminateOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@IU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVDXGTERMINATIONTRACKER@@@Z
 * Callees:
 *     ?HasOutstandingPresentReferences@VIDMM_GLOBAL_ALLOC_NONPAGED@@QEBA_NXZ
 *     ?VidMmAddPendingTermination@@YAXPEAUVIDMM_ALLOC@@@Z
 *     ?VidMmOfferAllocationCallback@@YAXPEAX@Z
 *     ?VidSchiAddPendingCommandToSyncPointList@@YAJPEAU_VIDSCH_DEVICE@@PEAUVIDMM_ALLOC@@_JIIW4_VIDSCH_DEVICE_COMMAND_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchIsDeviceBusy
 */

__int64 __fastcall VidSchSubmitDeviceCommand(__int64 a1, __int64 a2)
{
  bool v2; // si
  char v5; // r14
  __int64 v6; // rcx
  _QWORD *v7; // r13
  __int64 v8; // rdi
  __int64 v9; // r12
  unsigned int v10; // r10d
  unsigned int v11; // r11d
  _QWORD *v12; // r8
  __int64 v13; // rdi
  unsigned int v14; // r10d
  unsigned int v15; // r11d
  _QWORD *v16; // r8
  KSPIN_LOCK *v17; // rcx
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 **v20; // rdx
  unsigned int v22; // edx
  bool v23; // cc
  _QWORD *i; // rdx
  int v25; // ebx
  unsigned int v26; // edx
  _QWORD *k; // rdx
  _QWORD *v28; // r8
  _QWORD *v29; // rax
  __int64 v30; // rcx
  _KLOCK_QUEUE_HANDLE *p_LockHandle; // rcx
  __int64 *m; // rcx
  __int64 *j; // rcx
  _QWORD *v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-19h] BYREF
  _KLOCK_QUEUE_HANDLE v39; // [rsp+70h] [rbp-1h] BYREF
  __int128 v40; // [rsp+88h] [rbp+17h]
  __int64 v41; // [rsp+98h] [rbp+27h]

  v2 = 0;
  if ( !a1 || !a2 )
  {
    v25 = -1073741811;
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 7373;
    DxgkLogInternalTriageEvent(
      v36,
      0x40000LL,
      v37,
      (__int64)L"NULL pointer in pVidSchContext or pCallBack, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v25;
  }
  v5 = 1;
  v6 = *(_QWORD *)(a1 + 32);
  v7 = *(_QWORD **)(a2 + 48);
  if ( !*(_DWORD *)(a2 + 40) )
  {
    *(_BYTE *)v7 = 1;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v8 = v7[1];
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 1984), &LockHandle);
    v9 = *(_QWORD *)(a1 + 1848);
    v10 = 0;
    v11 = 0;
    if ( !*(_DWORD *)a2 )
    {
      if ( !*(_DWORD *)(v8 + 172) && !*(_DWORD *)(v8 + 104) )
      {
        v2 = (*(_BYTE *)(v8 + 25) & 1) == 0
          || !VIDMM_GLOBAL_ALLOC_NONPAGED::HasOutstandingPresentReferences(*(VIDMM_GLOBAL_ALLOC_NONPAGED **)(v8 + 96));
      }
      if ( v2 )
      {
        goto LABEL_25;
      }
LABEL_17:
      v17 = (KSPIN_LOCK *)(*(_QWORD *)(a1 + 32) + 2016LL);
      memset(&v39, 0, sizeof(v39));
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v17, &v39);
      v18 = (__int64 *)(v8 + 216);
      v19 = *(_QWORD *)(a1 + 32) + 2048LL;
      v20 = *(__int64 ***)(*(_QWORD *)(a1 + 32) + 2056LL);
      if ( *v20 != (__int64 *)v19 )
      {
        goto LABEL_18;
      }
      *v18 = v19;
      *(_QWORD *)(v8 + 224) = v20;
      *v20 = v18;
      *(_QWORD *)(v19 + 8) = v18;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v39);
LABEL_36:
      *(_BYTE *)v7 = 0;
LABEL_25:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v2 )
      {
        VidMmAddPendingTermination((struct VIDMM_ALLOC *)v8);
      }
      return 0LL;
    }
    if ( *(_QWORD *)(a1 + 1856) >= v9 || !*(_DWORD *)(a1 + 1840) && !*(_DWORD *)(a1 + 1828) )
    {
LABEL_21:
      if ( !*(_DWORD *)(v8 + 172)
        && !*(_DWORD *)(v8 + 104)
        && ((*(_BYTE *)(v8 + 25) & 1) == 0
         || !VIDMM_GLOBAL_ALLOC_NONPAGED::HasOutstandingPresentReferences(*(VIDMM_GLOBAL_ALLOC_NONPAGED **)(v8 + 96))) )
      {
        v2 = 1;
        goto LABEL_25;
      }
      goto LABEL_17;
    }
    v12 = *(_QWORD **)(a1 + 72);
    while ( v12 != (_QWORD *)(a1 + 72) )
    {
      v22 = v10 + 1;
      v23 = v12[20] <= v12[18];
      v12 = (_QWORD *)*v12;
      if ( v23 )
      {
        v22 = v10;
      }
      v10 = v22;
    }
    for ( i = *(_QWORD **)(a1 + 88); i != (_QWORD *)(a1 + 88); i = (_QWORD *)*i )
    {
      for ( j = (__int64 *)i[4]; j != i + 4; j = (__int64 *)*j )
      {
        if ( *((_DWORD *)j + 35) && (j[8] > (unsigned __int64)j[7] || j[11] > (unsigned __int64)j[10]) )
        {
          ++v11;
        }
      }
    }
    if ( !v10 && !v11 )
    {
      *(_QWORD *)(a1 + 1856) = v9;
      goto LABEL_21;
    }
    v25 = VidSchiAddPendingCommandToSyncPointList((_QWORD *)a1, v8, v9, v10, v11, 0);
    if ( v25 >= 0 )
    {
      goto LABEL_36;
    }
    p_LockHandle = &LockHandle;
    goto LABEL_48;
  }
  if ( *(_DWORD *)a2 != 1 )
  {
    goto LABEL_51;
  }
  memset(&v39, 0, sizeof(v39));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 1984), &v39);
  v13 = *(_QWORD *)(a1 + 1848);
  if ( *(_QWORD *)(a1 + 1856) >= v13 || !VidSchIsDeviceBusy(a1) )
  {
    goto LABEL_50;
  }
  v16 = *(_QWORD **)(a1 + 72);
  while ( v16 != (_QWORD *)(a1 + 72) )
  {
    v26 = v14 + 1;
    v23 = v16[20] <= v16[18];
    v16 = (_QWORD *)*v16;
    if ( v23 )
    {
      v26 = v14;
    }
    v14 = v26;
  }
  for ( k = *(_QWORD **)(a1 + 88); k != (_QWORD *)(a1 + 88); k = (_QWORD *)*k )
  {
    for ( m = (__int64 *)k[4]; m != k + 4; m = (__int64 *)*m )
    {
      if ( *((_DWORD *)m + 35) && (m[8] > (unsigned __int64)m[7] || m[11] > (unsigned __int64)m[10]) )
      {
        ++v15;
      }
    }
  }
  if ( !v14 && !v15 )
  {
    *(_QWORD *)(a1 + 1856) = v13;
    goto LABEL_50;
  }
  v5 = 0;
  if ( *(_DWORD *)(a2 + 40) == 3 )
  {
    v28 = *(_QWORD **)(a2 + 48);
    v41 = 0LL;
    v40 = 0LL;
    v29 = v28 + 29;
    v30 = v28[29];
    if ( v30 )
    {
      if ( *(_QWORD **)(v30 + 8) != v29 || (v34 = (_QWORD *)v28[30], (_QWORD *)*v34 != v29) )
      {
LABEL_18:
        __fastfail(3u);
      }
      *v34 = v30;
      *(_QWORD *)(v30 + 8) = v34;
      *v29 = 0LL;
      v35 = v28[12];
      v28[30] = 0LL;
      _InterlockedDecrement((volatile signed __int32 *)(v35 + 12));
    }
  }
  v25 = VidSchiAddPendingCommandToSyncPointList((_QWORD *)a1, (__int64)v7, v13, v14, v15, 3);
  if ( v25 >= 0 )
  {
LABEL_50:
    KeReleaseInStackQueuedSpinLock(&v39);
    if ( !v5 )
    {
      return 0LL;
    }
LABEL_51:
    VidMmOfferAllocationCallback(v7);
    return 0LL;
  }
  p_LockHandle = &v39;
LABEL_48:
  KeReleaseInStackQueuedSpinLock(p_LockHandle);
  return (unsigned int)v25;
}
