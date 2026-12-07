/*
 * XREFs of KiUpdateStibpPairing
 * Callers:
 *     KePrepareToDispatchVirtualProcessor
 *     KiApcInterrupt
 *     KiBoundFault
 *     KiChainedDispatch
 *     KiControlProtectionFault
 *     KiCopyCounters
 *     KiDpcInterrupt
 *     KiExceptionDispatch
 *     KiFastFailDispatch
 *     KiHvInterruptDispatch
 *     KiInterruptDispatch
 *     KiInterruptDispatchNoEOI
 *     KiInterruptDispatchNoLock
 *     KiInterruptDispatchNoLockNoEtw
 *     KiInvalidOpcodeFault
 *     KiIpiInterrupt
 *     KiPageFault
 *     KiRestoreSetContextState
 *     KiSpuriousDispatchNoEOI
 *     KiSwInterrupt
 *     KiSystemCall64
 *     KiUpdateSpeculationControl
 *     KiVirtualizationException
 *     KiVmbusInterruptDispatch
 *     KxIsrLinkage
 *     KxMcheckAlternateReturn
 *     KxStartUserThread
 *     NtCallEnclave
 *     NtContinueEx
 *     NtRaiseException
 * Callees:
 *     KiFlushCurrentRsb
 */

__int64 __fastcall KiUpdateStibpPairing(__int64 Process)
{
  int v1; // edx
  int v2; // r9d
  struct _KPRCB *CurrentPrcb; // rbx
  unsigned int v4; // edi
  int v5; // r12d
  int v6; // ebp
  int v7; // esi
  int v8; // r11d
  __int64 v9; // r15
  _KPRCB *PairPrcb; // r14
  int v11; // eax
  int v12; // r13d
  int v13; // esi
  _KPRCB_BPB_STATE v14; // ax
  signed __int16 PairRegister; // ax
  signed __int16 v16; // tt
  signed __int16 v17; // r10
  __int64 TrappedSecurityDomain; // rax
  int v19; // r9d
  signed __int16 v20; // ax
  volatile signed __int16 *p_PairRegister; // rdx
  unsigned __int16 BpbKernelSpecCtrl; // dx
  signed __int16 v24; // dx
  __int16 v25; // cx
  signed __int16 v26; // cx
  signed __int16 v27; // tt
  signed __int16 v28; // ax
  signed __int16 v29; // tt
  signed __int16 v30; // ax
  volatile signed __int16 v31; // tt
  int v32; // [rsp+50h] [rbp+8h]

  CurrentPrcb = KeGetCurrentPrcb();
  v4 = 0;
  v5 = 0;
  v6 = 1;
  if ( !Process )
  {
    v6 = 0;
    Process = (__int64)KeGetCurrentThread()->Process;
  }
  v7 = *(_DWORD *)(Process + 1532);
  v8 = 0;
  v9 = *(_QWORD *)(Process + 1888);
  PairPrcb = CurrentPrcb->PairPrcb;
  v11 = v7 & 0x400000;
  v32 = 0;
  v12 = v7 & 0x800000;
  v13 = v7 & 0xC00000;
  if ( v6 )
  {
    if ( v11 && CurrentPrcb->TrappedSecurityDomain )
    {
      __writemsr(0x49u, 1uLL);
      if ( (KiSpeculationFeatures & 8) == 0 )
      {
        KiFlushCurrentRsb(73, 0, 1, v2);
        CurrentPrcb->BpbState.AllFlags &= ~0x20u;
        CurrentPrcb->BpbTrappedBpbState.AllFlags &= ~0x40u;
      }
      CurrentPrcb->BpbState.AllFlags &= ~4u;
      _InterlockedOr16(&PairPrcb->PairRegister, 0x20u);
      CurrentPrcb->TrappedSecurityDomain = v9;
      CurrentPrcb->BpbRetpolineState.AllFlags |= 2u;
      v5 = 1;
      CurrentPrcb->BpbTrappedBpbState.AllFlags &= ~0x10u;
      v8 = 1;
      v32 = 1;
    }
  }
  else
  {
    if ( v9 != CurrentPrcb->TrappedSecurityDomain )
    {
      _InterlockedOr16(&PairPrcb->PairRegister, 0x20u);
      CurrentPrcb->TrappedSecurityDomain = v9;
      v5 = 1;
      CurrentPrcb->BpbState.AllFlags |= 4u;
      if ( (KiSpeculationFeatures & 8) == 0 )
      {
        CurrentPrcb->BpbState.AllFlags |= 0x20u;
      }
    }
    v14.0 = ($D0BDAFF3B03FD62472FDEF8CE1200EC8)CurrentPrcb->BpbState;
    if ( (*(_BYTE *)&v14.0 & 4) != 0 )
    {
      v1 = 0;
      LODWORD(Process) = 73;
      __writemsr(0x49u, 1uLL);
      CurrentPrcb->BpbState.AllFlags &= ~4u;
      v14.0 = ($D0BDAFF3B03FD62472FDEF8CE1200EC8)CurrentPrcb->BpbState;
    }
    if ( (*(_BYTE *)&v14.0 & 0x20) != 0 )
    {
      KiFlushCurrentRsb(Process, v1, 1, v2);
      v8 = 0;
      CurrentPrcb->BpbState.AllFlags &= ~0x20u;
    }
  }
  if ( v13 == 0x400000 )
  {
    _m_prefetchw(&CurrentPrcb->PrcbPad12a[2]);
    PairRegister = CurrentPrcb->PairRegister;
    if ( v6 )
    {
      do
      {
        v27 = PairRegister;
        PairRegister = _InterlockedCompareExchange16(&CurrentPrcb->PairRegister, PairRegister & 0xFEFD, PairRegister);
      }
      while ( v27 != PairRegister );
    }
    else
    {
      do
      {
        v16 = PairRegister;
        PairRegister = _InterlockedCompareExchange16(&CurrentPrcb->PairRegister, PairRegister & 0xFEFD, PairRegister);
      }
      while ( v16 != PairRegister );
    }
    LOBYTE(v17) = PairRegister;
  }
  else
  {
    if ( v12 )
    {
      v17 = CurrentPrcb->PairRegister;
    }
    else
    {
      do
      {
        v30 = CurrentPrcb->PairRegister;
        v17 = v30 & 0xFEFD | 2;
      }
      while ( v30 != _InterlockedCompareExchange16(&CurrentPrcb->PairRegister, v17, v30) );
    }
    v9 = 2LL;
  }
  TrappedSecurityDomain = PairPrcb->TrappedSecurityDomain;
  v19 = 0;
  if ( !TrappedSecurityDomain && (v17 & 0x10) != 0 )
  {
    TrappedSecurityDomain = 1LL;
    _InterlockedOr16(&CurrentPrcb->PairRegister, 2u);
  }
  if ( v9 == TrappedSecurityDomain || (v17 & 8) != 0 )
  {
    do
    {
      v24 = PairPrcb->PairRegister;
      v25 = 17;
      if ( !v9 )
      {
        v25 = 1;
      }
      v26 = PairPrcb->PairRegister & 0xFFEF | v25;
      if ( (v17 & 1) == 0 )
      {
        v26 |= 2u;
      }
    }
    while ( (v26 & 0x100) == 0 && v26 != v24 && v24 != _InterlockedCompareExchange16(&PairPrcb->PairRegister, v26, v24) );
    v8 = v32;
    if ( (v24 & 0x100) != 0 )
    {
      TrappedSecurityDomain = 1LL;
    }
    else
    {
      TrappedSecurityDomain = PairPrcb->TrappedSecurityDomain;
      if ( !TrappedSecurityDomain && (v17 & 0x10) != 0 )
      {
        TrappedSecurityDomain = 1LL;
        _InterlockedOr16(&CurrentPrcb->PairRegister, 2u);
      }
    }
  }
  if ( TrappedSecurityDomain != v9 && (v17 & 8) == 0 || v12 || TrappedSecurityDomain == 1 )
  {
    do
    {
      v20 = PairPrcb->PairRegister;
    }
    while ( (((unsigned __int8)v20 | (unsigned __int8)v17) & 1) != 0
         && v20 != _InterlockedCompareExchange16(&PairPrcb->PairRegister, v20 & 0xFFEC | 2, v20) );
    CurrentPrcb->BpbUserSpecCtrl |= 2u;
    if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
    {
      CurrentPrcb->BpbKernelSpecCtrl |= 2u;
    }
  }
  else
  {
    CurrentPrcb->BpbUserSpecCtrl &= ~2u;
    if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
    {
      CurrentPrcb->BpbKernelSpecCtrl &= ~2u;
    }
    v19 = 1;
  }
  p_PairRegister = &PairPrcb->PairRegister;
  if ( v5 )
  {
    do
    {
      v31 = *p_PairRegister;
    }
    while ( v31 != _InterlockedCompareExchange16(p_PairRegister, *p_PairRegister & 0xFFDD | 2, *p_PairRegister) );
  }
  if ( !v19 )
  {
    if ( v12 )
    {
      _m_prefetchw(&CurrentPrcb->PrcbPad12a[2]);
      v28 = CurrentPrcb->PairRegister;
      do
      {
        v29 = v28;
        v28 = _InterlockedCompareExchange16(&CurrentPrcb->PairRegister, v28 | 0x100, v28);
      }
      while ( v29 != v28 );
      if ( (v28 & 1) != 0 && v6 )
      {
        v4 = 1;
      }
    }
  }
  BpbKernelSpecCtrl = CurrentPrcb->BpbKernelSpecCtrl;
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
  {
    BpbKernelSpecCtrl = CurrentPrcb->BpbRetpolineExitSpecCtrl;
  }
  if ( !v9 )
  {
    if ( (v17 & 0x10) == 0 )
    {
      BpbKernelSpecCtrl &= 0xFFFCu;
      CurrentPrcb->BpbRetpolineExitSpecCtrl = BpbKernelSpecCtrl;
      if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
      {
        CurrentPrcb->BpbKernelSpecCtrl &= ~2u;
      }
      else
      {
        CurrentPrcb->BpbKernelSpecCtrl = BpbKernelSpecCtrl;
      }
      CurrentPrcb->BpbUserSpecCtrl &= ~2u;
      goto LABEL_42;
    }
    BpbKernelSpecCtrl = BpbKernelSpecCtrl & 0xFFFC | 2;
    goto LABEL_75;
  }
  if ( (BpbKernelSpecCtrl & 3) == 0 )
  {
    BpbKernelSpecCtrl = BpbKernelSpecCtrl & 0xFFFC | 1;
    CurrentPrcb->BpbRetpolineExitSpecCtrl = BpbKernelSpecCtrl;
    if ( (KiSpeculationFeatures & 0x20000000000LL) == 0 )
    {
LABEL_75:
      CurrentPrcb->BpbKernelSpecCtrl = BpbKernelSpecCtrl;
    }
  }
LABEL_42:
  if ( v8 )
  {
    CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl = BpbKernelSpecCtrl;
    CurrentPrcb->BpbTrappedBpbState.AllFlags &= ~0x10u;
  }
  return v4;
}
