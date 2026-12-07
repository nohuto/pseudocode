/*
 * XREFs of MiSignalZeroingPassComplete
 * Callers:
 *     MiBackgroundZeroNodePages
 *     MiDeleteZeroThreadContext
 *     MiStartZeroEngineThreads
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeSetEvent
 *     MiReleaseSpinLockExclusive
 */

void __fastcall MiSignalZeroingPassComplete(__int64 a1)
{
  __int64 v2; // rdi
  KIRQL v3; // si

  if ( *(_BYTE *)(a1 + 30) )
  {
    v2 = *(_QWORD *)(a1 + 176);
    v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(a1 + 208) + 15280LL));
    if ( *(_BYTE *)(a1 + 30) )
    {
      *(_BYTE *)(a1 + 30) = 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 128), 0xFFFFFFFF) == 1 )
      {
        KeSetEvent((PRKEVENT)v2, 0, 0);
      }
    }
    MiReleaseSpinLockExclusive((_DWORD *)(*(_QWORD *)(a1 + 208) + 15280LL), v3);
  }
}
