/*
 * XREFs of MiSignalNonPagedPoolWatchers
 * Callers:
 *     MiInitializeMemoryEvents
 *     MiInitializeNonPagedPoolThresholds
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeResetEvent
 *     KeSetEvent
 *     MiReleaseSpinLockExclusive
 */

void __fastcall MiSignalNonPagedPoolWatchers(int a1)
{
  KIRQL v2; // di
  __int64 v3; // rbp
  unsigned __int64 v4; // rsi
  LONG SignalState; // eax

  v2 = 17;
  if ( !a1 )
  {
    v2 = ExAcquireSpinLockExclusive(dword_140E3CCC0);
  }
  if ( qword_140E38E90 )
  {
    v3 = *(_QWORD *)&MiState;
    v4 = qword_140E2CBC8;
    SignalState = qword_140E38E90->Header.SignalState;
    if ( qword_140E2CBC8 < (unsigned __int64)(*(_QWORD *)&MiState - 5120LL) )
    {
      if ( !SignalState )
      {
        KeSetEvent(qword_140E38E90, 0, 0);
      }
    }
    else if ( SignalState )
    {
      KeResetEvent(qword_140E38E90);
    }
    if ( v4 < v3 - 2048 )
    {
      if ( qword_140E38E88->Header.SignalState )
      {
        KeResetEvent(qword_140E38E88);
      }
    }
    else if ( !qword_140E38E88->Header.SignalState )
    {
      KeSetEvent(qword_140E38E88, 0, 0);
    }
  }
  if ( !a1 )
  {
    MiReleaseSpinLockExclusive(dword_140E3CCC0, v2);
  }
}
