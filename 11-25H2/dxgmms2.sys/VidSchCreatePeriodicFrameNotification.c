/*
 * XREFs of VidSchCreatePeriodicFrameNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?VidSchCalculatePeriodicMonitoredFenceTimerDueTime@@YA_J_J00H@Z
 *     ?VidSchiGetCurrentVSyncPeriod100ns@@YA_KPEAU_VIDSCH_GLOBAL@@I_N@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqxxqpp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchControlVSyncAdapter
 *     VidSchDestroyPeriodicFrameNotification
 *     VidSchIsVSyncAvailable
 */

__int64 __fastcall VidSchCreatePeriodicFrameNotification(
        struct _VIDSCH_GLOBAL *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v7; // rbx
  __int64 v8; // r13
  char v10; // r14
  _QWORD *Pool2; // rdi
  __int64 (__fastcall *v12)(_QWORD, _QWORD, __int64); // rax
  int v13; // ebx
  unsigned __int64 CurrentVSyncPeriod100ns; // rax
  __int64 v15; // rdx
  PVOID v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int i; // ecx
  bool v20; // zf
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rbx
  _EX_TIMER *Timer; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  LONGLONG v33; // rdx
  __int64 (__fastcall *v34)(_QWORD, _QWORD, __int64); // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-29h] BYREF
  __int128 v37; // [rsp+68h] [rbp-11h] BYREF
  __int128 v38; // [rsp+78h] [rbp-1h]
  __int64 v39; // [rsp+88h] [rbp+Fh]
  __int64 v40; // [rsp+D0h] [rbp+57h]

  v7 = a4;
  v39 = 0LL;
  v8 = *((_QWORD *)a1 + a4 + 429);
  v10 = 0;
  v37 = 0LL;
  v38 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( VidSchIsVSyncAvailable((__int64)a1, a4) && (int)VidSchControlVSyncAdapter(a1, 3u, 1, a4) >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'baiV');
    if ( !Pool2 )
    {
      _InterlockedIncrement(&dword_1400828DC);
      WdLogSingleEntry1(6LL, 14498LL);
      v12 = DxgCoreInterface[88];
      WdLogGlobalForLineNumber = 14498;
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v12)(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"ExAllocatePool for VIDSCH_PERIODIC_FRAME_NOTIFICATION_STORAGE failed, returning STATUS_NO_MEMORY.",
        14498LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v13 = -1073741801;
      VidSchControlVSyncAdapter(a1, 3u, 0, a4);
LABEL_38:
      *a6 = 0LL;
      return (unsigned int)v13;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 248, &LockHandle);
    *((_BYTE *)Pool2 + 25) = *(_BYTE *)(v8 + 83088) + 1;
    CurrentVSyncPeriod100ns = VidSchiGetCurrentVSyncPeriod100ns(a1, a4);
    v15 = *(_QWORD *)(v8 + 78960);
    v40 = CurrentVSyncPeriod100ns;
    if ( v15 )
    {
      for ( i = 0; i < 8; ++i )
      {
        if ( !*(_QWORD *)(v15 + 8LL * i) )
        {
          goto LABEL_9;
        }
      }
      _InterlockedIncrement(&dword_1400828DC);
      WdLogSingleEntry1(6LL, 14541LL);
      v34 = DxgCoreInterface[88];
      WdLogGlobalForLineNumber = 14541;
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v34)(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Cap for ppPeriodicFrameNotificationStorageArray reached, returning STATUS_NO_MEMORY.",
        14541LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_33;
    }
    v16 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'baiV');
    *(_QWORD *)(v8 + 78960) = v16;
    if ( !v16 )
    {
      _InterlockedIncrement(&dword_1400828DC);
      WdLogSingleEntry1(6LL, 14517LL);
      WdLogGlobalForLineNumber = 14517;
      DxgkLogInternalTriageEvent(
        v17,
        262145LL,
        v18,
        (__int64)L"ExAllocatePool for ppPeriodicFrameNotificationStorageArray failed, returning STATUS_NO_MEMORY.",
        14517LL,
        0LL,
        0LL,
        0LL);
LABEL_33:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_34;
    }
    LOBYTE(i) = 0;
