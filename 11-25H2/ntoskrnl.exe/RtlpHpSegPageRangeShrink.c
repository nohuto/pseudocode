/*
 * XREFs of RtlpHpSegPageRangeShrink
 * Callers:
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     RtlpHpFreeHeap
 *     RtlpHpSegAlloc
 *     RtlpHpSegFreeInternal
 * Callees:
 *     ExfTryToWakePushLock
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KeBugCheckEx
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     RtlCSparseBitmapBitsClear
 *     RtlpHpSegLockAcquire
 *     RtlpHpSegMgrRelease
 *     RtlpHpSegPageRangeCoalesce
 *     RtlRbInsertNodeEx
 */

__int64 __fastcall RtlpHpSegPageRangeShrink(__int64 a1, __int64 a2, int a3)
{
  int v3; // esi
  char *v6; // rcx
  __int64 v7; // rdx
  char v8; // al
  char v9; // al
  int v10; // edx
  __int64 v11; // rax
  _KLOCK_ENTRY_LOCK_STATE v12; // r9
  char v13; // r8
  __int64 v14; // r14
  unsigned int v15; // ebp
  char v16; // cl
  int v17; // r10d
  unsigned int v18; // r11d
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  unsigned __int64 v22; // r9
  __int16 *v23; // rcx
  int v24; // eax
  unsigned int i; // edx
  char v26; // dl
  __int64 v27; // r8
  __int64 v28; // rdx
  int v29; // r8d
  BOOLEAN v30; // cl
  __int64 v31; // rcx
  _QWORD *v32; // rbx
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // r11
  _KLOCK_ENTRIES *KernelAbEntries; // r8
  __int64 j; // rdx
  _KLOCK_ENTRY *v37; // rcx
  unsigned __int64 v38; // r14
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *SchedulerAssist; // r8
  struct _KTHREAD *v41; // rcx
  _QWORD *v43; // rdx
  _QWORD *k; // rsi
  int v45; // eax
  __int64 v46; // rcx
  _QWORD *v47; // rax
  int v48; // ett
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  int v50; // [rsp+70h] [rbp+18h] BYREF

  v50 = a3;
  v3 = *(unsigned __int8 *)(a2 + 31);
  if ( (unsigned int)(v3 - 1) > 1 )
  {
    v6 = (char *)(a2 + 56);
    v7 = (unsigned int)(v3 - 2);
    do
    {
      v8 = *v6;
      v6 += 32;
      *(v6 - 32) = v8 & 0xFE;
      --v7;
    }
    while ( v7 );
  }
  v9 = RtlpHpSegLockAcquire(a1);
  v10 = *(_DWORD *)(a2 + 28);
  LOBYTE(v50) = v9;
  if ( *(unsigned __int8 *)(a2 + 31) != v3 )
  {
    *(_BYTE *)(a2 + 31) = 0;
    *(_WORD *)(a2 + 28) = -1;
  }
  *(_BYTE *)(a2 + 24) |= 2u;
  *(_BYTE *)(32LL * (unsigned int)(v3 - 1) + a2 + 26) = v3 - 1;
  *(_WORD *)(a2 + 28) = v10;
  *(_BYTE *)(a2 + 31) = v3;
  *(_DWORD *)a2 = -857879331;
  *(_BYTE *)(a2 + 24) &= 0xF3u;
  v11 = RtlpHpSegPageRangeCoalesce(a1, a2, 0, (char *)&v50);
  v13 = *(_BYTE *)(a1 + 13);
  v14 = v11;
  v15 = 2;
  if ( (v13 & 0x10) != 0 && *(unsigned __int8 *)(v11 + 31) == 256 - *(unsigned __int8 *)(a1 + 10) )
  {
    v32 = (_QWORD *)(v11 & *(_QWORD *)a1);
    *(_DWORD *)v11 = -857879297;
    if ( v32 )
    {
      v46 = *v32;
      v47 = (_QWORD *)v32[1];
      if ( *(_QWORD **)(*v32 + 8LL) != v32 || (_QWORD *)*v47 != v32 )
      {
        __fastfail(3u);
      }
      *v47 = v46;
      *(_QWORD *)(v46 + 8) = v47;
      --*(_QWORD *)(a1 + 88);
    }
  }
  else
  {
    if ( (v13 & 7) != 0 )
    {
      v16 = *(_BYTE *)(a1 + 8);
      v17 = 0;
      v18 = *(unsigned __int8 *)(v11 + 31) << v16;
      v19 = (v11 & *(_QWORD *)a1) + ((v11 - (v11 & *(_QWORD *)a1)) >> 5 << v16);
      v20 = v19 & *(_QWORD *)a1;
      LODWORD(v19) = v19 - v20;
      v21 = *(_QWORD *)(v20 + 24);
      v22 = v21 + 2 * ((unsigned __int64)((unsigned int)v19 + v18 - 1) >> 21);
      v23 = (__int16 *)(v21 + 2 * ((unsigned __int64)(unsigned int)v19 >> 21));
      v24 = 0;
      for ( i = ((__int64)(2 * ((unsigned __int64)((unsigned int)v19 + v18 - 1) >> 21)
                         - 2 * ((unsigned __int64)(unsigned int)v19 >> 21)) >> 1)
              + 1; (unsigned __int64)v23 <= v22; ++v23 )
      {
        if ( (*v23 & 0x7FF) != 0 )
        {
          if ( *v23 < 0 )
          {
            ++v24;
          }
        }
        else
        {
          ++v17;
        }
      }
      if ( v24 == i )
      {
        v26 = i > ((unsigned __int64)v18 + 0x1FFFFF) >> 21;
      }
      else if ( v24 )
      {
        v26 = 2;
      }
      else
      {
        v26 = (v17 == 0) + 3;
      }
    }
    else
    {
      v26 = 4;
    }
    *(_BYTE *)(v14 + 30) = v26;
    v27 = *(_QWORD *)(a1 + 104);
    v28 = *(_QWORD *)(a1 + 96);
    if ( (v27 & 1) == 0 )
    {
LABEL_17:
      v29 = v27 & 1;
      v30 = 0;
      if ( !v28 )
      {
        goto LABEL_22;
      }
      while ( 1 )
      {
        if ( *(_DWORD *)(v14 + 28) < *(_DWORD *)(v28 + 28) )
        {
          v31 = *(_QWORD *)v28;
          if ( v29 )
          {
            if ( !v31 )
            {
              goto LABEL_68;
            }
            v31 ^= v28;
          }
          if ( !v31 )
          {
            goto LABEL_68;
          }
        }
        else
        {
          v31 = *(_QWORD *)(v28 + 8);
          if ( v29 )
          {
            if ( !v31 )
            {
              goto LABEL_21;
            }
            v31 ^= v28;
          }
          if ( !v31 )
          {
LABEL_21:
            v30 = 1;
            goto LABEL_22;
          }
        }
        v28 = v31;
      }
    }
    if ( v28 )
    {
      v28 ^= a1 + 96;
      goto LABEL_17;
    }
LABEL_68:
    v30 = 0;
LABEL_22:
    RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 96), (PRTL_BALANCED_NODE)v28, v30, (PRTL_BALANCED_NODE)v14);
    _InterlockedAdd64(
      (volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1 + 16),
      (unsigned __int16)~*(_WORD *)(v14 + 28));
    v32 = 0LL;
  }
  result = *(unsigned int *)(a1 + 40);
  if ( (result & 1) != 0 )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0
      || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
    {
      *(_DWORD *)(a1 + 64) = 0;
    }
    else
    {
      result = ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(a1 + 64), retaddr);
    }
    v38 = (unsigned __int8)v50;
    if ( KiIrqlFlags )
    {
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v50);
    }
    __writecr8(v38);
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 64), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 64));
    }
    CurrentThread = KeGetCurrentThread();
    _disable();
    KernelAbEntries = CurrentThread->KernelAbEntries;
    for ( j = 0LL; (unsigned int)j < KernelAbEntries->EntryCount; j = (unsigned int)(j + 1) )
    {
      v37 = &KernelAbEntries->Entries[(unsigned int)j];
      v12.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)v37->LockState;
      if ( (*(_QWORD *)&v37->LockState.0 & 0x7FFFFFFFFFFFFFFCLL) == ((a1 + 64) & 0x7FFFFFFFFFFFFFFCLL)
        && v37->AcquiredByte
        && (*(_BYTE *)&v12.0 & 1) == 0 )
      {
        v37->AcquiredByte = 0;
        result = KiAbEntryFreeAndEnableInterrupts(v37, CurrentThread, a1 + 64, 1LL, 0LL);
        goto LABEL_39;
      }
    }
    result = *((unsigned int *)&CurrentThread->MiscFlags + 1);
    if ( (result & 0x10000) == 0 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, a1 + 64, 0LL, 0LL);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      LODWORD(result) = *SchedulerAssist;
      do
      {
        j = (unsigned int)result;
        LODWORD(j) = result & 0xFFDFFFFF;
        v48 = result;
        result = (unsigned int)_InterlockedCompareExchange(SchedulerAssist, result & 0xFFDFFFFF, result);
      }
      while ( v48 != (_DWORD)result );
      if ( (result & 0x200000) != 0 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb, j, SchedulerAssist);
      }
    }
    _enable();
