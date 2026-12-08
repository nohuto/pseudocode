/*
 * XREFs of KeReleaseMutantEx
 * Callers:
 *     KeReleaseMutant
 *     KeReleaseMutex
 *     KiExpandKernelStackAndCalloutOnStackSegment
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpGetFromMUIMemCache
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrUnloadAlternateResourceModuleEx
 *     NtReleaseMutant
 *     NtSignalAndWaitForSingleObject
 *     WmipAllocRegEntry
 *     WmipBuildTraceDeviceList
 *     WmipDeregisterRegEntry
 *     WmipFindRegEntryByDevice
 *     WmipFindRegEntryByProviderId
 *     WmiQueryTraceProviderCount
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeAbPostRelease
 *     KeAbPreWakeupThread
 *     KeBugCheckEx
 *     KeInsertQueueDpc
 *     KiAcquireReleaseObjectRundownLockExclusive
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiEnterDeferredReadyState
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiLeaveCriticalRegionUnsafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemovePrcbWaitEntry
 *     KiTryUnwaitThread
 *     KiWaitSatisfyMutant
 *     PsGetSessionIdEx
 *     RtlRaiseStatus
 */

__int64 __fastcall KeReleaseMutantEx(ULONG_PTR BugCheckParameter2, __int64 a2, char a3, int *a4)
{
  int v4; // r12d
  struct _KTHREAD *v5; // r13
  bool v6; // si
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // r8
  unsigned int v12; // ebx
  int v13; // ebx
  int v14; // ecx
  struct _KTHREAD **v15; // r14
  unsigned int v16; // ebx
  struct _KTHREAD *v17; // r13
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  ULONG_PTR v20; // rax
  _QWORD *v21; // r12
  _QWORD *v22; // rax
  __int64 v23; // rsi
  _QWORD *v24; // rcx
  bool v25; // zf
  char v26; // bl
  __int64 result; // rax
  char v28; // al
  char v29; // r13
  __int64 v30; // rbx
  unsigned int v31; // r14d
  char v32; // cl
  int v33; // eax
  __int64 v34; // rdx
  struct _KPRCB *v35; // r8
  int *v36; // rcx
  __int64 v37; // rax
  char v38; // bl
  struct _SINGLE_LIST_ENTRY *Next; // rax
  unsigned int SessionId; // eax
  int v41; // [rsp+30h] [rbp-98h]
  struct _KPRCB *v42; // [rsp+38h] [rbp-90h]
  struct _KTHREAD *v43; // [rsp+40h] [rbp-88h]
  struct _KTHREAD *BugCheckParameter1; // [rsp+48h] [rbp-80h]
  __int64 v45; // [rsp+50h] [rbp-78h]
  __int64 v46; // [rsp+58h] [rbp-70h]
  unsigned __int8 v47; // [rsp+68h] [rbp-60h]
  int v48; // [rsp+70h] [rbp-58h]
  int v49; // [rsp+D0h] [rbp+8h]
  char v50; // [rsp+D8h] [rbp+10h]
  char v51; // [rsp+E0h] [rbp+18h]

  v50 = a2;
  v4 = 0;
  v5 = 0LL;
  BugCheckParameter1 = KeGetCurrentThread();
  v6 = 0;
  v46 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v47 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags != (unsigned __int8)v46 )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v12 = 0;
  v42 = CurrentPrcb;
  if ( _interlockedbittestandset((volatile signed __int32 *)BugCheckParameter2, 7u) )
  {
    do
    {
      if ( (++v12 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v12);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( (*(_DWORD *)BugCheckParameter2 & 0x80u) != 0
         || _interlockedbittestandset((volatile signed __int32 *)BugCheckParameter2, 7u) );
    CurrentPrcb = v42;
  }
  v13 = *(_DWORD *)(BugCheckParameter2 + 4);
  v49 = v13;
  if ( (a3 & 1) != 0 )
  {
    *(_BYTE *)(BugCheckParameter2 + 48) |= 1u;
    v15 = (struct _KTHREAD **)(BugCheckParameter2 + 40);
    v51 = 1;
    *(_DWORD *)(BugCheckParameter2 + 4) = 1;
  }
  else
  {
    if ( *(struct _KTHREAD **)(BugCheckParameter2 + 40) != BugCheckParameter1
      || *(_BYTE *)(BugCheckParameter2 + 2) != CurrentPrcb->DpcRoutineActive )
    {
      v38 = *(_BYTE *)(BugCheckParameter2 + 48) & 1;
      _InterlockedAnd((volatile signed __int32 *)BugCheckParameter2, 0xFFFFFF7F);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      result = 128LL;
      if ( !v38 )
      {
        result = 3221225542LL;
      }
      if ( (a3 & 4) != 0 )
      {
        RtlRaiseStatus(result);
      }
      return result;
    }
    v14 = *(_DWORD *)(BugCheckParameter2 + 4);
    v15 = (struct _KTHREAD **)(BugCheckParameter2 + 40);
    v51 = 0;
    *(_DWORD *)(BugCheckParameter2 + 4) = v14 + 1;
    if ( v14 )
    {
LABEL_22:
      _InterlockedAnd((volatile signed __int32 *)BugCheckParameter2, 0xFFFFFF7F);
      goto LABEL_28;
    }
  }
  if ( v13 > 0 )
  {
    goto LABEL_22;
  }
  v16 = 0;
  v48 = *(_DWORD *)BugCheckParameter2;
  BYTE2(v48) = 0;
  *(_DWORD *)BugCheckParameter2 = v48;
  v17 = *v15;
  v41 = *(unsigned __int8 *)(BugCheckParameter2 + 49);
  v43 = *v15;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&v17->ThreadLock, 0LL) )
  {
    do
    {
      if ( (++v16 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v16);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( v17->ThreadLock );
  }
  v18 = *(_QWORD *)(BugCheckParameter2 + 24);
  v19 = *(_QWORD **)(BugCheckParameter2 + 32);
  if ( *(_QWORD *)(v18 + 8) != BugCheckParameter2 + 24 || *v19 != BugCheckParameter2 + 24 )
  {
LABEL_21:
    __fastfail(3u);
  }
  *v19 = v18;
  v20 = BugCheckParameter2 + 8;
  *(_QWORD *)(v18 + 8) = v19;
  v17->ThreadLock = 0LL;
  *v15 = 0LL;
  v21 = *(_QWORD **)(BugCheckParameter2 + 8);
  while ( v21 != (_QWORD *)v20 )
  {
    v22 = (_QWORD *)*v21;
    v23 = (__int64)v21;
    v21 = v22;
    v24 = *(_QWORD **)(v23 + 8);
    if ( v22[1] != v23 || *v24 != v23 )
    {
      goto LABEL_21;
    }
    *v24 = v22;
    v22[1] = v24;
    v28 = *(_BYTE *)(v23 + 16);
    if ( v28 == 1 )
    {
      v29 = 0;
      v30 = *(_QWORD *)(v23 + 24);
      v31 = 0;
      v45 = *(unsigned __int16 *)(v23 + 18);
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 64), 0LL) )
      {
        do
        {
          if ( (++v31 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v31);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v30 + 64) );
      }
      if ( *(_BYTE *)(v30 + 388) == 5 )
      {
        v32 = *(_BYTE *)(v30 + 112);
        v33 = v32 & 7;
        if ( v33 == 1 || v33 == 4 )
        {
          v34 = *(_QWORD *)(v30 + 232);
          if ( v34 )
          {
            if ( (*(_BYTE *)v34 & 0x7F) == 0x15 )
            {
              v37 = (unsigned __int8)*(_DWORD *)(v30 + 540);
              *(_DWORD *)(v30 + 540) = v37;
              _InterlockedIncrement((volatile signed __int32 *)(v34 + 4 * v37 + 536));
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v34 + 40));
            }
          }
          KiRemovePrcbWaitEntry((_QWORD *)v30);
          KiEnterDeferredReadyState(v30);
          v35 = v42;
          *(_QWORD *)(v30 + 216) = v42->DeferredReadyListHead.Next;
          v42->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v30 + 216);
          *(_QWORD *)(v30 + 200) = v45;
          *(_QWORD *)(v30 + 976) = 0LL;
        }
        else
        {
          if ( (*(_BYTE *)(v30 + 112) & 7) != 0 )
          {
            if ( v33 == 5 )
            {
              *(_BYTE *)(v30 + 112) = v32 & 0xF8 | 6;
            }
            else if ( v33 == 3 )
            {
              *(_BYTE *)(v23 + 17) = 2;
            }
            goto LABEL_50;
          }
          v35 = v42;
          *(_BYTE *)(v30 + 112) = v32 & 0xF8 | 2;
          *(_QWORD *)(v30 + 200) = v45;
          *(_QWORD *)(v30 + 976) = 0LL;
          *(_BYTE *)(v23 + 17) = 0;
        }
        v36 = *(int **)(v23 + 32);
        v29 = 1;
        v46 = v30;
        if ( (*(_BYTE *)v36 & 0x7F) == 2 )
        {
          KiWaitSatisfyMutant(v36, (struct _KTHREAD *)v30, v35);
        }
      }
