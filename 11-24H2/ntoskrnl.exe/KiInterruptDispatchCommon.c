/*
 * XREFs of KiInterruptDispatchCommon
 * Callers:
 *     IopPassiveInterruptWorker
 *     KeDispatchSecondaryInterrupt
 * Callees:
 *     __security_check_cookie
 *     HalpReleaseHighLevelLock
 *     IoProcessPassiveInterrupts
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KiDisconnectInterruptInternal
 *     KiDisconnectSecondaryInterruptInternal
 *     KiGetInterruptObjectFromVector
 *     KiInvokeInterruptServiceRoutine
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDisconnectList
 *     KiProcessPendingDisconnect
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 */

char __fastcall KiInterruptDispatchCommon(int a1, unsigned int a2, char a3, struct _LIST_ENTRY *a4, int *a5)
{
  int v5; // r12d
  int v6; // r13d
  struct _LIST_ENTRY *v9; // r15
  char v10; // bp
  __int64 v11; // rbp
  KSPIN_LOCK *v12; // rdi
  unsigned __int8 v13; // si
  struct _KINTERRUPT *v14; // r11
  struct _KINTERRUPT *InterruptObjectFromVector; // rdi
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int16 Group; // ax
  int v18; // edx
  struct _KINTERRUPT *p_Blink; // rbx
  struct _LIST_ENTRY *Flink; // rbx
  char v21; // r14
  unsigned int v22; // r12d
  int v23; // edx
  struct _LIST_ENTRY *v24; // rbp
  _DWORD **DisconnectData; // rbx
  int v27; // eax
  _LIST_ENTRY *p_InterruptListEntry; // rdi
  struct _LIST_ENTRY *Blink; // rax
  bool v30; // [rsp+20h] [rbp-A8h]
  char v31; // [rsp+21h] [rbp-A7h]
  int Vector; // [rsp+28h] [rbp-A0h]
  volatile signed __int64 *SpinLock; // [rsp+30h] [rbp-98h]
  _KINTERRUPT_MODE Mode; // [rsp+3Ch] [rbp-8Ch]
  unsigned __int8 CurrentIrql; // [rsp+40h] [rbp-88h]
  _GROUP_AFFINITY Affinity; // [rsp+50h] [rbp-78h] BYREF
  __int128 v39; // [rsp+60h] [rbp-68h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+70h] [rbp-58h] BYREF

  v5 = a1;
  v6 = 0;
  v39 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v9 = (struct _LIST_ENTRY *)&v39;
  v31 = 0;
  if ( a4 )
  {
    v9 = a4;
  }
  v30 = 0;
  Vector = 0;
  v10 = 0;
  v9->Blink = v9;
  v9->Flink = v9;
  PreviousAffinity = 0LL;
  if ( a1 )
  {
    v11 = a2 - 256;
    v12 = (KSPIN_LOCK *)(48 * v11 + KiGlobalSecondaryIDT);
    SpinLock = (volatile signed __int64 *)v12;
    v13 = KeGetCurrentIrql();
    __writecr8(0xCuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v13, 12);
    }
    KxAcquireSpinLock(v12);
    v14 = 0LL;
    InterruptObjectFromVector = 0LL;
    if ( (unsigned int)v11 < 0x100 )
    {
      _mm_lfence();
      InterruptObjectFromVector = *(struct _KINTERRUPT **)(48 * v11 + KiGlobalSecondaryIDT + 40);
    }
    v10 = 0;
  }
  else
  {
    SpinLock = 0LL;
    CurrentPrcb = KeGetCurrentPrcb();
    Affinity = 0LL;
    Group = CurrentPrcb->Group;
    LOBYTE(CurrentPrcb) = CurrentPrcb->GroupIndex;
    Affinity.Group = Group;
    Affinity.Mask = 1LL << (char)CurrentPrcb;
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    v13 = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v18) = 15;
      KiRaiseIrqlProcessIrqlFlags(v13, v18);
    }
    InterruptObjectFromVector = (struct _KINTERRUPT *)KiGetInterruptObjectFromVector(a2);
  }
  if ( InterruptObjectFromVector )
  {
    ++InterruptObjectFromVector->ActiveCount;
    p_Blink = InterruptObjectFromVector;
    if ( (a3 & 1) == 0 )
    {
      goto LABEL_20;
    }
    while ( p_Blink->SynchronizeIrql != (_BYTE)v14 )
    {
      Flink = p_Blink->InterruptListEntry.Flink;
      if ( !Flink )
      {
        goto LABEL_18;
      }
      p_Blink = (struct _KINTERRUPT *)&Flink[-1].Blink;
      if ( p_Blink == InterruptObjectFromVector )
      {
        if ( p_Blink->SynchronizeIrql == (_BYTE)v14 )
        {
          break;
        }
LABEL_18:
        p_Blink = v14;
        break;
      }
    }
    if ( p_Blink )
    {
LABEL_20:
      Mode = InterruptObjectFromVector->Mode;
LABEL_21:
      v21 = (char)v14;
      v22 = (unsigned int)v14;
      while ( CurrentIrql <= 2u || p_Blink->SynchronizeIrql != (_BYTE)v14 )
      {
        if ( (p_Blink->InternalState & 1) != 0 )
        {
          v24 = p_Blink->InterruptListEntry.Flink;
        }
        else
        {
          ++p_Blink->ActiveCount;
          ++v22;
          if ( a1 )
          {
            HalpReleaseHighLevelLock(SpinLock, v13);
          }
          else
          {
            if ( KiIrqlFlags != (_DWORD)v14 )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
            }
            __writecr8(v13);
          }
          v30 = KiInvokeInterruptServiceRoutine(p_Blink, v13, a2);
          v6 = 2;
          v13 = KeGetCurrentIrql();
          if ( a1 )
          {
            __writecr8(0xCuLL);
            if ( KiIrqlFlags )
            {
              LOBYTE(v23) = 12;
              KiRaiseIrqlProcessIrqlFlags(v13, v23);
            }
            KxAcquireSpinLock((PKSPIN_LOCK)SpinLock);
          }
          else
          {
            __writecr8(0xFuLL);
            if ( KiIrqlFlags )
            {
              LOBYTE(v23) = 15;
              KiRaiseIrqlProcessIrqlFlags(v13, v23);
            }
          }
          --p_Blink->ActiveCount;
          v24 = p_Blink->InterruptListEntry.Flink;
          KiProcessPendingDisconnect(a1, (__int64)p_Blink, (__int64)v9);
          LODWORD(v14) = 0;
        }
        p_Blink = (struct _KINTERRUPT *)&v24[-1].Blink;
        v10 = v30;
        if ( Mode == (_DWORD)v14 )
        {
          if ( v30 || p_Blink == InterruptObjectFromVector )
          {
            goto LABEL_35;
          }
        }
        else
        {
          if ( v30 )
          {
            v21 = 1;
          }
          if ( p_Blink == InterruptObjectFromVector )
          {
            if ( !v21 || v22 <= 1 )
            {
              v10 = 1;
              goto LABEL_35;
            }
            v10 = (char)v14;
            v30 = (char)v14;
            goto LABEL_21;
          }
        }
      }
      v31 = 1;
      if ( v6 != 2 )
      {
        v6 = 1;
      }
      Vector = p_Blink->Vector;
LABEL_35:
      v5 = a1;
    }
    --InterruptObjectFromVector->ActiveCount;
    if ( (InterruptObjectFromVector->InternalState & 2) != 0 && !InterruptObjectFromVector->ActiveCount )
    {
      DisconnectData = (_DWORD **)InterruptObjectFromVector->DisconnectData;
      if ( v5 )
      {
        v27 = KiDisconnectSecondaryInterruptInternal((__int64)InterruptObjectFromVector);
      }
      else
      {
        v27 = KiDisconnectInterruptInternal((__int64)InterruptObjectFromVector, DisconnectData[1]);
        LODWORD(v14) = 0;
      }
      *((_DWORD *)DisconnectData + 4) = v27;
      p_InterruptListEntry = &InterruptObjectFromVector->InterruptListEntry;
      Blink = v9->Blink;
      if ( Blink->Flink != v9 )
      {
        __fastfail(3u);
      }
      p_InterruptListEntry->Flink = v9;
      p_InterruptListEntry->Blink = Blink;
      Blink->Flink = p_InterruptListEntry;
      v9->Blink = p_InterruptListEntry;
    }
  }
  if ( v5 )
  {
    HalpReleaseHighLevelLock(SpinLock, v13);
  }
  else
  {
    if ( KiIrqlFlags != (_DWORD)v14 )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
    }
    __writecr8(v13);
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  if ( v31 )
  {
    IoProcessPassiveInterrupts(Vector);
  }
  if ( CurrentIrql < 2u )
  {
    KiProcessDisconnectList(v9);
  }
  if ( a5 )
  {
    *a5 = v6;
  }
  return v10;
}
