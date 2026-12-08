/*
 * XREFs of KiOptimizeSpecCtrlSettingsWorker
 * Callers:
 *     <none>
 * Callees:
 *     HvlIsCoreSharingPossible
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeExitRetpoline
 *     KeGetPrcb
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDetectAmdNonArchSsbdSupport
 *     KiHaltOnAddress
 *     KiIsBranchConfusionMitigationDesired
 *     KiIsBranchConfusionMitigationSupported
 *     KiIsBranchConfusionPresent
 *     KiIsTsaMitigationDesired
 *     KiIsTsaMitigationSupported
 *     KiSetMicrocodeUpdateOptions
 *     KiSetVirtualMitigationControl
 *     KiUpdateSpeculationControl
 */

ULONG_PTR __fastcall KiOptimizeSpecCtrlSettingsWorker(volatile signed __int32 *Argument)
{
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  signed __int32 v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // r15d
  char v9; // r12
  unsigned __int32 v10; // eax
  int v11; // r8d
  volatile signed __int32 v12; // r14d
  unsigned __int32 v13; // eax
  __int16 v14; // cx
  unsigned __int16 v15; // ax
  unsigned int v16; // eax
  unsigned __int64 v17; // rax
  signed __int32 v19; // eax
  unsigned int v20; // edi
  unsigned int v21; // r15d
  char v22; // r12
  unsigned __int32 v23; // eax
  int v24; // r8d
  volatile signed __int32 v25; // r14d
  unsigned __int32 v26; // eax
  int v27; // r8d
  unsigned __int64 CoreProcessorSet; // rdx
  char v29; // cl
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  signed __int32 v37; // eax
  unsigned int v38; // edi
  unsigned int v39; // r14d
  char v40; // r12
  volatile signed __int32 v41; // ecx
  unsigned __int32 v42; // eax
  signed __int32 v43; // edx
  volatile signed __int32 v44; // r8d
  int v45; // r15d
  unsigned __int16 BpbKernelSpecCtrl; // ax
  volatile signed __int32 v47; // [rsp+80h] [rbp+48h] BYREF
  volatile signed __int32 v48; // [rsp+88h] [rbp+50h] BYREF
  volatile signed __int32 v49; // [rsp+90h] [rbp+58h] BYREF
  int v50; // [rsp+98h] [rbp+60h]

  CurrentPrcb = KeGetCurrentPrcb();
  if ( ((CurrentPrcb->CoreProcessorSet - 1) & CurrentPrcb->CoreProcessorSet) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 2uLL);
  }
  if ( HvlHypervisorConnected && HvlIsCoreSharingPossible() )
  {
    _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 2uLL);
  }
  if ( (KiFeatureSettings & 0x80u) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x10000000000uLL);
  }
  if ( CurrentPrcb->CpuVendor == 1 )
  {
    KiDetectAmdNonArchSsbdSupport(CurrentPrcb, (__int64 *)&KiSpeculationFeatures);
  }
  if ( (KiSpeculationFeatures & 0x80) != 0 && (KiSpeculationFeatures & 0x100) == 0 )
  {
    if ( (KiFeatureSettings & 8) != 0 )
    {
      goto LABEL_16;
    }
    if ( (KiFeatureSettings & 0x10) == 0 )
    {
      goto LABEL_17;
    }
    if ( KiSsbdMsr != 72 )
    {
LABEL_16:
      _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x4000000000uLL);
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x8000000000uLL);
    }
  }
LABEL_17:
  v3 = 4LL;
  if ( (KiSpeculationFeatures & 4) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x800000000uLL);
  }
  if ( (KiFeatureSettings & 4) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x400000000uLL);
  }
  else if ( (KiFeatureSettings & 1) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x400000000uLL);
    if ( HvlHypervisorConnected )
    {
      if ( (HvlpFlags & 2) != 0 && HvlIsCoreSharingPossible() && (KiSpeculationFeatures & 0x40) != 0 )
      {
        CurrentPrcb->BpbKernelSpecCtrl = 2;
        CurrentPrcb->BpbUserSpecCtrl = 2;
        CurrentPrcb->BpbRetpolineExitSpecCtrl = 2;
      }
    }
  }
  if ( (KiFeatureSettings & 0x2000000) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x400000000000uLL);
  }
  v4 = 0x8000000000000LL;
  if ( (KiSpeculationFeatures & 0x800000) != 0 )
  {
    if ( (KiSpeculationFeatures & 0x1000000) == 0 )
    {
      v5 = 0x4000000000000LL;
LABEL_36:
      _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, v5);
      goto LABEL_37;
    }
    if ( (KiFeatureSettings & 0x8000000) != 0 )
    {
      v5 = 0x2000000000000LL;
      goto LABEL_36;
    }
    if ( !KiKvaShadow )
    {
      _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x8000000000000uLL);
    }
  }