LABEL_50:
      *(_QWORD *)(v30 + 64) = 0LL;
      ++*(_BYTE *)(v23 + 17);
      v20 = BugCheckParameter2 + 8;
      if ( v29 )
      {
        v25 = (*(_DWORD *)(BugCheckParameter2 + 4))-- == 1;
        if ( v25 )
        {
          break;
        }
        v20 = BugCheckParameter2 + 8;
      }
    }
    else if ( v28 == 2 )
    {
      *(_BYTE *)(v23 + 17) = 5;
      KiInsertQueueInternal(*(_QWORD *)(v23 + 24), (__int64 *)v23);
      v25 = (*(_DWORD *)(BugCheckParameter2 + 4))-- == 1;
      if ( v25 )
      {
        break;
      }
      v20 = BugCheckParameter2 + 8;
    }
    else
    {
      if ( v28 == 4 )
      {
        *(_BYTE *)(v23 + 17) = 5;
        *(_DWORD *)(BugCheckParameter2 + 4) = 0;
        KeInsertQueueDpc(*(PRKDPC *)(v23 + 24), (PVOID)BugCheckParameter2, (PVOID)v23);
      }
      else
      {
        KiTryUnwaitThread(v42, v23, 256LL, 0LL);
      }
      v20 = BugCheckParameter2 + 8;
    }
  }
  v26 = *(_BYTE *)(BugCheckParameter2 + 48) & 2;
  _InterlockedAnd((volatile signed __int32 *)BugCheckParameter2, 0xFFFFFF7F);
  if ( v51 )
  {
    KiAcquireReleaseObjectRundownLockExclusive(BugCheckParameter2);
  }
  v6 = v26 != 0;
  if ( v26 )
  {
    if ( v46 )
    {
      Next = v42->DeferredReadyListHead.Next;
      if ( Next )
      {
        if ( (struct _SINGLE_LIST_ENTRY *)v46 == &Next[-27] )
        {
          KeAbPreWakeupThread(v46, BugCheckParameter2);
        }
      }
    }
  }
  v5 = v43;
  v13 = v49;
  v4 = v41;
LABEL_28:
  KiExitDispatcher(v42, (a3 & 2) != 0 ? 3 : 0, 1, v50, v47);
  if ( v6 )
  {
    if ( v5 != BugCheckParameter1 )
    {
      SessionId = PsGetSessionIdEx((__int64)BugCheckParameter1->ApcState.Process);
      KeBugCheckEx(0x162u, (ULONG_PTR)BugCheckParameter1, BugCheckParameter2, SessionId, 1uLL);
    }
    KeAbPostRelease(BugCheckParameter2);
  }
  if ( v4 )
  {
    KiLeaveCriticalRegionUnsafe((__int64)BugCheckParameter1);
  }
  if ( a4 )
  {
    *a4 = v13;
  }
  return 0LL;
}
