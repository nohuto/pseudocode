/*
 * XREFs of KiSrcuNotifyWorkerSelectAndQueue
 * Callers:
 *     KeSrcuFree
 *     KiSrcuNotifyGracePeriodStarted
 *     KiSrcuNotifyWorkerDpcRoutine
 * Callees:
 *     KeInsertQueueDpc
 *     KeSignalGate
 */

char __fastcall KiSrcuNotifyWorkerSelectAndQueue(PVOID SystemArgument1, PVOID a2)
{
  unsigned int v4; // ecx
  signed __int32 v5; // eax
  __int64 v6; // rdx

  while ( 1 )
  {
    v4 = *((_DWORD *)SystemArgument1 + 17);
    if ( !v4 )
    {
      v5 = _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument1 + 18, 0, 1);
      if ( v5 != 1 )
      {
        break;
      }
      v4 = *((_DWORD *)SystemArgument1 + 17);
      if ( !v4 )
      {
        break;
      }
      v5 = _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument1 + 18, 1, 0);
      if ( v5 )
      {
        break;
      }
    }
    _BitScanForward(&v4, v4);
    v6 = v4 + *((_DWORD *)SystemArgument1 + 16);
    if ( (unsigned int)v6 < KeMaximumProcessors && *((_QWORD *)&KiProcessorBlock + v6) )
    {
      if ( !*((_QWORD *)SystemArgument1 + 7) )
      {
        *((_WORD *)SystemArgument1 + 1) = v4 + *((_WORD *)SystemArgument1 + 32) + 2048;
      }
      LOBYTE(v5) = KeInsertQueueDpc((PRKDPC)SystemArgument1, SystemArgument1, a2);
      return v5;
    }
    _InterlockedAnd((volatile signed __int32 *)SystemArgument1 + 17, ~(1 << v4));
  }
  if ( a2 )
  {
    LOBYTE(v5) = KeSignalGate((volatile signed __int32 *)a2);
  }
  return v5;
}
