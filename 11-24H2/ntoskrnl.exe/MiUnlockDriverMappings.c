/*
 * XREFs of MiUnlockDriverMappings
 * Callers:
 *     MiReleaseDriverPtes
 *     MiReserveDriverPtes
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall MiUnlockDriverMappings(__int64 a1)
{
  _QWORD *result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2D9D8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2D9D8);
  }
  result = (_QWORD *)KeAbPostRelease((ULONG_PTR)&qword_140E2D9D8);
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF )
  {
    result = (_QWORD *)(a1 + 152);
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery(v4, v3, v5, v6);
    }
  }
  return result;
}
