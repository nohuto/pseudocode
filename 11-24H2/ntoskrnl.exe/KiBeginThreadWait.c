/*
 * XREFs of KiBeginThreadWait
 * Callers:
 *     KeWaitForGate
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeliverApc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPerformWaitDeferredWork
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiBeginThreadWait(struct _KTHREAD *a1, char a2, int a3, char a4, char a5)
{
  unsigned __int64 WaitIrql; // r15
  __int64 v7; // rsi
  unsigned int v9; // edi
  unsigned __int8 v10; // bp
  unsigned int v11; // edi
  int v12; // eax
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // cl
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  int v16; // [rsp+70h] [rbp+18h]

  v16 = a3;
  WaitIrql = a1->WaitIrql;
  v7 = a2;
  v15 = 0LL;
  while ( 1 )
  {
    a1->MiscFlags &= ~0x10u;
    a1->WaitRegister.Flags = 0;
    a1->WaitMode = v7;
    if ( a4 )
    {
      a1->MiscFlags |= 0x10u;
    }
    v9 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
    {
      do
      {
        if ( (++v9 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v9);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( a1->ThreadLock );
    }
    if ( !a1->ApcState.KernelApcPending || a1->SpecialApcDisable || (_BYTE)WaitIrql )
    {
      break;
    }
    a1->ThreadLock = 0LL;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1LL);
    }
    __writecr8(1uLL);
    KiDeliverApc(0LL, 0LL, 0LL);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    a1->WaitIrql = 0;
  }
  v10 = v16;
  if ( !a4 )
  {
    if ( (a1->ApcState.UserApcPendingAll & 2) != 0 && (_BYTE)v7 )
    {
      v11 = 192;
      goto LABEL_15;
    }
LABEL_22:
    a1->WaitBlockFill6[68] = 5;
    a1->WaitReason = v10;
    a1->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    result = 0LL;
    a1->ThreadLock = 0LL;
    return result;
  }
  if ( a1->Alerted[v7] )
  {
    a1->Alerted[v7] = 0;
    v11 = 257;
  }
  else if ( !(_BYTE)v7 || (unsigned __int8 *)a1->ApcState.ApcListHead[1].Flink == &a1->ApcStateFill[16] )
  {
    if ( a1->Alerted[0] )
    {
      a1->Alerted[0] = 0;
      v11 = 257;
    }
    else
    {
      v11 = 0;
    }
  }
  else
  {
    a1->ApcState.UserApcPendingAll |= 2u;
    v11 = 192;
  }
  if ( !v11 )
  {
    goto LABEL_22;
  }
LABEL_15:
  v12 = KiPerformWaitDeferredWork(a1, a5, 1, &v15);
  a1->ThreadLock = 0LL;
  if ( v12 )
  {
    KiProcessDeferredReadyList(KeGetCurrentPrcb());
    return v11;
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)WaitIrql);
    }
    __writecr8(WaitIrql);
    return v11;
  }
}
