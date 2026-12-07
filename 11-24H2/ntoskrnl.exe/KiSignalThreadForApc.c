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

char __fastcall KiSignalThreadForApc(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // rbx
  int v5; // eax
  char v7; // r11
  unsigned int v8; // ecx
  bool v9; // al
  __int64 v10; // r8
  int v11; // edx
  bool v12; // r9
  struct _KPRCB *CurrentPrcb; // rax
  char v14; // cl
  signed __int32 v16[8]; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v17[20]; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(char *)(a2 + 80);
  v7 = *(_BYTE *)(a2 + 81);
  if ( v5 == *(unsigned __int8 *)(v4 + 586) )
  {
    if ( v4 == *(_QWORD *)(a1 + 8) )
    {
      if ( !v7 )
      {
        v5 = *(_DWORD *)(v4 + 484);
        if ( !v5 || !*(_QWORD *)(a2 + 48) && !HIWORD(v5) )
        {
          *(_BYTE *)(v4 + 193) = 1;
          if ( !a3 )
          {
            *(_DWORD *)(v4 + 116) |= 0x40u;
            return v5;
          }
          goto LABEL_22;
        }
      }
    }
    else if ( v7 )
    {
      if ( (a4 & 1) == 0 )
      {
        LOBYTE(v5) = *(_BYTE *)(v4 + 388);
        if ( (_BYTE)v5 == 5 && *(_BYTE *)(v4 + 391) == 1 )
        {
          v14 = *(_BYTE *)(v4 + 112);
          LOBYTE(v5) = v14 & 7;
          if ( (v14 & 7) != 4 && (_BYTE)v5 != 3 )
          {
            v5 = *(_DWORD *)(v4 + 116);
            if ( (v5 & 0x10) != 0 || (*(_BYTE *)(v4 + 194) & 2) != 0 )
            {
              *(_BYTE *)(v4 + 112) = v14 | 0x40;
              LOBYTE(v5) = KiSignalThread(a1, v4, 192LL, 0LL);
              if ( (_BYTE)v5 )
              {
                *(_BYTE *)(v4 + 194) |= 2u;
              }
            }
          }
        }
      }
    }
    else
    {
      *(_BYTE *)(v4 + 193) = 1;
      _InterlockedOr(v16, 0);
      LOBYTE(v5) = *(_BYTE *)(v4 + 388);
      if ( (_BYTE)v5 == 2 )
      {
        v8 = *(_DWORD *)(v4 + 536) & 0x7FFFFFFF;
        if ( (a4 & 2) != 0 )
        {
          LOBYTE(v5) = KiRequestApcInterruptSynchronously(v8);
          return v5;
        }
        if ( KeGetPcr()->Prcb.Number != v8 )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          *(_QWORD *)v17 = 6LL;
          *(_DWORD *)&v17[8] = v8;
          ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
          *(_QWORD *)&v17[12] = 0LL;
LABEL_28:
          LOBYTE(v5) = HalpInterruptSendIpi((int *)v17, 0x1Fu);
          return v5;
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
        && (_BYTE)v5 == 5
        && !*(_BYTE *)(v4 + 390)
        && !*(_WORD *)(v4 + 486)
        && (!*(_QWORD *)(a2 + 48) || !*(_WORD *)(v4 + 484) && !*(_BYTE *)(v4 + 192)) )
      {
        LOBYTE(v5) = KiSignalThread(a1, v4, 256LL, 0LL);
        *(_BYTE *)(v4 + 112) |= 0x20u;
      }
    }
  }
  return v5;
}
