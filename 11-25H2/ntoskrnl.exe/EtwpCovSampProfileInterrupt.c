/*
 * XREFs of EtwpCovSampProfileInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     EtwpCovSampCaptureSample
 */

char __fastcall EtwpCovSampProfileInterrupt(__int64 a1, __int64 a2)
{
  struct _KPRCB *CurrentPrcb; // r8
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // r9
  unsigned int v7; // ecx
  __int64 v8; // r9
  __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  int v11; // edi
  int v12; // r9d
  int v13; // r9d
  int v14; // eax
  unsigned int v15; // r10d
  int v16; // r10d
  unsigned int v17; // eax
  unsigned int v18; // edx
  volatile signed __int32 *v19; // rcx
  bool v20; // cc
  unsigned __int64 v21; // rcx

  CurrentPrcb = KeGetCurrentPrcb();
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread != CurrentPrcb->IdleThread || CurrentPrcb->NestingLevel > 1u )
  {
    v5 = *(_QWORD *)(a2 + 8);
    v6 = (unsigned int)v5;
    LODWORD(v5) = ((unsigned int)v5 >> 13) & 0x3FFFF;
    _BitScanReverse(&v7, v5);
    v8 = (v6 >> 4) & 0x1FF;
    v9 = (unsigned int)v5 ^ (1 << v7);
    CurrentThread = (struct _KTHREAD *)*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v7 - 2);
    v10 = (*((_QWORD *)&CurrentThread->Header.WaitListHead.Flink + v9) + 8 * v8 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
    v11 = *(_DWORD *)(v10 + 0x90);
    if ( !v11 )
    {
LABEL_15:
      v21 = *(_QWORD *)(a1 + 360);
      _InterlockedAdd((volatile signed __int32 *)(v10 + 320), 1u);
      LOBYTE(CurrentThread) = EtwpCovSampCaptureSample(v21, 0x50000002u);
      return (char)CurrentThread;
    }
    v12 = *(_DWORD *)(((*((_QWORD *)&CurrentThread->Header.WaitListHead.Flink + v9) + 8 * v8 + 15) & 0xFFFFFFFFFFFFFFF0uLL)
                    + 0xA4);
    LODWORD(CurrentThread) = SharedUserData.TickCount.LowPart - *(_DWORD *)(v10 + 148);
    if ( (unsigned int)CurrentThread <= *(_DWORD *)(v10 + 152) )
    {
      v16 = *(_DWORD *)(v10 + 176);
      v19 = (volatile signed __int32 *)(v10 + 168);
    }
    else
    {
      *(_DWORD *)(v10 + 148) = SharedUserData.TickCount.LowPart;
      v13 = v11 + v12;
      v14 = *(_DWORD *)(v10 + 156);
      if ( v13 <= v14 )
      {
        v14 = v13;
      }
      *(_DWORD *)(v10 + 164) = v14;
      v12 = v14;
      v15 = (unsigned int)(*(_DWORD *)(v10 + 172) + *(_DWORD *)(v10 + 160)) >> 1;
      *(_DWORD *)(v10 + 172) = v15;
      *(_DWORD *)(v10 + 160) = 0;
      if ( v15 >= 2 * v11 )
      {
        v17 = v15 / (v11 + 1);
        *(_DWORD *)(v10 + 176) = v17;
        v16 = v17;
        v18 = 16777619 * (SharedUserData.TickCount.LowPart ^ *(_DWORD *)(v10 + 180));
        *(_DWORD *)(v10 + 180) = v18;
        *(_DWORD *)(v10 + 168) = v18 & (2 * v17);
      }
      else
      {
        *(_DWORD *)(v10 + 176) = 1;
        v16 = 1;
        *(_DWORD *)(v10 + 168) = 1;
      }
      LOBYTE(CurrentThread) = 24;
      v19 = (volatile signed __int32 *)(v10 + 168);
    }
    _InterlockedAdd((volatile signed __int32 *)(v10 + 160), 1u);
    if ( v12 > 0 )
    {
      LODWORD(CurrentThread) = _InterlockedExchangeAdd(v19, 0xFFFFFFFF);
      v20 = (int)CurrentThread <= 1;
      LOBYTE(CurrentThread) = (_BYTE)CurrentThread - 1;
      if ( v20 )
      {
        *(_DWORD *)(v10 + 164) = v12 - 1;
        *(_DWORD *)(v10 + 168) = v16;
        goto LABEL_15;
      }
    }
  }
  return (char)CurrentThread;
}
