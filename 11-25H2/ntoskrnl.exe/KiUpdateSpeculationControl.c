/*
 * XREFs of KiUpdateSpeculationControl
 * Callers:
 *     KiOptimizeSpecCtrlSettingsWorker
 *     SwapContext
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiFlushCurrentRsb
 *     KiIpiSendRequest
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateSpecCtrlEnhancedIBRS
 *     KiUpdateStibpPairing
 *     memset_0
 */

__int16 __fastcall KiUpdateSpeculationControl(__int64 a1)
{
  _KPRCB *v1; // rax
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 v4; // r12
  unsigned __int16 BpbCurrentSpecCtrl; // dx
  char v6; // r13
  __int64 v7; // r9
  unsigned int v8; // ebx
  __int16 v9; // r10
  _WORD *p_BpbKernelSpecCtrl; // r14
  unsigned __int16 *p_BpbRetpolineExitSpecCtrl; // r11
  unsigned __int16 v12; // dx
  __int64 v13; // r8
  unsigned __int64 TrappedSecurityDomain; // r10
  char v15; // cl
  BOOL v16; // r9d
  unsigned __int16 v17; // dx
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // dx
  __int64 v20; // r8
  unsigned __int16 v21; // di
  int updated; // r14d
  unsigned __int16 v23; // r9
  struct _KPRCB *v24; // rcx
  _DWORD *SchedulerAssist; // r8
  struct _KPRCB *v26; // rcx
  _DWORD *v27; // r8
  unsigned __int8 CurrentIrql; // r14
  _KPRCB *PairPrcb; // rdi
  unsigned int v30; // r8d
  __int64 v31; // rcx
  __int64 *v32; // rdx
  __int64 v33; // rcx
  signed __int16 PairRegister; // ax
  signed __int16 v35; // tt
  __int64 v36; // rdx
  int v37; // ett
  bool v38; // zf
  _KPRCB_BPB_STATE v39; // ax
  unsigned __int16 v40; // cx
  bool v41; // cf
  __int64 v42; // rdx
  int v43; // ett
  __int16 v44; // ax
  _KPRCB_BPB_STATE v45; // ax
  _KPRCB_BPB_STATE v46; // ax
  _KPRCB_BPB_STATE v47; // ax
  unsigned __int16 BpbRetpolineExitSpecCtrl; // ax
  bool v50; // [rsp+30h] [rbp-D0h]
  unsigned __int16 v51; // [rsp+32h] [rbp-CEh]
  char v52; // [rsp+38h] [rbp-C8h]
  int v53; // [rsp+40h] [rbp-C0h]
  int v54; // [rsp+44h] [rbp-BCh]
  __int64 v55; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v56; // [rsp+60h] [rbp-A0h]
  __int128 v57; // [rsp+68h] [rbp-98h] BYREF
  __int64 v58; // [rsp+78h] [rbp-88h]
  __int64 (__fastcall *v59)(); // [rsp+80h] [rbp-80h]
  __int64 v60; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v61[33]; // [rsp+98h] [rbp-68h] BYREF

  LOWORD(v1) = 0;
  CurrentPrcb = KeGetCurrentPrcb();
  v55 = KiSpeculationFeatures;
  if ( (KiSpeculationFeatures & 0x1000000000LL) == 0 )
  {
    return (__int16)v1;
  }
  _disable();
  CurrentPrcb->BpbState.AllFlags &= 0xFF01u;
  v4 = *(_QWORD *)(a1 + 1888);
  v53 = *(_DWORD *)(a1 + 1532) & 0x400000;
  if ( !v53 )
  {
    v4 = 1LL;
  }
  if ( (KiSpeculationFeatures & 0x8000000000000LL) != 0 )
  {
    if ( v4 )
    {
      CurrentPrcb->BpbState.AllFlags |= 0x200u;
    }
    else
    {
      CurrentPrcb->BpbState.AllFlags &= ~0x200u;
    }
  }
  if ( (v55 & 1) == 0 )
  {
    BpbCurrentSpecCtrl = CurrentPrcb->BpbCurrentSpecCtrl;
    v6 = 0;
    v51 = BpbCurrentSpecCtrl;
    v50 = 0;
    v7 = v55 & 0x20000000000LL;
    if ( (v55 & 0x20000000000LL) != 0 && (CurrentPrcb->BpbRetpolineState.AllFlags & 3) == 1 )
    {
      BpbCurrentSpecCtrl = CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl;
      v6 = 1;
      v51 = BpbCurrentSpecCtrl;
      v50 = (CurrentPrcb->PrcbPad12a[1] & 0x100000) != 0;
    }
    v8 = 0;
    if ( (v55 & 0x4000000000LL) != 0 && KiSsbdMsr == 72 )
    {
      v9 = 4;
      v51 = BpbCurrentSpecCtrl | 4;
    }
    else
    {
      v9 = 0;
    }
    p_BpbKernelSpecCtrl = &CurrentPrcb->BpbKernelSpecCtrl;
    p_BpbRetpolineExitSpecCtrl = &CurrentPrcb->BpbRetpolineExitSpecCtrl;
    CurrentPrcb->BpbKernelSpecCtrl = v9;
    CurrentPrcb->BpbUserSpecCtrl = v9;
    v12 = v9;
    CurrentPrcb->BpbRetpolineExitSpecCtrl = v9;
    if ( (v55 & 0x2000) != 0 )
    {
      v12 = v9 | 0x80;
      *p_BpbKernelSpecCtrl = v9 | 0x80;
      *p_BpbRetpolineExitSpecCtrl = v9 | 0x80;
      v9 |= 0x80u;
    }
    if ( (v55 & 0x80000000000LL) != 0 )
    {
      v9 |= 2u;
      v12 |= 2u;
      *p_BpbKernelSpecCtrl = v9;
      *p_BpbRetpolineExitSpecCtrl = v12;
    }
    if ( (v55 & 0x40000000000000LL) != 0 )
    {
      *p_BpbKernelSpecCtrl = v9 | 0x400;
      *p_BpbRetpolineExitSpecCtrl = v12 | 0x400;
    }
    v13 = v55;
    TrappedSecurityDomain = CurrentPrcb->TrappedSecurityDomain;
    v15 = v55;
    v56 = TrappedSecurityDomain;
    v52 = v55;
    v54 = *(_DWORD *)(a1 + 1532) & 0x800000;
    if ( (v55 & 0x2000000000LL) != 0 )
    {
      if ( !v4 )
      {
LABEL_17:
        v16 = 0;
        goto LABEL_18;
      }
LABEL_54:
      v16 = 0;
      if ( (v55 & 0x8000000000LL) != 0 )
      {
        CurrentPrcb->BpbRetpolineExitSpecCtrl |= 4u;
        CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl |= 4u;
        CurrentPrcb->BpbKernelSpecCtrl |= 4u;
        v17 = v51 | 4;
LABEL_19:
        if ( (v55 & 0x42) == 0x42 && ((v55 & 0x100000000LL) != 0 || (*(_DWORD *)(a1 + 1872) & 0x40000000) != 0) )
        {
          CurrentPrcb->BpbUserSpecCtrl |= 2u;
          if ( (v55 & 0x20000000000LL) != 0 && (PEPROCESS)a1 != PsInitialSystemProcess )
          {
            CurrentPrcb->BpbKernelSpecCtrl |= 2u;
          }
        }
        if ( (v55 & 0x80000000000LL) != 0 )
        {
          CurrentPrcb->BpbUserSpecCtrl |= 2u;
        }
        if ( (v55 & 0x8000000000LL) != 0 && (*(_DWORD *)(a1 + 1876) & 0x2000) != 0 )
        {
          CurrentPrcb->BpbUserSpecCtrl |= 4u;
        }
        if ( (v55 & 0x40000000000000LL) != 0 )
        {
          CurrentPrcb->BpbUserSpecCtrl |= 0x400u;
        }
        if ( TrappedSecurityDomain && TrappedSecurityDomain != v4 && TrappedSecurityDomain != *(_QWORD *)(a1 + 1896) )
        {
          if ( (v17 & 1) != 0 )
          {
            if ( (v55 & 0x100000000000000LL) != 0 )
            {
              goto LABEL_105;
            }
            if ( (v55 & 2) != 0 )
            {
              v13 = v55;
              if ( (CurrentPrcb->PairRegister & 4) != 0 )
              {
                v15 = v55;
LABEL_104:
                v52 = v15;
                goto LABEL_105;
              }
              if ( (v55 & 0x20000000000LL) != 0 && (CurrentPrcb->BpbRetpolineState.AllFlags & 1) == 0 )
              {
                v17 &= 4u;
                v15 = v55;
                goto LABEL_104;
              }
              v15 = v55;
              v52 = v55;
              if ( (v55 & 0x40) != 0 )
              {
                v17 = v17 & 4 | 2;
              }
            }
            else
            {
              v17 &= 4u;
            }
LABEL_105:
            if ( (v17 & 1) == 0 )
            {
              LOBYTE(v16) = 1;
              v6 = 1;
              goto LABEL_27;
            }
LABEL_106:
            v16 = v50;
            v39.AllFlags = CurrentPrcb->BpbState.AllFlags | 4;
            CurrentPrcb->BpbState = v39;
            if ( (v15 & 8) == 0 )
            {
              CurrentPrcb->BpbState.AllFlags = v39.AllFlags | 0x20;
            }
LABEL_27:
            v18 = v17 | 0x80;
            if ( (v13 & 0x2000) == 0 )
            {
              v18 = v17;
            }
            v19 = v18 | 2;
            if ( (v13 & 0x80000000000LL) == 0 )
            {
              v19 = v18;
            }
            v20 = v13 & 0x40000000000000LL;
            v21 = v19 | 0x400;
            if ( !v20 )
            {
              v21 = v19;
            }
            if ( v16 )
            {
              __writemsr(0x49u, 1uLL);
              if ( (v52 & 8) == 0 )
              {
                KiFlushCurrentRsb(73, 0, v20, v16);
                TrappedSecurityDomain = v56;
              }
              v44 = CurrentPrcb->BpbState.AllFlags & 0xFFFB;
              CurrentPrcb->TrappedSecurityDomain = 0LL;
              CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl = v21;
              CurrentPrcb->BpbState.AllFlags = v44 & 0xFFDF;
              CurrentPrcb->BpbTrappedBpbState.AllFlags &= 0xFFAFu;
            }
            LOWORD(v1) = CurrentPrcb->PairRegister;
            updated = 0;
            v23 = v21;
            if ( ((unsigned __int8)v1 & 4) == 0 )
            {
LABEL_35:
              if ( v23 != CurrentPrcb->BpbCurrentSpecCtrl )
              {
                LOWORD(v1) = v23;
                CurrentPrcb->BpbCurrentSpecCtrl = v23;
                __writemsr(0x48u, v23);
              }
              if ( v6 )
              {
                CurrentPrcb->BpbRetpolineState.AllFlags |= 2u;
              }
              _mm_lfence();
              v24 = KeGetCurrentPrcb();
              SchedulerAssist = v24->SchedulerAssist;
              if ( SchedulerAssist )
              {
                _m_prefetchw(SchedulerAssist);
                LODWORD(v1) = *SchedulerAssist;
                do
                {
                  v36 = (unsigned int)v1;
                  LODWORD(v36) = (unsigned int)v1 & 0xFFDFFFFF;
                  v37 = (int)v1;
                  LODWORD(v1) = _InterlockedCompareExchange(
                                  SchedulerAssist,
                                  (unsigned int)v1 & 0xFFDFFFFF,
                                  (signed __int32)v1);
                }
                while ( v37 != (_DWORD)v1 );
                if ( ((unsigned int)v1 & 0x200000) != 0 )
                {
                  LOWORD(v1) = KiRemoveSystemWorkPriorityKick(v24, v36, SchedulerAssist);
                }
              }
              _enable();
              if ( !updated )
              {
                return (__int16)v1;
              }
              memset_0(v61, 0, 0x100uLL);
              CurrentIrql = KeGetCurrentIrql();
              __writecr8(0xCuLL);
              if ( KiIrqlFlags )
              {
                KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
              }
              PairPrcb = CurrentPrcb->PairPrcb;
              v60 = 2097153LL;
              memset_0(v61, 0, 0x100uLL);
              v30 = *((_DWORD *)KiGlobalState + PairPrcb->Number) & 0x3F;
              v31 = *((_DWORD *)KiGlobalState + PairPrcb->Number) >> 6;
              if ( (_DWORD)v31 )
              {
                if ( WORD1(v60) <= (unsigned int)v31 )
                {
                  goto LABEL_60;
                }
                LOWORD(v60) = v31 + 1;
              }
              v32 = &v61[v31];
              v33 = *v32;
              _bittestandset64(&v33, v30);
              *v32 = v33;
LABEL_60:
              v59 = KiSynchronizeStibpPairingTarget;
              v58 = 0LL;
              v57 = 0LL;
              KiIpiSendRequest((__int64)KeGetCurrentPrcb(), 0, (char *)&v60, &v57, 5LL);
              while ( CurrentPrcb->PacketBarrier )
              {
                if ( (++v8 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v8);
                }
                else
                {
                  _mm_pause();
                }
              }
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
              }
              LOWORD(v1) = CurrentIrql;
              __writecr8(CurrentIrql);
              return (__int16)v1;
            }
            v1 = CurrentPrcb->PairPrcb;
            if ( TrappedSecurityDomain == v4 )
            {
              LOWORD(v1) = v1->PairRegister;
              if ( ((unsigned __int8)v1 & 1) != 0 )
              {
                CurrentPrcb->BpbUserSpecCtrl &= ~2u;
                if ( (v55 & 0x20000000000LL) != 0 )
                {
                  CurrentPrcb->BpbKernelSpecCtrl &= ~2u;
                }
              }
              else
              {
                CurrentPrcb->BpbUserSpecCtrl |= 2u;
                if ( (v55 & 0x20000000000LL) != 0 )
                {
                  CurrentPrcb->BpbKernelSpecCtrl |= 2u;
                }
              }
            }
            else
            {
              _InterlockedOr16(&CurrentPrcb->PairRegister, 2u);
            }
            if ( v4 )
            {
              if ( !v54 )
              {
                goto LABEL_35;
              }
              _m_prefetchw(&CurrentPrcb->PrcbPad12a[2]);
              PairRegister = CurrentPrcb->PairRegister;
              do
              {
                v35 = PairRegister;
                PairRegister = _InterlockedCompareExchange16(
                                 &CurrentPrcb->PairRegister,
                                 PairRegister | 0x100,
                                 PairRegister);
              }
              while ( v35 != PairRegister );
              updated = PairRegister & 1;
              if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
              {
                BpbRetpolineExitSpecCtrl = CurrentPrcb->BpbRetpolineExitSpecCtrl;
                if ( (BpbRetpolineExitSpecCtrl & 3) == 0 )
                {
                  CurrentPrcb->BpbRetpolineExitSpecCtrl = BpbRetpolineExitSpecCtrl | 2;
                }
                LOWORD(v1) = CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl;
                if ( ((unsigned __int8)v1 & 3) == 0 )
                {
                  LOWORD(v1) = (unsigned __int16)v1 | 2;
                  CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl = (unsigned __int16)v1;
                }
                if ( (CurrentPrcb->BpbRetpolineState.AllFlags & 1) == 0 || (v21 & 3) != 0 )
                {
                  goto LABEL_113;
                }
              }
              else
              {
                LOWORD(v1) = CurrentPrcb->BpbKernelSpecCtrl;
                if ( ((unsigned __int8)v1 & 3) == 0 )
                {
                  LOWORD(v1) = (unsigned __int16)v1 | 2;
                  CurrentPrcb->BpbKernelSpecCtrl = (unsigned __int16)v1;
                }
                if ( (v21 & 3) != 0 )
                {
                  goto LABEL_113;
                }
              }
              v23 = v21 | 2;
            }
            else
            {
              updated = KiUpdateStibpPairing(a1);
              v40 = CurrentPrcb->BpbRetpolineExitSpecCtrl;
              CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl ^= ((unsigned __int8)v40 ^ (unsigned __int8)CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl) & 3;
              if ( (v55 & 0x20000000000LL) != 0 && (CurrentPrcb->BpbRetpolineState.AllFlags & 1) != 0 )
              {
                v41 = (v40 & 3) != 0;
              }
              else
              {
                v41 = (CurrentPrcb->PrcbPad12a[3] & 3) != 0;
              }
              v6 = 1;
              LOWORD(v1) = v41 ? 2 : 0;
              v23 = (unsigned __int16)v1 | v21 & 0xFFFC;
              if ( v53 )
              {
                goto LABEL_35;
              }
            }
LABEL_113:
            _InterlockedOr16(&CurrentPrcb->PairRegister, 2u);
            goto LABEL_35;
          }
          if ( (v55 & 0x2000000000LL) != 0
            || (v55 & 0x10) != 0
            || (v55 & 0x20000000000LL) != 0 && (CurrentPrcb->BpbRetpolineState.AllFlags & 2) == 0 )
          {
            goto LABEL_106;
          }
        }
        v16 = v50;
        goto LABEL_27;
      }
LABEL_18:
      v17 = v51;
      CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl &= ~4u;
      goto LABEL_19;
    }
    if ( !v4 )
    {
      if ( (v55 & 2) != 0 )
      {
        if ( (v55 & 0x40) != 0 )
        {
          *p_BpbRetpolineExitSpecCtrl |= 2u;
          v38 = v7 == 0;
          v16 = 0;
          if ( v38 )
          {
            *p_BpbKernelSpecCtrl |= 2u;
          }
          goto LABEL_18;
        }
        if ( (v55 & 0x10) != 0 )
        {
          *p_BpbRetpolineExitSpecCtrl |= 1u;
          v38 = v7 == 0;
          v16 = 0;
          if ( v38 )
          {
            *p_BpbKernelSpecCtrl |= 1u;
          }
          goto LABEL_18;
        }
      }
      goto LABEL_17;
    }
    if ( (v55 & 0x300000008000LL) == 0x8000 || (v55 & 0x1800000200000LL) == 0x200000 )
    {
      v45.AllFlags = CurrentPrcb->BpbState.AllFlags | 8;
      CurrentPrcb->BpbState = v45;
      if ( (v55 & 8) == 0 )
      {
        CurrentPrcb->BpbState.AllFlags = v45.AllFlags | 2;
      }
      if ( (v55 & 2) != 0 )
      {
        if ( (v55 & 0x40) != 0 )
        {
          *p_BpbRetpolineExitSpecCtrl |= 2u;
          if ( !v7 )
          {
            *p_BpbKernelSpecCtrl |= 2u;
          }
        }
        else if ( (v55 & 0x10) != 0 )
        {
          *p_BpbRetpolineExitSpecCtrl |= 1u;
          if ( !v7 )
          {
            *p_BpbKernelSpecCtrl |= 1u;
          }
        }
      }
      goto LABEL_52;
    }
    if ( (v55 & 0x10) != 0 )
    {
      *p_BpbRetpolineExitSpecCtrl |= 1u;
      if ( !v7 )
      {
        *p_BpbKernelSpecCtrl |= 1u;
      }
      if ( (v55 & 0x20) == 0 )
      {
        CurrentPrcb->BpbState.AllFlags |= 2u;
      }
LABEL_52:
      if ( (CurrentPrcb->BpbFeatures.AllFlags & 0x30) != 0 )
      {
        CurrentPrcb->BpbState.AllFlags |= 0x80u;
      }
      goto LABEL_54;
    }
    if ( (v55 & 0x42) == 0x42 )
    {
      *p_BpbRetpolineExitSpecCtrl |= 2u;
      if ( v7 )
      {
LABEL_146:
        v46.AllFlags = CurrentPrcb->BpbState.AllFlags | 0x10;
        CurrentPrcb->BpbState = v46;
        if ( (v55 & 0x20) != 0 )
        {
          if ( (v55 & 8) == 0 )
          {
            CurrentPrcb->BpbState.AllFlags = v46.AllFlags | 0x40;
          }
        }
        else
        {
          CurrentPrcb->BpbState.AllFlags = v46.AllFlags | 2;
        }
        goto LABEL_52;
      }
      *p_BpbKernelSpecCtrl |= 2u;
    }
    else if ( v7 )
    {
      goto LABEL_146;
    }
    v47.AllFlags = CurrentPrcb->BpbState.AllFlags | 8;
    CurrentPrcb->BpbState = v47;
    if ( (v55 & 8) == 0 )
    {
      CurrentPrcb->BpbState.AllFlags = v47.AllFlags | 2;
    }
    goto LABEL_52;
  }
  LOWORD(v1) = KiUpdateSpecCtrlEnhancedIBRS((__int64)CurrentPrcb, a1);
  v26 = KeGetCurrentPrcb();
  v27 = v26->SchedulerAssist;
  if ( v27 )
  {
    _m_prefetchw(v27);
    LODWORD(v1) = *v27;
    do
    {
      v42 = (unsigned int)v1;
      LODWORD(v42) = (unsigned int)v1 & 0xFFDFFFFF;
      v43 = (int)v1;
      LODWORD(v1) = _InterlockedCompareExchange(v27, (unsigned int)v1 & 0xFFDFFFFF, (signed __int32)v1);
    }
    while ( v43 != (_DWORD)v1 );
    if ( ((unsigned int)v1 & 0x200000) != 0 )
    {
      LOWORD(v1) = KiRemoveSystemWorkPriorityKick(v26, v42, v27);
    }
  }
  _enable();
  return (__int16)v1;
}
