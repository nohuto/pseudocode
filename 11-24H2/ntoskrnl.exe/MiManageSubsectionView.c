/*
 * XREFs of MiManageSubsectionView
 * Callers:
 *     MiConstructLoaderEntry
 *     MiDeleteVad
 *     MiUnloadSystemImage
 *     MmMapViewInSystemCache
 *     MmUnmapViewInSystemCache
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall MiManageSubsectionView(__int64 *a1, _QWORD *a2, int a3)
{
  __int64 v3; // rbp
  struct _KTHREAD *CurrentThread; // rax
  __int64 v8; // rsi
  __int64 *v9; // rax
  __int64 *v10; // rdi
  int v11; // ebx
  int v12; // ebx
  __int64 v13; // rax
  _QWORD *v14; // rbp
  struct _KTHREAD *v15; // rbx
  struct _KTHREAD *v16; // r11
  _KLOCK_ENTRIES *KernelAbEntries; // r8
  unsigned int i; // eax
  char *v19; // r10
  __int64 v20; // rdx
  __int64 result; // rax
  __int64 v22; // rcx
  __int64 *v23; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *SchedulerAssist; // r8
  __int64 v27; // rcx
  _QWORD *v28; // rax
  int v29; // ett

  v3 = *a1;
  CurrentThread = KeGetCurrentThread();
  v8 = *a1 + 104;
  --CurrentThread->SpecialApcDisable;
  v9 = KeAbPreAcquire(v8, 0LL);
  v10 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v8, (char *)v9, v8);
  }
  if ( v10 )
  {
    *((_BYTE *)v10 + 10) = 1;
  }
  if ( a3 == 4 )
  {
    if ( (*(_DWORD *)(v3 + 56) & 0x400) != 0 )
    {
      goto LABEL_13;
    }
    goto LABEL_33;
  }
  v11 = a3 - 1;
  if ( !v11 )
  {
    v22 = a1[11];
    v23 = a1 + 11;
    if ( *(__int64 **)(v22 + 8) == a1 + 11 )
    {
      *a2 = v22;
      a2[1] = v23;
      *(_QWORD *)(v22 + 8) = a2;
      *v23 = (__int64)a2;
      goto LABEL_13;
    }
LABEL_11:
    __fastfail(3u);
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
LABEL_33:
    v27 = *a2;
    v28 = (_QWORD *)a2[1];
    if ( *(_QWORD **)(*a2 + 8LL) == a2 && (_QWORD *)*v28 == a2 )
    {
      *v28 = v27;
      *(_QWORD *)(v27 + 8) = v28;
      goto LABEL_13;
    }
    goto LABEL_11;
  }
  if ( v12 == 1 && (*(_DWORD *)(v3 + 56) & 0x400) == 0 )
  {
    v13 = *(_QWORD *)(v3 + 8);
    v14 = (_QWORD *)(v3 + 8);
    if ( *(_QWORD **)(v13 + 8) != v14 )
    {
      goto LABEL_11;
    }
    *a2 = v13;
    a2[1] = v14;
    *(_QWORD *)(v13 + 8) = a2;
    *v14 = a2;
  }
LABEL_13:
  v15 = KeGetCurrentThread();
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v8);
  }
  v16 = KeGetCurrentThread();
  _disable();
  KernelAbEntries = v16->KernelAbEntries;
  for ( i = 0; i < KernelAbEntries->EntryCount; ++i )
  {
    v19 = (char *)KernelAbEntries + 88 * i;
    v20 = *((_QWORD *)v19 + 2);
    if ( (v20 & 0x7FFFFFFFFFFFFFFCLL) == (v8 & 0x7FFFFFFFFFFFFFFCLL) && v19[26] && (v20 & 1) == 0 )
    {
      v19[26] = 0;
      KiAbEntryFreeAndEnableInterrupts((__int64)(v19 + 16), (__int64)v16, v8, 1, 0LL);
      goto LABEL_28;
    }
  }
  result = *((unsigned int *)&v16->MiscFlags + 1);
  if ( (result & 0x10000) == 0 )
  {
    KeBugCheckEx(0x162u, (ULONG_PTR)v16, v8, 0LL, 0LL);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    LODWORD(result) = *SchedulerAssist;
    do
    {
      v29 = result;
      result = (unsigned int)_InterlockedCompareExchange(SchedulerAssist, result & 0xFFDFFFFF, result);
    }
    while ( v29 != (_DWORD)result );
    if ( (result & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
LABEL_28:
  if ( v15->SpecialApcDisable++ == -1 )
  {
    result = (__int64)&v15->152;
    if ( *(_QWORD *)result != result )
    {
      return KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
