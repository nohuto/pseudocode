/*
 * XREFs of MiIncrementZeroEngineThread
 * Callers:
 *     MiAddZeroingThreads
 *     MiInsertNewZeroThread
 *     MiWakeZeroingThreads
 * Callees:
 *     KeSetEvent
 */

LONG __fastcall MiIncrementZeroEngineThread(__int64 a1)
{
  LONG result; // eax
  __int64 v2; // rdx

  result = *(_DWORD *)(a1 + 384);
  if ( (result & 2) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 336);
    *(_DWORD *)(a1 + 384) &= ~2u;
    ++*(_DWORD *)(v2 + 12);
    return KeSetEvent((PRKEVENT)(a1 + 392), 0, 0);
  }
  return result;
}
