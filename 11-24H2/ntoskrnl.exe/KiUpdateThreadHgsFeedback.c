/*
 * XREFs of KiUpdateThreadHgsFeedback
 * Callers:
 *     KeQueryTotalCycleTimeThread
 *     KeUpdateTotalCyclesCurrentThread
 *     KiCaptureTotalCyclesCurrentThread
 *     KiEndIdleCycleAccumulation
 *     KiEndThreadAccountingPeriodEx
 *     KiEndThreadCycleAccumulation
 *     KiReduceByEffectiveIdleSmtSet
 *     KiRetireDpcList
 *     KiUpdateTotalCyclesCurrentThread
 * Callees:
 *     EtwTraceThreadFeedbackRead
 *     EtwTraceWorkloadClassUpdate
 *     KiRequestSoftwareInterrupt
 */

void __fastcall KiUpdateThreadHgsFeedback(struct _KPRCB *a1, PKTHREAD a2, __int64 a3, char a4)
{
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rcx
  unsigned __int8 CpuVendor; // al
  __int64 v10; // r8
  unsigned __int8 v11; // si
  unsigned __int64 v12; // rdi
  __int64 v13; // rax
  __int64 HardwareFeedbackClass; // rax
  unsigned int v15; // eax
  char v16; // dl
  __int16 v17; // r8
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // dx
  unsigned int v20; // eax
  unsigned int v21; // eax

  if ( KiHgsPlusEnabled && (!a2 || a2->Process != (_KPROCESS *)&KiInitialProcess) )
  {
    v7 = a3 + a2->HgsFeedbackCycles;
    a2->HgsFeedbackCycles = v7;
    v8 = __rdtsc() - a2->HgsFeedbackStartTime;
    if ( v8 > qword_140FC63E8 || a4 )
    {
      a2->HgsFeedbackCycles = 0LL;
      a2->HgsFeedbackStartTime = __rdtsc();
      if ( v8 > qword_140FC63E8 && v7 > qword_140FC63F8 )
      {
        CpuVendor = a1->CpuVendor;
        v10 = 0LL;
        v11 = 0;
        LOBYTE(v12) = 0;
        if ( CpuVendor == 2 )
        {
          v13 = __readmsr(0x17D2u);
          v11 = v13;
          v12 = (unsigned __int64)v13 >> 63;
        }
        else
        {
          if ( CpuVendor != 1 )
          {
LABEL_12:
            if ( SBYTE4(xmmword_140FC7B10) < 0 )
            {
              EtwTraceThreadFeedbackRead((__int64)a2, KeGetCurrentPrcb(), v10);
            }
            if ( (_BYTE)v12 && v11 < (unsigned int)KiHgsPlusConfiguration )
            {
              HardwareFeedbackClass = a2->HardwareFeedbackClass;
              a2->HgsInvalidFeedbackCount = 0;
              if ( (_BYTE)HardwareFeedbackClass == v11 )
              {
                *(_QWORD *)&a2->HgsLowerPerfClassFeedbackCount = 0LL;
                return;
              }
              v18 = *((_WORD *)&KiHgsPlusConfiguration + HardwareFeedbackClass + 38);
              v19 = *((_WORD *)&KiHgsPlusConfiguration + v11 + 38);
              if ( v19 >= v18 )
              {
                a2->HgsLowerPerfClassFeedbackCount = 0;
                if ( v19 <= v18 )
                {
                  v17 = 2;
                }
                else
                {
                  v21 = a2->HgsHigherPerfClassFeedbackCount + 1;
                  a2->HgsHigherPerfClassFeedbackCount = v21;
                  if ( v21 < HIDWORD(qword_140FC640C) )
                  {
                    return;
                  }
                  v17 = 4;
                }
                a2->HgsHigherPerfClassFeedbackCount = 0;
              }
              else
              {
                v20 = a2->HgsLowerPerfClassFeedbackCount + 1;
                *(_QWORD *)&a2->HgsLowerPerfClassFeedbackCount = v20;
                if ( v20 < (unsigned int)qword_140FC640C )
                {
                  return;
                }
                a2->HgsLowerPerfClassFeedbackCount = 0;
                v17 = 8;
              }
              a2->HardwareFeedbackClass = v11;
              if ( (WORD2(xmmword_140FC7B10) & 0x100) == 0 )
              {
                goto LABEL_28;
              }
              v16 = v11;
            }
            else
            {
              v15 = a2->HgsInvalidFeedbackCount + 1;
              a2->HgsInvalidFeedbackCount = v15;
              if ( v15 < dword_140FC6400 )
              {
                return;
              }
              if ( dword_140FC6408 )
              {
                a2->HardwareFeedbackClass = dword_140FC6404;
                v16 = dword_140FC6404;
              }
              else
              {
                v16 = byte_140FC644C;
                a2->HardwareFeedbackClass = byte_140FC644C;
              }
              *(_QWORD *)&a2->HgsLowerPerfClassFeedbackCount = 0LL;
              a2->HgsInvalidFeedbackCount = 0;
              if ( (WORD2(xmmword_140FC7B10) & 0x100) == 0 )
              {
                goto LABEL_28;
              }
              v17 = 16;
            }
            EtwTraceWorkloadClassUpdate((__int64)a2, v16, v17);
LABEL_28:
            if ( !a4 )
            {
              a1->QuantumEnd = 1;
              KiRequestSoftwareInterrupt(a1, 2);
            }
            return;
          }
          v13 = __readmsr(0xC0000501);
          v11 = v13 & 7;
          LOBYTE(v12) = v13 < 0;
        }
        v10 = v13;
        goto LABEL_12;
      }
    }
  }
}
