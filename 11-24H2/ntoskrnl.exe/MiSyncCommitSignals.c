/*
 * XREFs of MiSyncCommitSignals
 * Callers:
 *     MiComputeCommitThresholds
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KeResetEvent
 *     KeSetEvent
 *     MiReleaseSpinLockExclusive
 */

int __fastcall MiSyncCommitSignals(__int64 a1, int a2)
{
  KIRQL v4; // di
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  _KEVENT *v7; // rcx
  _KEVENT *v8; // rcx
  _KEVENT *v9; // rcx
  _KEVENT *v10; // rcx
  LONG *v11; // rcx

  if ( a2 )
  {
    v4 = 17;
  }
  else
  {
    v11 = (LONG *)(a1 + 16888);
    if ( KeGetCurrentIrql() == 2 )
    {
      v4 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v11);
    }
    else
    {
      v4 = ExAcquireSpinLockExclusive(v11);
    }
  }
  v5 = *(_QWORD *)(a1 + 19264);
  v6 = *(_QWORD *)(a1 + 16856);
  if ( v5 < v6 )
  {
    v9 = *(_KEVENT **)(a1 + 296);
    if ( !v9->Header.SignalState )
    {
      LODWORD(v6) = KeSetEvent(v9, 0, 0);
    }
    v10 = *(_KEVENT **)(a1 + 304);
    if ( v10->Header.SignalState == 1 )
    {
      KeResetEvent(v10);
      v8 = *(_KEVENT **)(a1 + 312);
LABEL_8:
      LODWORD(v6) = KeResetEvent(v8);
    }
  }
  else
  {
    v7 = *(_KEVENT **)(a1 + 304);
    if ( v5 >= *(_QWORD *)(a1 + 16864) )
    {
      if ( !v7->Header.SignalState )
      {
        KeSetEvent(v7, 0, 0);
      }
      v6 = *(_QWORD *)(a1 + 16840);
      if ( *(_QWORD *)(a1 + 19608) == v6 )
      {
        LODWORD(v6) = KeSetEvent(*(PRKEVENT *)(a1 + 312), 0, 0);
      }
    }
    else if ( v7->Header.SignalState == 1 )
    {
      KeResetEvent(v7);
      LODWORD(v6) = KeResetEvent(*(PRKEVENT *)(a1 + 312));
    }
    v8 = *(_KEVENT **)(a1 + 296);
    if ( v8->Header.SignalState == 1 )
    {
      goto LABEL_8;
    }
  }
  if ( !a2 )
  {
    LODWORD(v6) = MiReleaseSpinLockExclusive((_DWORD *)(a1 + 16888), v4);
  }
  return v6;
}
