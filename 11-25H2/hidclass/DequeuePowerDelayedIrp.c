/*
 * XREFs of DequeuePowerDelayedIrp @ 0x18001552C
 * Callers:
 *     HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1800153BC (HidpFdoSetIoStateToFailAndFlushSentIo.c)
 *     HidpFdoSetIoStateToPass @ 0x180015494 (HidpFdoSetIoStateToPass.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall DequeuePowerDelayedIrp(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  _QWORD *v3; // rbx
  KIRQL v4; // cl
  _QWORD **v5; // r8
  _QWORD *v6; // rdx
  _QWORD *v7; // rax

  v1 = (KSPIN_LOCK *)(a1 + 384);
  v3 = 0LL;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 384));
  v5 = (_QWORD **)(a1 + 392);
  while ( 1 )
  {
    v6 = *v5;
    if ( *v5 == v5 )
      break;
    if ( (_QWORD **)v6[1] != v5 || (v7 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
      __fastfail(3u);
    *v5 = v7;
    v3 = v6 - 21;
    v7[1] = v5;
    if ( _InterlockedExchange64(v6 - 8, 0LL) )
    {
      --*(_DWORD *)(a1 + 408);
      if ( v6 != (_QWORD *)168 )
        break;
    }
    else
    {
      v6[1] = v6;
      v3 = 0LL;
      *v6 = v6;
    }
  }
  KeReleaseSpinLock(v1, v4);
  return v3;
}
