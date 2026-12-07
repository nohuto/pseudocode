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

void __fastcall KiUpdateThreadHgsFeedback(struct _KPRCB *a1, __int64 a2, __int64 a3, char a4)
{
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rcx
  unsigned __int8 CpuVendor; // al
  __int64 v10; // r8
  unsigned __int8 v11; // si
  unsigned __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // eax
  char v16; // dl
  __int16 v17; // r8
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // dx
  unsigned int v20; // eax
  unsigned int v21; // eax

  if ( KiHgsPlusEnabled && (!a2 || *(_UNKNOWN **)(a2 + 544) != &KiInitialProcess) )
  {
    v7 = a3 + *(_QWORD *)(a2 + 1080);
    *(_QWORD *)(a2 + 1080) = v7;
    v8 = __rdtsc() - *(_QWORD *)(a2 + 1072);
    if ( v8 > qword_140FC63E8 || a4 )
    {
      *(_QWORD *)(a2 + 1080) = 0LL;
      *(_QWORD *)(a2 + 1072) = __rdtsc();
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
            if ( SBYTE4(xmmword_140FC7B50) < 0 )
            {
              EtwTraceThreadFeedbackRead(a2, (__int64)KeGetCurrentPrcb(), v10);
            }
            if ( (_BYTE)v12 && v11 < (unsigned int)KiHgsPlusConfiguration )
            {
              v14 = *(unsigned __int8 *)(a2 + 517);
              *(_DWORD *)(a2 + 1088) = 0;
              if ( (_BYTE)v14 == v11 )
              {
                *(_QWORD *)(a2 + 1092) = 0LL;
                return;
              }
              v18 = *((_WORD *)&KiHgsPlusConfiguration + v14 + 38);
              v19 = *((_WORD *)&KiHgsPlusConfiguration + v11 + 38);
              if ( v19 >= v18 )
              {
                *(_DWORD *)(a2 + 1092) = 0;
                if ( v19 <= v18 )
                {
                  v17 = 2;
                }
                else
                {
                  v21 = *(_DWORD *)(a2 + 1096) + 1;
                  *(_DWORD *)(a2 + 1096) = v21;
                  if ( v21 < dword_140FC6410 )
                  {
                    return;
                  }
                  v17 = 4;
                }
                *(_DWORD *)(a2 + 1096) = 0;
              }
              else
              {
                v20 = *(_DWORD *)(a2 + 1092) + 1;
                *(_QWORD *)(a2 + 1092) = v20;
                if ( v20 < dword_140FC640C )
                {
                  return;
                }
                *(_DWORD *)(a2 + 1092) = 0;
                v17 = 8;
              }
              *(_BYTE *)(a2 + 517) = v11;
              if ( (WORD2(xmmword_140FC7B50) & 0x100) == 0 )
              {
                goto LABEL_28;
              }
              v16 = v11;
            }
            else
            {
              v15 = *(_DWORD *)(a2 + 1088) + 1;
              *(_DWORD *)(a2 + 1088) = v15;
              if ( v15 < dword_140FC6400 )
              {
                return;
              }
              if ( dword_140FC6408 )
              {
                *(_BYTE *)(a2 + 517) = dword_140FC6404;
                v16 = dword_140FC6404;
              }
              else
              {
                v16 = byte_140FC644C;
                *(_BYTE *)(a2 + 517) = byte_140FC644C;
              }
              *(_QWORD *)(a2 + 1092) = 0LL;
              *(_DWORD *)(a2 + 1088) = 0;
              if ( (WORD2(xmmword_140FC7B50) & 0x100) == 0 )
              {
                goto LABEL_28;
              }
              v17 = 16;
            }
            EtwTraceWorkloadClassUpdate(a2, v16, v17);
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
