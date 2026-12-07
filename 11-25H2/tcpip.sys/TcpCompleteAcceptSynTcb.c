/*
 * XREFs of TcpCompleteAcceptSynTcb
 * Callers:
 *     TcpListenerReceive
 *     TcpResumeConnectionOnListener
 * Callees:
 *     TcpCleanupTimerSynTcb
 *     TcpCloseSynTcb
 *     TcpDereferenceSynTcb
 *     TcpGetIsn
 *     TcpInitializeTimerSynTcb
 *     TcpInsertSynTcb
 *     TcpInvokeCcb
 *     TcpQueryMicrosecondCount
 *     TcpSynTcbSend
 */

void __fastcall TcpCompleteAcceptSynTcb(__int64 SpinLock, KIRQL a2)
{
  bool v3; // zf
  char v5; // dl
  __int64 v6; // rdx
  KSPIN_LOCK v7; // rax
  __int64 v8; // r8
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  char v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_BYTE *)(SpinLock + 136) == 1;
  v11 = 0;
  if ( v3 )
  {
    v5 = 1;
  }
  else
  {
    TcpInitializeTimerSynTcb(SpinLock);
    v5 = 0;
  }
  if ( (int)TcpInsertSynTcb(SpinLock, v5, &v11) >= 0 )
  {
    TcpInvokeCcb(
      *(_WORD *)(*(_QWORD *)(SpinLock + 72) + 24LL),
      1,
      4,
      *(_QWORD *)(SpinLock + 80),
      SpinLock + 112,
      *(_WORD *)(SpinLock + 132),
      *(_WORD *)(SpinLock + 134),
      *(_DWORD *)(SpinLock + 128));
    v7 = *(_QWORD *)(SpinLock + 88);
    if ( (*(_DWORD *)(v7 + 32) & 2) != 0 )
    {
      if ( !v11 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
        *(_DWORD *)(SpinLock + 140) = TcpGetIsn(
                                        *(_QWORD *)(*(_QWORD *)(SpinLock + 72) + 80LL),
                                        **(const void ***)(*(_QWORD *)(SpinLock + 80) + 16LL),
                                        (const void *)(SpinLock + 112),
                                        *(_WORD *)(SpinLock + 132),
                                        *(_WORD *)(SpinLock + 134),
                                        *(_QWORD *)(SpinLock + 32),
                                        LockArray_high,
                                        MicrosecondCount / 0x3E8);
      }
      LOBYTE(v6) = 18;
      TcpSynTcbSend((unsigned __int16 *)SpinLock, v6, a2);
    }
    else
    {
      LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
      v8 = 192 * v7;
      --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(SpinLock + 72) + 128LL) + v8 + 76);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(SpinLock + 72) + 128LL) + v8 + 8) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(SpinLock + 72) + 128LL)
                                                                                        + 192 * v7
                                                                                        + 8)
                                                                            + 1;
      TcpCloseSynTcb(SpinLock, 1, a2);
    }
  }
  else
  {
    *(_BYTE *)(SpinLock + 136) = 0;
    TcpCleanupTimerSynTcb(SpinLock, 0LL);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
    TcpDereferenceSynTcb(SpinLock);
  }
}
