/*
 * XREFs of NtfsPostBlackboxSlowIoRecord @ 0x14001B81C
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x14001AD38 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsWaitOnIo @ 0x14001B720 (NtfsWaitOnIo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocBlackboxCreateRecordRequest @ 0x14004D1C0 (NtfsAllocBlackboxCreateRecordRequest.c)
 */

__int64 __fastcall NtfsPostBlackboxSlowIoRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int *a5)
{
  int v9; // ebx
  unsigned int v10; // r8d
  __int64 RecordRequest; // rax
  __int64 v12; // rbx
  _OWORD *v13; // rcx
  _OWORD *v14; // rax
  unsigned __int64 v15; // rdx
  unsigned int i; // edx
  _QWORD *v17; // rax
  char v20; // [rsp+20h] [rbp-38h]
  int v21; // [rsp+28h] [rbp-30h]
  _WORD *P; // [rsp+30h] [rbp-28h]

  P = 0LL;
  v21 = -1;
  v20 = 0;
  if ( dword_140099ED0 >= (unsigned int)dword_140099ED4 )
  {
    v9 = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_27;
    v10 = 4655228;
    goto LABEL_7;
  }
  if ( !qword_140099E88 )
  {
    v9 = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_27;
    v10 = 4655239;
    goto LABEL_7;
  }
  RecordRequest = NtfsAllocBlackboxCreateRecordRequest();
  v12 = RecordRequest;
  P = (_WORD *)RecordRequest;
  if ( RecordRequest )
  {
    *(_DWORD *)(RecordRequest + 20) = 1;
    v13 = *(_OWORD **)(a1 + 112);
    if ( v13 )
    {
      v14 = (_OWORD *)(RecordRequest + 32);
      *v14 = *v13;
      *(_QWORD *)(v12 + 24) = v14;
    }
    else
    {
      *(_QWORD *)(RecordRequest + 24) = 0LL;
    }
    *(_WORD *)(v12 + 58) = 32;
    *(_QWORD *)(v12 + 64) = a2;
    *(_QWORD *)(v12 + 80) = a3;
    *(_QWORD *)(v12 + 72) = a4;
    v15 = (MEMORY[0xFFFFF78000000014] - qword_140099E90) / 0x989680uLL;
    *(_DWORD *)(v12 + 88) = v15;
    *(_DWORD *)(v12 + 88) = v15 - 10;
    ExAcquireFastMutex(&FastMutex);
    v20 = 1;
    if ( qword_140099E88 )
    {
      for ( i = 0; i < (unsigned __int16)word_140099E9A; ++i )
      {
        if ( (qword_140099E88 & (1LL << i)) != 0 )
        {
          qword_140099E88 &= ~(1LL << i);
          break;
        }
      }
      P[28] = i * *(_WORD *)(v12 + 58) + 24;
      v21 = dword_140099ED8;
      *((_DWORD *)P + 4) = dword_140099ED8++;
      v17 = (_QWORD *)qword_140099EC8;
      if ( *(PVOID **)qword_140099EC8 != &::P )
        __fastfail(3u);
      *(_QWORD *)P = &::P;
      *((_QWORD *)P + 1) = v17;
      *v17 = P;
      qword_140099EC8 = (__int64)P;
      P = 0LL;
      if ( !dword_140099ED0++ )
        ExQueueWorkItem(&stru_140099E30, DelayedWorkQueue);
      v9 = 0;
    }
    else
    {
      v9 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 4655280;
        goto LABEL_7;
      }
    }
  }
  else
  {
    v9 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v10 = 4655250;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v10);
    }
  }
LABEL_27:
  if ( v20 )
    ExReleaseFastMutex(&FastMutex);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v9 >= 0 )
    *a5 = v21;
  return (unsigned int)v9;
}
