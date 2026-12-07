/*
 * XREFs of EtwpCoverageSamplerReadyThread
 * Callers:
 *     EtwTraceReadyThread
 * Callees:
 *     EtwpCovSampCaptureSample
 */

char __fastcall EtwpCoverageSamplerReadyThread(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  __int64 v3; // rax
  unsigned __int64 v4; // r9
  unsigned int v5; // ecx
  __int64 v6; // r9
  __int64 v7; // rdx
  unsigned __int64 v8; // r11
  int v9; // edi
  int v10; // r9d
  int v11; // r9d
  int v12; // eax
  unsigned int v13; // r10d
  int v14; // r10d
  unsigned int v15; // eax
  unsigned int v16; // edx
  volatile signed __int32 *v17; // rcx
  bool v18; // cc

  CurrentThread = KeGetCurrentThread();
  if ( *(struct _KTHREAD **)qword_140EFF4A8 != CurrentThread && *(_QWORD *)qword_140EFF4A8 != a1 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread != CurrentPrcb->IdleThread || CurrentPrcb->NestingLevel > 1u )
    {
      v3 = *(_QWORD *)(qword_140EFF4A8 + 8);
      v4 = (unsigned int)v3;
      LODWORD(v3) = ((unsigned int)v3 >> 13) & 0x3FFFF;
      _BitScanReverse(&v5, v3);
      v6 = (v4 >> 4) & 0x1FF;
      v7 = (unsigned int)v3 ^ (1 << v5);
      CurrentThread = (struct _KTHREAD *)*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v5 - 2);
      v8 = (*((_QWORD *)&CurrentThread->Header.WaitListHead.Flink + v7) + 8 * v6 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
      v9 = *(_DWORD *)(v8 + 0xE0);
      if ( !v9 )
      {
LABEL_17:
        _InterlockedAdd((volatile signed __int32 *)(v8 + 328), 1u);
        LOBYTE(CurrentThread) = EtwpCovSampCaptureSample(0LL, 0x30000008u);
        return (char)CurrentThread;
      }
      v10 = *(_DWORD *)(((*((_QWORD *)&CurrentThread->Header.WaitListHead.Flink + v7) + 8 * v6 + 15) & 0xFFFFFFFFFFFFFFF0uLL)
                      + 0xF4);
      LODWORD(CurrentThread) = SharedUserData.TickCount.LowPart - *(_DWORD *)(v8 + 228);
      if ( (unsigned int)CurrentThread <= *(_DWORD *)(v8 + 232) )
      {
        v14 = *(_DWORD *)(v8 + 256);
        v17 = (volatile signed __int32 *)(v8 + 248);
      }
      else
      {
        *(_DWORD *)(v8 + 228) = SharedUserData.TickCount.LowPart;
        v11 = v9 + v10;
        v12 = *(_DWORD *)(v8 + 236);
        if ( v11 <= v12 )
        {
          v12 = v11;
        }
        *(_DWORD *)(v8 + 244) = v12;
        v10 = v12;
        v13 = (unsigned int)(*(_DWORD *)(v8 + 252) + *(_DWORD *)(v8 + 240)) >> 1;
        *(_DWORD *)(v8 + 252) = v13;
        *(_DWORD *)(v8 + 240) = 0;
        if ( v13 >= 2 * v9 )
        {
          v15 = v13 / (v9 + 1);
          *(_DWORD *)(v8 + 256) = v15;
          v14 = v15;
          v16 = 16777619 * (SharedUserData.TickCount.LowPart ^ *(_DWORD *)(v8 + 260));
          *(_DWORD *)(v8 + 260) = v16;
          *(_DWORD *)(v8 + 248) = v16 & (2 * v15);
        }
        else
        {
          *(_DWORD *)(v8 + 256) = 1;
          v14 = 1;
          *(_DWORD *)(v8 + 248) = 1;
        }
        LOBYTE(CurrentThread) = 24;
        v17 = (volatile signed __int32 *)(v8 + 248);
      }
      _InterlockedAdd((volatile signed __int32 *)(v8 + 240), 1u);
      if ( v10 > 0 )
      {
        LODWORD(CurrentThread) = _InterlockedExchangeAdd(v17, 0xFFFFFFFF);
        v18 = (int)CurrentThread <= 1;
        LOBYTE(CurrentThread) = (_BYTE)CurrentThread - 1;
        if ( v18 )
        {
          *(_DWORD *)(v8 + 244) = v10 - 1;
          *(_DWORD *)(v8 + 248) = v14;
          goto LABEL_17;
        }
      }
    }
  }
  return (char)CurrentThread;
}
