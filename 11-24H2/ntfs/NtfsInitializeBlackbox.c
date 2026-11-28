/*
 * XREFs of NtfsInitializeBlackbox @ 0x1402E5158
 * Callers:
 *     NtfsInitializeNtfsData @ 0x1402E7110 (NtfsInitializeNtfsData.c)
 * Callees:
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 */

void NtfsInitializeBlackbox()
{
  _WORD *PoolWithTag; // rdi
  _QWORD *v1; // rax
  _QWORD *v2; // rbx
  __int16 v3; // ax
  _QWORD *v4; // rax
  __int128 OutputBuffer; // [rsp+40h] [rbp-38h] BYREF
  __int128 InputBuffer; // [rsp+50h] [rbp-28h] BYREF
  __int128 v7; // [rsp+60h] [rbp-18h]

  OutputBuffer = 0LL;
  stru_140099E30.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsBlackboxRecordWorker;
  stru_140099E30.Parameter = 0LL;
  stru_140099E30.List.Flink = 0LL;
  FastMutex.Count = 1;
  FastMutex.Owner = 0LL;
  FastMutex.Contention = 0;
  KeInitializeEvent(&FastMutex.Event, SynchronizationEvent, 0);
  word_140099E9A = 8;
  qword_140099E88 = 255LL;
  qword_140099E90 = MEMORY[0xFFFFF78000000014];
  qword_140099EB8 = (__int64)&qword_140099EB0;
  qword_140099EB0 = (__int64)&qword_140099EB0;
  qword_140099EC8 = (__int64)&P;
  P = &P;
  qword_140099EA8 = (__int64)&qword_140099EA0;
  qword_140099EA0 = (__int64)&qword_140099EA0;
  dword_140099ED4 = 10;
  word_140099E98 = 4096;
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x1000uLL, 0x5846744Eu);
  v1 = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x5846744Eu);
  v2 = v1;
  if ( PoolWithTag && v1 )
  {
    memset(PoolWithTag, 0, (unsigned __int16)word_140099E98);
    *PoolWithTag = 0;
    PoolWithTag[1] = word_140099E98;
    *((_QWORD *)PoolWithTag + 1) = qword_140099E90;
    PoolWithTag[8] = word_140099E9A;
    v3 = word_140099E9A;
    PoolWithTag[9] = 24;
    PoolWithTag[2] = 32 * v3 + 24;
    *(_OWORD *)v2 = 0LL;
    v2[2] = 0LL;
    *((_WORD *)v2 + 8) = PoolWithTag[2];
    *((_WORD *)v2 + 9) = word_140099E98 - PoolWithTag[2];
    InputBuffer = 0LL;
    v7 = 0LL;
    DWORD2(v7) = 16;
    if ( ZwPowerInformation(BlackBoxRecorderDirectAccessBuffer, &InputBuffer, 0x20u, &OutputBuffer, 0x10u) >= 0 )
    {
      if ( *((_QWORD *)&OutputBuffer + 1) < (unsigned __int64)(unsigned __int16)word_140099E98 )
        goto LABEL_12;
      qword_140099EE0 = (void *)OutputBuffer;
    }
    if ( qword_140099EE0 )
    {
      memmove(qword_140099EE0, PoolWithTag, (unsigned __int16)word_140099E98);
    }
    else
    {
      v7 = 0LL;
      DWORD2(v7) = 16;
      *(_QWORD *)&InputBuffer = PoolWithTag;
      *((_QWORD *)&InputBuffer + 1) = (unsigned __int16)word_140099E98;
      if ( ZwPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0) < 0 )
        goto LABEL_12;
    }
    v4 = (_QWORD *)qword_140099EA8;
    if ( *(__int64 **)qword_140099EA8 != &qword_140099EA0 )
      __fastfail(3u);
    *v2 = &qword_140099EA0;
    v2[1] = v4;
    *v4 = v2;
    qword_140099EA8 = (__int64)v2;
    v2 = 0LL;
    byte_140099E28 = 1;
  }
LABEL_12:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
}
