/*
 * XREFs of PnpWatchdogTimerAllocate
 * Callers:
 *     PnpAllocateWatchdog
 * Callees:
 *     WdtpAllocateTimer
 */

_KEVENT *__fastcall PnpWatchdogTimerAllocate(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // eax
  unsigned int v4; // ecx
  _KEVENT *Timer; // rax
  __int128 v6; // xmm1
  struct _LIST_ENTRY *v7; // xmm0_8

  v1 = 0LL;
  if ( !a1
    || (v3 = *(_DWORD *)(a1 + 24)) == 0
    || !*(_QWORD *)(a1 + 8) && !*(_QWORD *)(a1 + 16)
    || (v4 = *(_DWORD *)(a1 + 28)) != 0 && (v4 <= v3 || !*(_QWORD *)(a1 + 32)) )
  {
    __fastfail(5u);
  }
  Timer = WdtpAllocateTimer(*(_QWORD *)a1);
  if ( Timer )
  {
    v6 = *(_OWORD *)(a1 + 16);
    Timer->Header.WaitListHead = *(LIST_ENTRY *)a1;
    v7 = *(struct _LIST_ENTRY **)(a1 + 32);
    *(_OWORD *)&Timer[1].Header.Lock = v6;
    Timer[1].Header.WaitListHead.Blink = v7;
    if ( *(_QWORD *)(a1 + 16) )
    {
      Timer[3].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)Timer;
      *(_QWORD *)&Timer[3].Header.Lock = WdtpBarkWorkerThread;
      Timer[2].Header.WaitListHead.Flink = 0LL;
    }
    return Timer;
  }
  return (_KEVENT *)v1;
}