LABEL_37:
  if ( (KiSpeculationFeatures & 0x8000000000000LL) != 0 )
  {
    CurrentPrcb->BpbState.AllFlags |= 0x200u;
    CurrentPrcb->VerwSelector = 24;
  }
  if ( Argument )
  {
    v47 = 0;
    v6 = _InterlockedDecrement(Argument);
    v7 = ~v6 & 0x80000000;
    if ( (v6 & 0x3FFFFFFF) != 0 )
    {
      v8 = 0;
      v9 = 0;
      while ( (*Argument & 0x80000000) != v7 )
      {
        if ( (++v8 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          ++v9;
          if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v9 & 7) == 0 )
          {
            v4 = *(unsigned int *)Argument;
            v10 = *Argument & 0x80000000;
            v47 = *Argument;
            if ( v10 != v7 )
            {
              LODWORD(v3) = v4;
              v11 = v4;
              do
              {
                v12 = v4 | 0x40000000;
                v13 = _InterlockedCompareExchange(Argument, v4 | 0x40000000, v3);
                v4 = v13;
                if ( v13 == v11 )
                {
                  v47 = v12;
                  do
                  {
                    KiHaltOnAddress(Argument, &v47, 4LL);
                    v4 = *(unsigned int *)Argument;
                  }
                  while ( (_DWORD)v4 == v12 );
                }
                v47 = v4;
                v3 = (unsigned int)v4;
                v11 = v4;
              }
              while ( (v4 & 0x80000000) != v7 );
            }
          }
          else
          {
            HvlNotifyLongSpinWait(v8);
          }
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else
    {
      v47 = _InterlockedExchange(Argument, *((_DWORD *)Argument + 1) | v7);
      if ( (v47 & 0x40000000) != 0 )
      {
        KeWakeAddressAll((__int64)Argument);
      }
    }
  }
  if ( (KiSpeculationFeatures & 0x400000000LL) != 0 || (KiSpeculationFeatures & 0x800000000LL) != 0 )
  {
    if ( (KiSpeculationFeatures & 0x8000000000LL) != 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x4000000000uLL);
      _InterlockedAnd64((volatile signed __int64 *)&KiSpeculationFeatures, 0xFFFFFF7FFFFFFFFFuLL);
    }
    if ( (KiSpeculationFeatures & 0x4000000000LL) != 0 )
    {
      BpbKernelSpecCtrl = CurrentPrcb->BpbKernelSpecCtrl;
      if ( KiSsbdMsr == 72 )
      {
        BpbKernelSpecCtrl |= 4u;
      }
      CurrentPrcb->BpbKernelSpecCtrl = BpbKernelSpecCtrl;
      CurrentPrcb->BpbUserSpecCtrl = BpbKernelSpecCtrl;
    }
  }
  else
  {
    _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x1000000000uLL);
    CurrentPrcb->BpbFeatures.AllFlags |= 2u;
    if ( (KiSpeculationFeatures & 1) == 0 )
    {
      goto LABEL_106;
    }
    v14 = 1;
    if ( (KiSpeculationFeatures & 0x4000) != 0 )
    {
      v14 = 3;
    }
    CurrentPrcb->BpbKernelSpecCtrl = v14;
    CurrentPrcb->BpbUserSpecCtrl = v14;
    CurrentPrcb->BpbRetpolineExitSpecCtrl = v14;
    v4 = 0x4000000000LL;
    if ( (KiSpeculationFeatures & 0x4000000000LL) != 0 || (KiSpeculationFeatures & 0x8000000000LL) != 0 )
    {
      v15 = CurrentPrcb->BpbKernelSpecCtrl;
      if ( KiSsbdMsr == 72 )
      {
        v15 |= 4u;
      }
      CurrentPrcb->BpbKernelSpecCtrl = v15;
      CurrentPrcb->BpbUserSpecCtrl = v15;
      CurrentPrcb->BpbRetpolineExitSpecCtrl = v15;
    }
    CurrentPrcb->BpbNmiSpecCtrl = 1;
    if ( ((KiSpeculationFeatures & 0x4000000000LL) != 0 || (KiSpeculationFeatures & 0x8000000000LL) != 0)
      && KiSsbdMsr == 72 )
    {
      CurrentPrcb->BpbNmiSpecCtrl |= 4u;
    }
    if ( (KiSpeculationFeatures & 0x4000) != 0 )
    {
      CurrentPrcb->BpbNmiSpecCtrl |= 2u;
    }
    if ( (KiSpeculationFeatures & 0x2000) != 0 )
    {
      CurrentPrcb->BpbNmiSpecCtrl |= 0x80u;
    }
    if ( (KiSpeculationFeatures & 0x10000) != 0 )
    {
      if ( (KiFeatureSettings & 0x800000) != 0 )
      {
        if ( BYTE12(KiSpeculationFeatures) )
        {
          _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x80000000000000uLL);
          LOBYTE(v4) = CurrentPrcb->BpbFeatures.AllFlags & 0xCF | (16 * (BYTE12(KiSpeculationFeatures) & 3));
          CurrentPrcb->BpbFeatures.AllFlags = v4;
        }
        else if ( (KiSpeculationFeatures & 0x20000) != 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x40000000000000uLL);
          CurrentPrcb->BpbKernelSpecCtrl |= 0x400u;
          CurrentPrcb->BpbRetpolineExitSpecCtrl |= 0x400u;
          CurrentPrcb->BpbUserSpecCtrl |= 0x400u;
          CurrentPrcb->BpbNmiSpecCtrl |= 0x400u;
        }
        else
        {
          _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x20000000000000uLL);
        }
      }
      else
      {
        _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x10000000000000uLL);
      }
    }
    if ( (KiSpeculationFeatures & 0x8000000000LL) != 0 )
    {
LABEL_106:
      if ( (KiSpeculationFeatures & 0x10) != 0 )
      {
        CurrentPrcb->BpbNmiSpecCtrl = 1;
      }
      else if ( (KiSpeculationFeatures & 0x40) != 0 && (KiSpeculationFeatures & 2) != 0 )
      {
        CurrentPrcb->BpbNmiSpecCtrl = 2;
      }
      if ( (KiSpeculationFeatures & 0x4000) != 0 )
      {
        CurrentPrcb->BpbNmiSpecCtrl |= 2u;
      }
      if ( (KiSpeculationFeatures & 0x2000) != 0 )
      {
        CurrentPrcb->BpbNmiSpecCtrl |= 0x80u;
      }
      if ( ((KiSpeculationFeatures & 0x4000000000LL) != 0 || (KiSpeculationFeatures & 0x8000000000LL) != 0)
        && KiSsbdMsr == 72 )
      {
        CurrentPrcb->BpbNmiSpecCtrl |= 4u;
      }
      if ( (KiSpeculationFeatures & 1) == 0 )
      {
        if ( CurrentPrcb->CpuVendor == 1 )
        {
          _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x100000000000000uLL);
        }
        if ( Argument )
        {
          v48 = 0;
          v19 = _InterlockedDecrement(Argument);
          v20 = ~v19 & 0x80000000;
          if ( (v19 & 0x3FFFFFFF) != 0 )
          {
            v21 = 0;
            v22 = 0;
            while ( (*Argument & 0x80000000) != v20 )
            {
              if ( (++v21 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                ++v22;
                if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v22 & 7) == 0 )
                {
                  v4 = *(unsigned int *)Argument;
                  v23 = *Argument & 0x80000000;
                  v48 = *Argument;
                  if ( v23 != v20 )
                  {
                    LODWORD(v3) = v4;
                    v24 = v4;
                    do
                    {
                      v25 = v4 | 0x40000000;
                      v26 = _InterlockedCompareExchange(Argument, v4 | 0x40000000, v3);
                      v4 = v26;
                      if ( v26 == v24 )
                      {
                        v48 = v25;
                        do
                        {
                          KiHaltOnAddress(Argument, &v48, 4LL);
                          v4 = *(unsigned int *)Argument;
                        }
                        while ( (_DWORD)v4 == v25 );
                      }
                      v48 = v4;
                      v3 = (unsigned int)v4;
                      v24 = v4;
                    }
                    while ( (v4 & 0x80000000) != v20 );
                  }
                }
                else
                {
                  HvlNotifyLongSpinWait(v21);
                }
              }
              else
              {
                _mm_pause();
              }
            }
          }
          else
          {
            v48 = _InterlockedExchange(Argument, *((_DWORD *)Argument + 1) | v20);
            if ( (v48 & 0x40000000) != 0 )
            {
              KeWakeAddressAll((__int64)Argument);
            }
          }
        }
        if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
        {
          CurrentPrcb->BpbRetpolineState.AllFlags |= 4u;
          KeExitRetpoline(v4, v3);
        }
        if ( (KiSpeculationFeatures & 2) != 0
          && (KiSpeculationFeatures & 0x4000) == 0
          && !HvlHypervisorConnected
          && ((KiSpeculationFeatures & 0x10) != 0 || (KiSpeculationFeatures & 0x40) != 0) )
        {
          _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x200000000uLL);
          CurrentPrcb->BpbFeatures.AllFlags |= 1u;
        }
        v27 = 0;
        if ( (KiSpeculationFeatures & 2) != 0
          && (KiSpeculationFeatures & 0x40) != 0
          && (KiSpeculationFeatures & 0x10) != 0 )
        {
          v3 = 0x10000000000LL;
          if ( (KiSpeculationFeatures & 0x4000) != 0 || (KiSpeculationFeatures & 0x10000000000LL) != 0 )
          {
            goto LABEL_155;
          }
          CoreProcessorSet = CurrentPrcb->CoreProcessorSet;
          if ( (unsigned int)__popcnt(CoreProcessorSet) == 2 )
          {
            if ( !HvlHypervisorConnected
              || !HvlIsCoreSharingPossible()
              || (HvlpFlags & 2) != 0
              && (HvlpFlags & 0x400000) != 0
              && (v4 = (unsigned int)(HvlpSchedulerType - 1), HvlpSchedulerType != 1)
              && (v4 = (unsigned int)(HvlpSchedulerType - 2), HvlpSchedulerType != 2)
              && ((v4 = (unsigned int)(HvlpSchedulerType - 3), HvlpSchedulerType == 3)
               || HvlpSchedulerType == 4 && (v4 = KeGetCurrentPrcb()->CoreProcessorSet, ((v4 - 1) & v4) != 0)) )
            {
              v29 = CurrentPrcb->GroupIndex + 1;
              _BitScanForward64(&v30, __ROR8__(CoreProcessorSet, v29));
              v50 = v30;
              CurrentPrcb->PairPrcb = (_KPRCB *)KeGetPrcb(*((_DWORD *)qword_140F23608
                                                          + 64 * CurrentPrcb->Group
                                                          + (((_BYTE)v30 + v29) & 0x3Fu)));
              v27 = 1;
              CurrentPrcb->PairRegister = 6;
            }
          }
        }
        v3 = 0x10000000000LL;
