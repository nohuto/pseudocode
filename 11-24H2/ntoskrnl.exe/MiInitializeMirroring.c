/*
 * XREFs of MiInitializeMirroring
 * Callers:
 *     MiInitSystem
 * Callees:
 *     MiInitializeDynamicBitmap
 *     MiLockDynamicMemoryExclusive
 *     MiReservePtes
 *     MiUnlockDynamicMemoryExclusive
 *     MiUpdateMirrorBitmaps
 */

__int64 MiInitializeMirroring()
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v1; // rbp
  unsigned __int64 v2; // rbx
  unsigned int i; // edi
  unsigned __int64 v4; // rax
  _OWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF

  stru_140E301E8.Parameter = (void *)-1LL;
  stru_140E301E8.List.Flink = 0LL;
  stru_140E301D0.Header.WaitListHead.Blink = &stru_140E301D0.Header.WaitListHead;
  stru_140E301D0.Header.WaitListHead.Flink = &stru_140E301D0.Header.WaitListHead;
  stru_140E301E8.WorkerRoutine = (void (__fastcall *)(void *))MiFinishResume;
  LOWORD(stru_140E301D0.Header.Lock) = 1;
  stru_140E301D0.Header.Size = 6;
  stru_140E301D0.Header.SignalState = 1;
  CurrentThread = KeGetCurrentThread();
  v1 = qword_140E2DD60;
  v2 = (((unsigned __int64)(qword_140E2DD60 + 8) >> 3) + 4095) >> 12;
  for ( i = 0; i < 2; ++i )
  {
    v4 = MiReservePtes((__int64)&qword_140E376E8, v2);
    if ( !v4 || !(unsigned int)MiInitializeDynamicBitmap((__int64)&v6[i], (__int64)(v4 << 25) >> 16, v1 + 1, 6) )
    {
      return 0LL;
    }
    *(_QWORD *)&v6[i] = 0LL;
  }
  MiLockDynamicMemoryExclusive((__int64)&MiSystemPartition, (__int64)CurrentThread);
  xmmword_140E30210[0] = v6[0];
  xmmword_140E30220 = v6[1];
  if ( (dword_140FC6204 & 1) != 0 && !(unsigned int)MiUpdateMirrorBitmaps(0LL, 0LL) )
  {
    return 0LL;
  }
  MiUnlockDynamicMemoryExclusive((__int64)&MiSystemPartition, (__int64)CurrentThread);
  return 1LL;
}
