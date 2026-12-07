/*
 * XREFs of HalpTimerStallExecutionProcessor
 * Callers:
 *     HalpTimerMeasureFrequencies
 *     KeStallExecutionProcessor
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerGetInternalData
 *     HalpTscQueryCounterOrdered
 *     HvlNotifyLongSpinWait
 *     KeFirstGroupAffinityEx
 *     KeRevertToUserGroupAffinityThread
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCpuPartitionCheckAffinitization
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetSystemAffinityThread
 */

void __fastcall HalpTimerStallExecutionProcessor(__int64 a1, __int64 a2, char a3)
{
  int v3; // eax
  unsigned int v4; // edi
  char v6; // r14
  unsigned int Number; // eax
  unsigned int v9; // ecx
  char v10; // bp
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 CurrentThread; // rbx
  __int64 v14; // rcx
  __int64 CounterOrdered; // rax
  __int64 v16; // r8
  unsigned __int64 v17; // rax
  __int64 v19; // r12
  unsigned __int64 v20; // rsi
  __int64 v21; // rbx
  unsigned int v22; // edi
  bool v23; // bp
  unsigned __int64 v24; // r15
  __int64 InternalData; // rcx
  __int64 v26; // r8
  __int64 (__fastcall *v27)(__int64, __int64); // rax
  unsigned __int64 v28; // rax
  unsigned int j; // eax
  int v30; // ecx
  int v31; // eax
  __int64 *v32; // rdi
  char v33; // bl
  __int64 v34; // rcx
  unsigned __int16 *v35; // r8
  unsigned __int16 i; // cx
  unsigned __int64 v37; // rdx
  char v38; // [rsp+30h] [rbp-98h]
  __int64 v40; // [rsp+38h] [rbp-90h] BYREF
  __int128 v41; // [rsp+40h] [rbp-88h] BYREF
  int v42; // [rsp+50h] [rbp-78h]
  __int64 v43; // [rsp+58h] [rbp-70h]
  _GROUP_AFFINITY v44; // [rsp+60h] [rbp-68h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+70h] [rbp-58h] BYREF
  int v46; // [rsp+C0h] [rbp-8h]

  v3 = *(_DWORD *)(a1 + 224);
  v4 = 0;
  v6 = a3;
  v38 = 0;
  v41 = 0LL;
  PreviousAffinity = 0LL;
  if ( (v3 & 1) == 0
    || (unsigned int)KeNumberProcessors_0 < 2
    || KeGetCurrentIrql() >= 2u
    || (v46 & 0x200) == 0
    || (*(_DWORD *)(a1 + 184) & 0x20) != 0 )
  {
    goto LABEL_19;
  }
  Number = KeGetPcr()->Prcb.Number;
  *(_DWORD *)((char *)&v41 + 10) = 0;
  HIWORD(v41) = 0;
  v38 = 1;
  v9 = *((_DWORD *)KiGlobalState + Number);
  DWORD2(v41) = (unsigned __int16)(v9 >> 6);
  *(_QWORD *)&v41 = 1LL << (v9 & 0x3F);
  v44 = 0LL;
  if ( WORD4(v41) < (unsigned __int16)KeActiveProcessors
    && (*((_QWORD *)&KeActiveProcessors + WORD4(v41) + 1) & (unsigned __int64)v41) != 0
    && !(HIWORD(v41) | (unsigned __int16)(WORD6(v41) | WORD5(v41))) )
  {
    v10 = 1;
    *(_QWORD *)&v41 = *((_QWORD *)&KeActiveProcessors + WORD4(v41) + 1) & v41;
  }
  else
  {
    v10 = 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(CurrentThread + 64), 0LL) )
  {
    do
    {
      if ( (++v4 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v4);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(CurrentThread + 64) );
  }
  v31 = *(_DWORD *)(CurrentThread + 116);
  if ( (v31 & 8) == 0 )
  {
    *(_DWORD *)(CurrentThread + 116) = v31 | 8;
LABEL_46:
    v32 = 0LL;
    goto LABEL_47;
  }
  v34 = *(_QWORD *)(CurrentThread + 1104);
  if ( v34 )
  {
    if ( *(_BYTE *)(v34 + 18) )
    {
      if ( *(_BYTE *)(v34 + 18) == 1 )
      {
        KeFirstGroupAffinityEx((__int64)&v44, *(unsigned __int16 **)(CurrentThread + 576));
        goto LABEL_46;
      }
      if ( *(_BYTE *)(v34 + 18) != 2 )
      {
        goto LABEL_46;
      }
    }
    if ( v10 )
    {
      *(_BYTE *)(v34 + 18) = 1;
      v40 = 0LL;
      goto LABEL_48;
    }
    goto LABEL_46;
  }
  v35 = *(unsigned __int16 **)(CurrentThread + 576);
  v32 = 0LL;
  for ( i = 0; i < *v35; ++i )
  {
    v37 = *(_QWORD *)&v35[4 * i + 4];
    if ( v37 )
    {
      v44.Group = i;
      v44.Mask = v37;
      break;
    }
  }
LABEL_47:
  v40 = 0LL;
  if ( !v10 )
  {
    *(_QWORD *)(CurrentThread + 64) = 0LL;
    goto LABEL_49;
  }
LABEL_48:
  KiSetSystemAffinityThread(CurrentPrcb, 0LL, (__int64 *)&v41, 0x800u, &v40);
  v32 = (__int64 *)v40;
LABEL_49:
  if ( (WORD2(xmmword_140FC7B50) & 0x200) != 0 )
  {
    KiCpuPartitionCheckAffinitization(CurrentThread, *(struct _KAFFINITY_EX **)(CurrentThread + 576), 1u, 0);
  }
  v33 = 0;
  if ( v32 )
  {
    v40 = *v32;
    do
    {
      KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v32 - 27), &v40, 0LL);
      v32 = (__int64 *)v40;
      ++v33;
      if ( v40 )
      {
        v40 = *(_QWORD *)v40;
      }
      if ( (v33 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
      }
    }
    while ( v32 );
  }
  KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
  KiCheckForThreadDispatch(CurrentPrcb);
  PreviousAffinity = v44;
  KeGetCurrentIrql();
  v6 = a3;
