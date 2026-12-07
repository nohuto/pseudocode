/*
 * XREFs of KiAdjustRescheduleContextForParking
 * Callers:
 *     KiForceParkDutyCycleDpcCallback
 *     KiParkCurrentProcessor
 * Callees:
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 *     KiIsPrcbThread
 */

char __fastcall KiAdjustRescheduleContextForParking(__int64 a1, _KTHREAD *a2)
{
  __int64 Blink; // rcx
  struct _KPRCB *CurrentPrcb; // rax
  struct _KPRCB *v5; // rdx
  struct _KI_RESCHEDULE_CONTEXT *v6; // r8
  unsigned __int8 *v7; // r8
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // r10
  unsigned __int8 AllCompareThreadStateFlags; // dl
  _KPRCB *Prcb; // rax
  _KTHREAD **p_NextThread; // r9
  __int64 i; // rdx
  __int64 v13; // r9
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v14; // rdx
  _KPRCB *v15; // rcx
  _KTHREAD *IdleThread; // rax

  Blink = (__int64)a2->Header.WaitListHead.Blink;
  if ( !Blink )
  {
    Blink = (__int64)a2->Header.WaitListHead.Flink;
  }
  LOBYTE(CurrentPrcb) = KiIsPrcbThread(Blink);
  if ( !(_BYTE)CurrentPrcb )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    if ( (CurrentPrcb->DpcRequestSummary & 0x10000) == 0 )
    {
      RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(v6, v5);
      AllCompareThreadStateFlags = RescheduleContextEntryForPrcb->AllCompareThreadStateFlags;
      RescheduleContextEntryForPrcb->___u5[0] &= ~2u;
      Prcb = RescheduleContextEntryForPrcb->Prcb;
      RescheduleContextEntryForPrcb->CompareThread = RescheduleContextEntryForPrcb->Prcb->IdleThread;
      RescheduleContextEntryForPrcb->AllCompareThreadStateFlags = AllCompareThreadStateFlags & 0xC0 | 5;
      CurrentPrcb = (struct _KPRCB *)Prcb->IdleThread;
      *((_BYTE *)&RescheduleContextEntryForPrcb->0 + 1) &= ~1u;
      RescheduleContextEntryForPrcb->NewThread = (_KTHREAD *)CurrentPrcb;
      if ( (AllCompareThreadStateFlags & 2) != 0 )
      {
        v13 = 0LL;
        if ( *v7 )
        {
          do
          {
            v14 = (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)&v7[32 * v13 + 16 + 8 * (unsigned int)v13];
            if ( v14 != RescheduleContextEntryForPrcb )
            {
              v14->___u5[0] &= ~2u;
              v15 = v14->Prcb;
              v14->CompareThread = v14->Prcb->IdleThread;
              v14->AllCompareThreadStateFlags = v14->AllCompareThreadStateFlags & 0xC0 | 5;
              IdleThread = v15->IdleThread;
              *((_BYTE *)&v14->0 + 1) &= ~1u;
              v14->NewThread = IdleThread;
            }
            LODWORD(CurrentPrcb) = *v7;
            v13 = (unsigned int)(v13 + 1);
          }
          while ( (unsigned int)v13 < (unsigned int)CurrentPrcb );
        }
        *((_DWORD *)v7 + 1) = 0;
      }
      p_NextThread = 0LL;
      for ( i = 0LL; (unsigned int)i < *v7; i = (unsigned int)(i + 1) )
      {
        CurrentPrcb = (struct _KPRCB *)&v7[40 * i];
        if ( CurrentPrcb->NextThread == a2 )
        {
          p_NextThread = &CurrentPrcb->NextThread;
          break;
        }
      }
      if ( p_NextThread[1] )
      {
        CurrentPrcb = (struct _KPRCB *)p_NextThread[1];
        if ( (*(_QWORD *)(*(_QWORD *)&a2->ApcStateFill[40] + 80LL) & CurrentPrcb->ProcessorState.ContextFrame.R12) != 0 )
        {
          p_NextThread[1] = 0LL;
        }
      }
    }
  }
  return (char)CurrentPrcb;
}
