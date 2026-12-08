/*
 * XREFs of KiSignalThreadForApc
 * Callers:
 *     KeInsertQueueApc
 *     KeRequestTerminationThread
 *     KeTryToInsertQueueApc
 *     KiInsertDeferredPreemptionApc
 *     KiQueueTebUpdateApc
 *     KiRequestSchedulerApcThread
 *     KiResumeThread
 *     KiSchedulerApc
 *     KiSuspendThread
 * Callees:
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     KiRequestApcInterruptSynchronously
 *     KiSignalThread
 */

char __fastcall KiSignalThreadForApc(struct _KPRCB *a1, __int64 a2, char a3, char a4)
{
  _KTHREAD *v4; // rbx
  LONG SpareLong; // eax
  char v7; // r11
  unsigned int v8; // ecx
  bool v9; // al
  __int64 v10; // r8
  int v11; // edx
  bool v12; // r9
  struct _KPRCB *CurrentPrcb; // rax
  _KWAIT_STATUS_REGISTER v14; // cl
  signed __int32 v16[8]; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v17[20]; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_KTHREAD **)(a2 + 8);
  SpareLong = *(char *)(a2 + 80);
  v7 = *(_BYTE *)(a2 + 81);
  if ( SpareLong == v4->ApcStateIndex )
  {
    if ( v4 == a1->CurrentThread )
    {
      if ( !v7 )
      {
        SpareLong = v4->WaitBlock[3].SpareLong;
        if ( !SpareLong || !*(_QWORD *)(a2 + 48) && !HIWORD(SpareLong) )
        {
          v4->ApcState.KernelApcPending = 1;
          if ( !a3 )
          {
            v4->MiscFlags |= 0x40u;
            return SpareLong;
          }
          goto LABEL_22;
        }
      }
    }
    else if ( v7 )
    {
      if ( (a4 & 1) == 0 )
      {
        LOBYTE(SpareLong) = v4->State;
        if ( (_BYTE)SpareLong == 5 && v4->WaitMode == 1 )
        {
          v14.Flags = (unsigned __int8)v4->WaitRegister;
          LOBYTE(SpareLong) = v14.Flags & 7;
          if ( (v14.Flags & 7) != 4 && (_BYTE)SpareLong != 3 )
          {
            SpareLong = v4->MiscFlags;
            if ( (SpareLong & 0x10) != 0 || (v4->ApcState.UserApcPendingAll & 2) != 0 )
            {
              v4->WaitRegister.Flags = v14.Flags | 0x40;
              LOBYTE(SpareLong) = KiSignalThread(a1, (__int64)v4, 192LL, 0LL);
              if ( (_BYTE)SpareLong )
              {
                v4->ApcState.UserApcPendingAll |= 2u;
              }
            }
          }
        }
      }
    }
    else
    {
      v4->ApcState.KernelApcPending = 1;
      _InterlockedOr(v16, 0);
      LOBYTE(SpareLong) = v4->State;
      if ( (_BYTE)SpareLong == 2 )
      {
        v8 = v4->NextProcessor & 0x7FFFFFFF;
        if ( (a4 & 2) != 0 )
        {
          LOBYTE(SpareLong) = KiRequestApcInterruptSynchronously(v8);
          return SpareLong;
        }
        if ( KeGetPcr()->Prcb.Number != v8 )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          *(_QWORD *)v17 = 6LL;
          *(_DWORD *)&v17[8] = v8;
          ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
          *(_QWORD *)&v17[12] = 0LL;
LABEL_28:
          LOBYTE(SpareLong) = HalpInterruptSendIpi((int *)v17, 0x1Fu);
          return SpareLong;
        }
LABEL_22:
        *(_OWORD *)&v17[4] = 0LL;
        if ( KiAmdTprLowerInterruptDelayDynamicWorkaround )
        {
          v9 = HalpDisableInterrupts();
          v11 = *(_DWORD *)(v10 + 168);
          v12 = v9;
          *(_DWORD *)(v10 + 168) = v11 | 2;
          if ( !v11 )
          {
            __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
          }
          if ( v12 )
          {
            _enable();
          }
        }
        *(_DWORD *)v17 = 5;
        goto LABEL_28;
      }
      if ( (a4 & 1) == 0
        && (_BYTE)SpareLong == 5
        && !v4->WaitIrql
        && !v4->SpecialApcDisable
        && (!*(_QWORD *)(a2 + 48) || !v4->KernelApcDisable && !v4->ApcState.InProgressFlags) )
      {
        LOBYTE(SpareLong) = KiSignalThread(a1, (__int64)v4, 256LL, 0LL);
        v4->WaitRegister.Flags |= 0x20u;
      }
    }
  }
  return SpareLong;
}
