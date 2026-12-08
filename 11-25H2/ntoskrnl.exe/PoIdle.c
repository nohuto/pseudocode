/*
 * XREFs of PoIdle
 * Callers:
 *     KiIdleLoop
 * Callees:
 *     HalProcessorIdle
 *     KeExecuteVerw
 *     KeIdleSpecCtrl
 *     PpmEventIdleStateChange
 *     PpmIdleExecuteTransition
 *     PpmIdleSelectStates
 *     PpmPerfSetProcessorIdle
 *     PpmResetProcessorIdleAccounting
 *     PpmUpdateProcessorIdleAccounting
 *     PpmWakeClockOwnerIfNeeded
 */

char __fastcall PoIdle(struct _KPRCB *BugCheckParameter4)
{
  char result; // al
  _PPM_IDLE_STATES *IdleStates; // rsi
  _PROC_IDLE_ACCOUNTING *IdleAccounting; // r15
  char i; // r12
  bool v6; // zf
  char v7; // r13
  int TargetState; // edx
  unsigned __int16 v9; // si
  unsigned __int16 BpbCurrentSpecCtrl; // ax
  unsigned __int16 v11; // ax
  _KPRCB *PairPrcb; // rdx
  signed __int16 PairRegister; // tt
  unsigned int v14; // [rsp+60h] [rbp-9h] BYREF
  int v15; // [rsp+64h] [rbp-5h] BYREF
  int v16; // [rsp+68h] [rbp-1h] BYREF
  unsigned int v17; // [rsp+6Ch] [rbp+3h] BYREF
  __int64 v18; // [rsp+70h] [rbp+7h] BYREF
  __int64 v19; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v20[8]; // [rsp+80h] [rbp+17h] BYREF
  int v21; // [rsp+D8h] [rbp+6Fh] BYREF
  char v22; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v23; // [rsp+E8h] [rbp+7Fh] BYREF

  result = dword_140F0CECC;
  v16 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v20[0] = 0LL;
  LOBYTE(v23) = 0;
  v22 = 0;
  v17 = 0;
  v14 = 0;
  LOBYTE(v21) = 0;
  if ( !BYTE5(PpmCurrentProfile[61 * dword_140F0CECC + 25]) )
  {
    IdleStates = BugCheckParameter4->PowerState.IdleStates;
    IdleAccounting = BugCheckParameter4->PowerState.IdleAccounting;
    if ( !IdleStates )
    {
      v15 = 0;
      KeIdleSpecCtrl(BugCheckParameter4, 1, &v15, 0);
      if ( (_WORD)v15 )
      {
        __writemsr(0x48u, 0LL);
      }
      if ( HIWORD(v15) )
      {
        KeExecuteVerw();
      }
      HalProcessorIdle();
    }
    for ( i = 0; ; i = 1 )
    {
      IdleStates->CoordinatedSelection.SelectedStates = 0;
      PpmUpdateProcessorIdleAccounting(&BugCheckParameter4->PowerState.IdleStates);
      IdleStates->UnaccountedTransition = 1;
      PpmPerfSetProcessorIdle((__int64)BugCheckParameter4, (char *)&v21);
      v6 = PpmIdleVetoBias == 0;
      IdleStates->ReasonFlags = 0;
      if ( !v6 && IdleStates->StrictVetoBias )
      {
        v9 = 0;
        if ( (BugCheckParameter4->BpbFeatures.AllFlags & 1) != 0 )
        {
          BpbCurrentSpecCtrl = BugCheckParameter4->BpbCurrentSpecCtrl;
          if ( BpbCurrentSpecCtrl )
          {
            BugCheckParameter4->BpbState.AllFlags |= 1u;
            v9 = BpbCurrentSpecCtrl;
          }
        }
        _m_prefetchw(&BugCheckParameter4->PrcbPad12a[2]);
        if ( (BugCheckParameter4->PairRegister & 4) != 0 )
        {
          if ( (BugCheckParameter4->PrcbPad12a[1] & 1) != 0 )
          {
            v11 = BugCheckParameter4->BpbCurrentSpecCtrl;
            if ( (v11 & 3) == 0 )
            {
              v9 |= 2u;
              BugCheckParameter4->BpbCurrentSpecCtrl = v11 | 2;
              __writemsr(0x48u, v11 | 2u);
            }
          }
          _InterlockedOr16(&BugCheckParameter4->PairRegister, 2u);
          PairPrcb = BugCheckParameter4->PairPrcb;
          _m_prefetchw(&PairPrcb->PrcbPad12a[2]);
          do
          {
            PairRegister = PairPrcb->PairRegister;
          }
          while ( PairRegister != _InterlockedCompareExchange16(
                                    &PairPrcb->PairRegister,
                                    PairRegister & 0xFFE4 | 0xA,
                                    PairRegister) );
        }
        v6 = (BugCheckParameter4->BpbFeatures.AllFlags & 0x40) == 0;
        v21 = v9;
        if ( !v6 )
        {
          HIWORD(v21) = BugCheckParameter4->VerwSelector;
        }
        v15 = v21;
        if ( v9 )
        {
          __writemsr(0x48u, 0LL);
        }
        if ( HIWORD(v21) )
        {
          KeExecuteVerw();
        }
        HalProcessorIdle();
      }
      v7 = v21;
      PpmIdleSelectStates(
        (unsigned __int64)BugCheckParameter4,
        v21,
        (LARGE_INTEGER *)&v18,
        (ULONGLONG *)&v19,
        &v16,
        &v14,
        (int *)&v17,
        v20,
        (bool *)&v22);
      TargetState = IdleStates->TargetState;
      if ( v14 != TargetState )
      {
        IdleStates->OldState = TargetState;
        IdleStates->TargetState = v14;
        PpmEventIdleStateChange(v14, TargetState);
      }
      v6 = IdleAccounting->TotalTransitions++ == -1;
      if ( v6 )
      {
        PpmResetProcessorIdleAccounting(&IdleAccounting->StateCount, v18);
      }
      PpmWakeClockOwnerIfNeeded((__int64)BugCheckParameter4, IdleStates->State[v14].InterruptsEnabled);
      result = PpmIdleExecuteTransition(
                 (ULONG_PTR)BugCheckParameter4,
                 v14,
                 v17,
                 v20[0],
                 v16,
                 v18,
                 v19,
                 v22,
                 v7,
                 i,
                 (char *)&v23);
      if ( !(_BYTE)v23 )
      {
        break;
      }
    }
  }
  return result;
}
