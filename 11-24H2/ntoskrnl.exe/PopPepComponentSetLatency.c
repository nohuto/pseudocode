/*
 * XREFs of PopPepComponentSetLatency
 * Callers:
 *     PoFxSetComponentLatency
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     PopFxRequestWorkerInternal
 *     PopPepGetComponentPreferedIdleState
 *     PopPepPromoteActivities
 *     PopPepTriggerActivity
 */

void __fastcall PopPepComponentSetLatency(__int64 a1, unsigned int a2, unsigned __int64 a3)
{
  __int64 v5; // rdi
  unsigned int v6; // ebp
  unsigned __int64 *v7; // rdx
  char v8; // r12
  KIRQL v9; // si
  unsigned int v10; // ebp
  int ComponentPreferedIdleState; // eax
  unsigned int v12; // eax
  int v13; // r15d
  __int64 i; // rcx
  _DWORD *v15; // rdx
  KIRQL v16; // al
  unsigned int v17; // eax
  __int64 v18; // rbp

  v5 = 208LL * a2 + a1 + 192;
  v6 = *(_DWORD *)(v5 + 188) - 1;
  if ( *(_DWORD *)(v5 + 188) != 1 )
  {
    v7 = (unsigned __int64 *)(*(_QWORD *)(v5 + 200) + 24LL * v6);
    do
    {
      if ( *v7 <= a3 )
      {
        break;
      }
      v7 -= 3;
      --v6;
    }
    while ( v6 );
  }
  v8 = 0;
  if ( *(_DWORD *)(a1 + 180) == 1 )
  {
    goto LABEL_6;
  }
  v16 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 64));
  v9 = v16;
  if ( *(_BYTE *)(a1 + 125) == 1 )
  {
    ExReleaseSpinLockShared((PEX_SPIN_LOCK)(a1 + 64), v16);
LABEL_6:
    v8 = 1;
    v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 64));
    *(_BYTE *)(a1 + 125) = 1;
    goto LABEL_7;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)v5);
LABEL_7:
  *(_QWORD *)(v5 + 112) = a3;
  if ( *(_DWORD *)(v5 + 156) != v6 )
  {
    *(_DWORD *)(v5 + 156) = v6;
    v10 = *(_DWORD *)(v5 + 104) + *(_DWORD *)(a1 + 120);
    ComponentPreferedIdleState = PopPepGetComponentPreferedIdleState((_DWORD *)v5);
    if ( ComponentPreferedIdleState != *(_DWORD *)(v5 + 176) )
    {
      PopPepTriggerActivity(a1, v5, 1, ComponentPreferedIdleState | 0x80000000);
    }
    PopPepPromoteActivities(a1, v5, 2);
    v12 = *(_DWORD *)(v5 + 104) + *(_DWORD *)(a1 + 120);
    v13 = (*(_DWORD *)(a1 + 24) >> 5) & 1;
    if ( v12 > v10 )
    {
      v17 = v12 - v10;
      if ( v17 )
      {
        v18 = v17;
        do
        {
          PopFxRequestWorkerInternal(0LL, v13);
          --v18;
        }
        while ( v18 );
      }
    }
  }
  if ( v8 == 1 )
  {
    for ( i = 0LL; (unsigned int)i < 6; i = (unsigned int)(i + 1) )
    {
      v15 = *(_DWORD **)(a1 + 8 * i + 72);
      if ( v15 && *v15 )
      {
        ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 64), v9);
        return;
      }
    }
    if ( *(_BYTE *)(a1 + 136) )
    {
      *(_BYTE *)(a1 + 125) = 0;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  }
  else
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)v5);
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
  }
  __writecr8(v9);
}