LABEL_155:
        if ( (KiFeatureSettings & 0x20) != 0 && (KiSpeculationFeatures & 2) != 0 && (KiSpeculationFeatures & 0x40) != 0
          || (KiSpeculationFeatures & 2) != 0
          && (KiSpeculationFeatures & 0x40) != 0
          && !v27
          && (KiSpeculationFeatures & 0x10000000000LL) == 0
          && HvlHypervisorConnected
          && HvlIsCoreSharingPossible() )
        {
          _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x100000000uLL);
        }
        if ( (KiSpeculationFeatures & 2) != 0
          && (KiSpeculationFeatures & 0x40) != 0
          && (KiSpeculationFeatures & 0x4000) != 0
          && !v27
          && ((unsigned __int64)KiSpeculationFeatures & v3) == 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x80000000000uLL);
        }
        if ( CurrentPrcb->CpuVendor == 1 && (KiSpeculationFeatures & 0x10) == 0 && (KiFeatureSettings & 0x40) == 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x2000000000uLL);
          goto LABEL_87;
        }
        if ( (unsigned int)KiIsBranchConfusionPresent(CurrentPrcb) )
        {
          _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x8000uLL);
          if ( (unsigned int)KiIsBranchConfusionMitigationDesired(CurrentPrcb, &KiSpeculationFeatures) )
          {
            if ( KiIsBranchConfusionMitigationSupported(v31, &KiSpeculationFeatures) )
            {
              goto LABEL_181;
            }
            v32 = 0x200000000000LL;
          }
          else
          {
            v32 = 0x100000000000LL;
          }
          _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, v32);
        }
