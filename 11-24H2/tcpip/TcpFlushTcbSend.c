/*
 * XREFs of TcpFlushTcbSend @ 0x140105950
 * Callers:
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 * Callees:
 *     TcpCompleteTcbSend @ 0x14002B830 (TcpCompleteTcbSend.c)
 */

void __fastcall TcpFlushTcbSend(_DWORD *SpinLock, int a2, unsigned int a3)
{
  PVOID *p_Entry; // r9
  KSPIN_LOCK i; // rcx
  KSPIN_LOCK v6; // rcx
  int v7; // eax
  signed __int64 v8; // rax
  bool v9; // cc
  signed __int64 v10; // rax
  PVOID Entry; // [rsp+30h] [rbp+8h] BYREF

  p_Entry = &Entry;
  Entry = 0LL;
  for ( i = *((_QWORD *)SpinLock + 57); i; i = *((_QWORD *)SpinLock + 57) )
  {
    *((_QWORD *)SpinLock + 57) = *(_QWORD *)i;
    *(_DWORD *)(i + 56) = a2;
    v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)(i + 40), 0xFFFFFFFFFFFFFFFFuLL);
    v9 = v8 <= 1;
    v10 = v8 - 1;
    if ( v9 )
    {
      if ( v10 )
        __fastfail(0xEu);
      *p_Entry = (PVOID)i;
      p_Entry = (PVOID *)i;
    }
  }
  *p_Entry = 0LL;
  v6 = *((_QWORD *)SpinLock + 3);
  *((_QWORD *)SpinLock + 58) = 0LL;
  *(_QWORD *)(*(_QWORD *)(v6 + 128) + 192LL * a3 + 88) -= *((_QWORD *)SpinLock + 56);
  v7 = SpinLock[34];
  *((_QWORD *)SpinLock + 56) = 0LL;
  SpinLock[35] = v7;
  *((_QWORD *)SpinLock + 59) = 0LL;
  if ( Entry )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCompleteTcbSend(Entry);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