LABEL_9:
    *((_BYTE *)Pool2 + 24) = i;
    *(_QWORD *)(*(_QWORD *)(v8 + 78960) + 8LL * (unsigned __int8)*((_DWORD *)Pool2 + 6)) = Pool2;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 36));
    v20 = *((_DWORD *)a1 + 62) == 1;
    v21 = *((_QWORD *)a1 + 2);
    *Pool2 = a2;
    Pool2[7] = v21;
    *((_DWORD *)Pool2 + 2) = a4;
    v22 = *(_QWORD *)(a5 + 16);
    Pool2[2] = v22;
    if ( v20 )
    {
      v13 = -1073741822;
    }
    else
    {
      DWORD2(v37) = *(_DWORD *)(4032 * v7 + *(_QWORD *)(*(_QWORD *)(v21 + 3168) + 128LL) + 1072);
      DWORD2(v38) = *((_DWORD *)Pool2 + 6);
      *(_QWORD *)&v38 = v22;
      v23 = ((__int64 (__fastcall *)(_QWORD, __int128 *))DxgCoreInterface[74])(*(_QWORD *)(v21 + 3168), &v37);
      v13 = v23;
      if ( v23 >= 0 )
      {
        v24 = v39;
        Pool2[4] = v39;
        goto LABEL_28;
      }
      if ( (unsigned int)(v23 + 0x3FFFFFFF) > 1 )
      {
        goto LABEL_28;
      }
    }
    v26 = *((_DWORD *)a1 + 62);
    if ( v26 == 2 )
    {
      WdLogSingleEntry1(3LL, v13);
      v10 = 1;
      WdLogGlobalForLineNumber = 14581;
      v13 = -1073741822;
      goto LABEL_35;
    }
    if ( v26 != 1 )
    {
      WdLogSingleEntry1(3LL, v13);
      WdLogGlobalForLineNumber = 14588;
      if ( (byte_140082201 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, (const EVENT_DESCRIPTOR *)"h", v28, 25);
      }
    }
    v29 = VidSchCalculatePeriodicMonitoredFenceTimerDueTime(*(_QWORD *)(v8 + 44368), v40, Pool2[2], -1);
    Timer = ExAllocateTimer((PEXT_CALLBACK)VidSchPeriodicMonitoredFenceTimerCallback, Pool2, 4u);
    Pool2[5] = Timer;
    if ( !Timer )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 14603;
      DxgkLogInternalTriageEvent(
        v31,
        0x40000LL,
        v32,
        (__int64)L"ExAllocateTimer for VIDSCH_PERIODIC_FRAME_NOTIFICATION_STORAGE failed, returning STATUS_NO_MEMORY.",
        14603LL,
        0LL,
        0LL,
        0LL);
      v10 = 1;
LABEL_34:
      v13 = -1073741801;
LABEL_35:
      if ( v10 )
      {
        VidSchDestroyPeriodicFrameNotification(
          *(_DWORD **)(*(_QWORD *)(v8 + 78960) + 8LL * (unsigned __int8)*((_DWORD *)Pool2 + 6)),
          (unsigned __int8)*((_DWORD *)Pool2 + 6),
          v25);
      }
      else
      {
        VidSchControlVSyncAdapter(a1, 3u, 0, a4);
        ExFreePoolWithTag(Pool2, 'baiV');
      }
      goto LABEL_38;
    }
    v33 = 0LL;
    if ( v29 <= 0 )
    {
      v33 = v29;
    }
    ExSetTimer(Timer, v33, 0LL, 0LL);
    v13 = 0;
LABEL_28:
    *a6 = Pool2;
    if ( (byte_140082201 & 4) != 0 )
    {
      McTemplateK0pqxxqpp_EtwWriteTransfer(
        v24,
        &EventCreatePeriodicFrameNotification,
        v25,
        *Pool2,
        *((_DWORD *)Pool2 + 2),
        Pool2[2],
        v40,
        *((_DWORD *)Pool2 + 6),
        Pool2[4],
        Pool2[5],
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql,
        (_QWORD)v37);
    }
    if ( v13 >= 0 )
    {
      return (unsigned int)v13;
    }
    v10 = 1;
    goto LABEL_35;
  }
  return 3223191558LL;
}