LABEL_19:
  if ( (*(_DWORD *)(a1 + 224) & 0x10000) != 0 )
  {
    v14 = *(_QWORD *)(a1 + 72) + *(_DWORD *)(a1 + 80) * KeGetPcr()->Prcb.Number;
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 72);
  }
  if ( *(__int64 (__fastcall **)(__int64, __int64))(a1 + 112) == HalpTscQueryCounterOrdered )
  {
    CounterOrdered = HalpTscQueryCounterOrdered(v14, (__int64)HalpTscQueryCounterOrdered);
  }
  else
  {
    CounterOrdered = guard_dispatch_icall_no_overrides(v14);
  }
  v16 = CounterOrdered;
  v43 = CounterOrdered;
  v17 = __readcr2();
  __writecr2(v17);
  _R9D = 0;
  v19 = 1LL << *(_DWORD *)(a1 + 220);
  v20 = v16;
  v21 = 0LL;
  v22 = 0;
  v23 = (KeFeatureBits2 & 0x800000) != 0
     && !qword_140FC2020
     && (*(_DWORD *)(a1 + 224) & 0x6000) == 0
     && *(_DWORD *)(a1 + 228) == 5;
  v24 = (*(_QWORD *)(a1 + 192) * a2 + 9999999) / 0x989680uLL + 1;
  if ( v24 )
  {
    do
    {
      if ( v6 )
      {
        if ( v23 )
        {
          __asm { tpause  r9d }
        }
        else if ( (++v22 & dword_140FC201C) == 0 && qword_140FC2020 )
        {
          guard_dispatch_icall_no_overrides(v22);
        }
        else
        {
          _mm_pause();
        }
      }
      else
      {
        for ( j = 0; j < 0xC8; ++j )
        {
          _mm_pause();
          v30 = j * HalpGlobalVolatile;
          HalpGlobalVolatile = v30;
        }
      }
      InternalData = HalpTimerGetInternalData(a1);
      v27 = *(__int64 (__fastcall **)(__int64, __int64))(a1 + 112);
      if ( v27 == HalpTscQueryCounterOrdered )
      {
        __asm { rdtscp }
        v42 = InternalData;
        v28 = ((_QWORD)HalpTscQueryCounterOrdered << 32) | (unsigned __int64)v27;
      }
      else
      {
        v28 = guard_dispatch_icall_no_overrides(InternalData);
        v26 = v43;
      }
      if ( v28 < v20 )
      {
        v21 += v19;
      }
      v20 = v28;
      _R9D = 0;
    }
    while ( v28 + v21 - v26 < v24 );
  }
  if ( v38 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
}
