/*
 * XREFs of QueueContext
 * Callers:
 *     ParseAcquire
 *     WaitASLEvent
 *     WriteCookAccess
 * Callees:
 *     <none>
 */

void __fastcall QueueContext(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  __int64 v4; // rsi
  _QWORD *v6; // rcx

  v4 = a2;
  byte_14008BB80 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  v6 = *(_QWORD **)(a3 + 8);
  if ( *v6 != a3 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 40) = v6;
  *(_QWORD *)(a1 + 32) = a3;
  *v6 = a1 + 32;
  *(_QWORD *)(a3 + 8) = a1 + 32;
  if ( (_WORD)v4 != 0xFFFF )
  {
    *(_DWORD *)(a1 + 64) |= 1u;
    KeSetTimer((PKTIMER)(a1 + 192), (LARGE_INTEGER)(-10000 * v4), (PKDPC)(a1 + 256));
  }
  KeReleaseSpinLock(&SpinLock, byte_14008BB80);
}