LABEL_181:
        if ( (KiSpeculationFeatures & 0x8000000) == 0 )
        {
          goto LABEL_188;
        }
        if ( (unsigned int)KiIsTsaMitigationDesired() )
        {
          if ( KiIsTsaMitigationSupported(CurrentPrcb) )
          {
            CurrentPrcb->BpbFeatures.AllFlags |= 0x40u;
LABEL_188:
            if ( (KiSpeculationFeatures & 0x10000) == 0 )
            {
              goto LABEL_197;
            }
            if ( (KiFeatureSettings & 0x800000) != 0 )
            {
              if ( BYTE12(KiSpeculationFeatures) )
              {
                _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x80000000000000uLL);
                CurrentPrcb->BpbFeatures.AllFlags = CurrentPrcb->BpbFeatures.AllFlags & 0xCF | (16
                                                                                              * (BYTE12(KiSpeculationFeatures) & 3));
                goto LABEL_197;
              }
              if ( (KiSpeculationFeatures & 0x20000) != 0 )
              {
                _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x40000000000000uLL);
                CurrentPrcb->BpbKernelSpecCtrl |= 0x400u;
                CurrentPrcb->BpbRetpolineExitSpecCtrl |= 0x400u;
                CurrentPrcb->BpbUserSpecCtrl |= 0x400u;
                CurrentPrcb->BpbNmiSpecCtrl |= 0x400u;
                goto LABEL_197;
              }
              v34 = 0x20000000000000LL;
            }
            else
            {
              v34 = 0x10000000000000LL;
            }
            _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, v34);
