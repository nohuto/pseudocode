/*
 * XREFs of MiReapplyImportOptimizationWorker
 * Callers:
 *     <none>
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeDisableInterrupts
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     MiApplyDynamicRelocationFixups
 *     MmIsVerifierApplicableToImage
 */

ULONG_PTR __fastcall MiReapplyImportOptimizationWorker(__int64 Argument)
{
  __int64 CurrentIrql; // r12
  bool v3; // al
  __int64 v4; // rbp
  bool v5; // si
  signed __int32 v6; // ecx
  unsigned int v7; // edi
  __int64 v8; // r13
  __int64 v9; // r15
  int IsVerifierApplicableToImage; // edi
  unsigned int v11; // r11d
  __int64 v12; // r8
  __int64 **v13; // r14
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 *i; // rcx
  __int64 j; // rdx
  __int64 v18; // r10
  unsigned int v19; // edi
  unsigned int v20; // ebp
  __int64 v21; // rsi
  unsigned int *v22; // r9
  unsigned int v23; // ebp
  char v24; // r15
  signed __int32 v25; // ecx
  unsigned int v26; // eax
  signed __int32 v27; // edx
  signed __int32 v28; // r8d
  int v29; // r14d
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v32; // eax
  signed __int32 v33; // ett
  bool v35; // [rsp+80h] [rbp+8h]
  __int32 v36; // [rsp+88h] [rbp+10h] BYREF
  int v37; // [rsp+90h] [rbp+18h] BYREF
  __int64 v38; // [rsp+98h] [rbp+20h]

  v37 = 0;
  KeGetCurrentIrql();
  CurrentIrql = KeGetCurrentIrql();
  v38 = CurrentIrql;
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  v3 = KeDisableInterrupts();
  v4 = *(_QWORD *)(Argument + 24);
  v5 = v3;
  v35 = v3;
  v6 = _InterlockedDecrement((volatile signed __int32 *)Argument);
  v7 = ~v6 & 0x80000000;
  if ( (v6 & 0x3FFFFFFF) != 0 )
  {
    v23 = 0;
    v24 = 0;
    if ( (*(_DWORD *)Argument & 0x80000000) != v7 )
    {
      do
      {
        if ( (++v23 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          ++v24;
          if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v24 & 7) == 0 )
          {
            v25 = *(_DWORD *)Argument;
            v26 = *(_DWORD *)Argument & 0x80000000;
            v36 = *(_DWORD *)Argument;
            if ( v26 != v7 )
            {
              v27 = v25;
              v28 = v25;
              do
              {
                v29 = v25 | 0x40000000;
                v25 = _InterlockedCompareExchange((volatile signed __int32 *)Argument, v25 | 0x40000000, v27);
                if ( v25 == v28 )
                {
                  v36 = v29;
                  do
                  {
                    KiHaltOnAddress((_BYTE *)Argument, &v36, 4LL);
                    v25 = *(_DWORD *)Argument;
                  }
                  while ( *(_DWORD *)Argument == v29 );
                }
                v36 = v25;
                v27 = v25;
                v28 = v25;
              }
              while ( (v25 & 0x80000000) != v7 );
            }
          }
          else
          {
            HvlNotifyLongSpinWait(v23);
          }
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (*(_DWORD *)Argument & 0x80000000) != v7 );
      v5 = v35;
    }
    while ( !*(_DWORD *)(Argument + 8) )
    {
      KeYieldProcessorEx(&v37);
    }
    IsVerifierApplicableToImage = 0;
  }
  else
  {
    v36 = _InterlockedExchange((volatile __int32 *)Argument, *(_DWORD *)(Argument + 4) | v7);
    if ( (v36 & 0x40000000) != 0 )
    {
      KeWakeAddressAll(Argument);
    }
    v8 = *(_QWORD *)(v4 + 24);
    v9 = *(_QWORD *)(*(_QWORD *)(Argument + 32) + 24LL);
    IsVerifierApplicableToImage = MmIsVerifierApplicableToImage(*(_QWORD *)(Argument + 16));
    if ( IsVerifierApplicableToImage >= 0 )
    {
      v11 = 0;
      if ( *(unsigned int *)(Argument + 48) / 0x18uLL )
      {
        v12 = 0LL;
        v13 = (__int64 **)(Argument + 56);
        do
        {
          v14 = *(_QWORD *)(Argument + 40);
          v15 = *(int *)(v14 + 24 * v12);
          *(_QWORD *)(v14 + 24 * v12 + 16) = *(_QWORD *)(v9 + 8 * v15);
          *(_QWORD *)(v9 + 8 * v15) = *(_QWORD *)(v14 + 24 * v12 + 8);
          for ( i = *v13; i != (__int64 *)v13; i = (__int64 *)*i )
          {
            for ( j = 0LL; (unsigned int)j < *((_DWORD *)i + 34) >> 3; j = (unsigned int)(j + 1) )
            {
              v18 = i[16];
              if ( *(_QWORD *)(v18 + 8 * j) == *(_QWORD *)(v14 + 24 * v12 + 16) )
              {
                *(_QWORD *)(v18 + 8 * j) = *(_QWORD *)(v14 + 24 * v12 + 8);
                break;
              }
            }
          }
          v12 = ++v11;
        }
        while ( v11 < *(unsigned int *)(Argument + 48) / 0x18uLL );
        LOBYTE(CurrentIrql) = v38;
      }
      v19 = 0;
      v20 = (*(_DWORD *)(v4 + 40) >> 12) + ((*(_DWORD *)(v4 + 40) & 0xFFF) != 0);
      if ( v20 )
      {
        v21 = 64LL;
        do
        {
          v22 = *(unsigned int **)(v21 + *(_QWORD *)(Argument + 32));
          if ( v22
            && (*(_QWORD *)(((((unsigned __int64)(v19 << 12) + v8) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) & 1) != 0 )
          {
            MiApplyDynamicRelocationFixups((v19 << 12) + v8, v19 << 12, *(_DWORD **)(Argument + 32), v22, 0);
          }
          ++v19;
          v21 += 8LL;
        }
        while ( v19 < v20 );
      }
      v5 = v35;
      IsVerifierApplicableToImage = 0;
    }
    _InterlockedIncrement((volatile signed __int32 *)(Argument + 8));
  }
  if ( v5 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v32 = *SchedulerAssist;
      do
      {
        v33 = v32;
        v32 = _InterlockedCompareExchange(SchedulerAssist, v32 & 0xFFDFFFFF, v32);
      }
      while ( v33 != v32 );
      if ( (v32 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8((unsigned __int8)CurrentIrql);
  return IsVerifierApplicableToImage;
}