LABEL_39:
    v41 = KeGetCurrentThread();
    if ( v41->SpecialApcDisable++ == -1 )
    {
      result = (__int64)&v41->152;
      if ( *(_QWORD *)result != result )
      {
        result = KiCheckForKernelApcDelivery(v41, j, SchedulerAssist, *(_QWORD *)&v12.0);
      }
    }
  }
  if ( v32 )
  {
    RtlCSparseBitmapBitsClear(
      (__int64)&dword_140E68790,
      2 * (((unsigned __int64)v32 - qword_140E68788) >> 20),
      2 * ((unsigned __int64)(unsigned int)-*(_DWORD *)a1 >> 20));
    v43 = &v32[4 * *(unsigned __int8 *)(a1 + 10)];
    for ( k = &v43[4 * (256LL - *(unsigned __int8 *)(a1 + 10))]; v43 < k; v15 += v45 )
    {
      v45 = (unsigned __int16)~*((_WORD *)v43 + 14);
      v43 += 4 * ((unsigned __int64)*((unsigned int *)v43 + 7) >> 24);
    }
    RtlpHpSegMgrRelease(a1, (unsigned __int64)v32, v15);
    _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1 + 8), -(__int64)v15);
    result = *(__int16 *)(a1 + 22);
    _InterlockedAdd64(
      (volatile signed __int64 *)(result + a1),
      -(__int64)((unsigned __int64)(unsigned int)-*(_DWORD *)a1 >> 12));
  }
  return result;
}