LABEL_197:
            if ( (KiSpeculationFeatures & 0x200000) != 0 )
            {
              if ( (KiSpeculationFeatures & 4) != 0 )
              {
                if ( (KiFeatureSettings & 5) == 0
                  && (CurrentPrcb->CpuVendor != 1
                   || (KiSpeculationFeatures & 0x10) != 0
                   || (KiFeatureSettings & 0x40) != 0)
                  && ((unsigned int)KiIsBranchConfusionPresent(CurrentPrcb)
                   && KiIsBranchConfusionMitigationSupported(v36, &KiSpeculationFeatures)
                   && (unsigned int)KiIsBranchConfusionMitigationDesired(CurrentPrcb, &KiSpeculationFeatures)
                   || (KiFeatureSettings & 0x4000000) != 0) )
                {
                  goto LABEL_209;
                }
                v35 = 0x800000000000LL;
              }
              else
              {
                v35 = 0x1000000000000LL;
              }
              _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, v35);
            }
LABEL_209:
            if ( Argument )
            {
              v37 = _InterlockedDecrement(Argument);
              v38 = ~v37 & 0x80000000;
              if ( (v37 & 0x3FFFFFFF) != 0 )
              {
                v39 = 0;
                v40 = 0;
                while ( (*Argument & 0x80000000) != v38 )
                {
                  if ( (++v39 & HvlLongSpinCountMask) == 0
                    && (HvlEnlightenments & 0x40) != 0
                    && KiCheckVpBackingLongSpinWaitHypercall() )
                  {
                    ++v40;
                    if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v40 & 7) == 0 )
                    {
                      v41 = *Argument;
                      v42 = *Argument & 0x80000000;
                      v49 = *Argument;
                      if ( v42 != v38 )
                      {
                        v43 = v41;
                        v44 = v41;
                        do
                        {
                          v45 = v41 | 0x40000000;
                          v41 = _InterlockedCompareExchange(Argument, v41 | 0x40000000, v43);
                          if ( v41 == v44 )
                          {
                            v49 = v45;
                            do
                            {
                              KiHaltOnAddress(Argument, &v49, 4LL);
                              v41 = *Argument;
                            }
                            while ( *Argument == v45 );
                          }
                          v49 = v41;
                          v43 = v41;
                          v44 = v41;
                        }
                        while ( (v41 & 0x80000000) != v38 );
                      }
                    }
                    else
                    {
                      HvlNotifyLongSpinWait(v39);
                    }
                  }
                  else
                  {
                    _mm_pause();
                  }
                }
              }
              else if ( (_InterlockedExchange(Argument, *((_DWORD *)Argument + 1) | v38) & 0x40000000) != 0 )
              {
                KeWakeAddressAll((__int64)Argument);
              }
            }
            KiUpdateSpeculationControl((__int64)KeGetCurrentThread()->ApcState.Process);
            goto LABEL_87;
          }
          v33 = 0x400000000000000LL;
        }
        else
        {
          v33 = 0x200000000000000LL;
        }
        _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, v33);
        goto LABEL_188;
      }
    }
  }
LABEL_87:
  v16 = CurrentPrcb->BpbKernelSpecCtrl;
  CurrentPrcb->BpbCurrentSpecCtrl = v16;
  if ( (_WORD)v16 )
  {
    v4 = 72LL;
    v3 = 0LL;
    __writemsr(0x48u, v16);
  }
  if ( (KiSpeculationFeatures & 0x4000000000LL) != 0 )
  {
    v4 = (unsigned int)KiSsbdMsr;
    if ( KiSsbdMsr != 72 )
    {
      v17 = KiSsbdBit | __readmsr(KiSsbdMsr);
      v3 = HIDWORD(v17);
      __writemsr(KiSsbdMsr, v17);
    }
  }
  KiSetMicrocodeUpdateOptions(v4, v3);
  KiSetVirtualMitigationControl(CurrentPrcb);
  return 0LL;
}
