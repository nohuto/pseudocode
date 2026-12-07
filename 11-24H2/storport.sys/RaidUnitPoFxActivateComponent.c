/*
 * XREFs of RaidUnitPoFxActivateComponent
 * Callers:
 *     RaAcquirePowerRefWorkRoutine
 *     RaidUnitMaintenanceTime
 *     RaUnitStoragePowerActive
 *     RaWmiPassToMiniPort
 *     StorPortUnitPoFxWaitWakeCompletion
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidUnitPoFxActivateComponent(__int64 a1, ULONG a2, ULONG a3, _BYTE *a4)
{
  __int64 v4; // rbp
  ULONG v6; // r15d
  unsigned __int8 v9; // r14
  PEX_RUNDOWN_REF_CACHE_AWARE *v11; // rdi
  __int64 v12; // rcx
  PEX_RUNDOWN_REF_CACHE_AWARE *v13; // rbp
  bool v14; // si

  v4 = *(_QWORD *)(a1 + 24);
  v6 = a3;
  v9 = 1;
  if ( a4 )
  {
    *a4 &= 0xFCu;
  }
  if ( *(_QWORD *)(v4 + 4960) )
  {
    if ( (*(_BYTE *)(v4 + 108) & 1) != 0 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v4 + 5280));
      if ( (*(_BYTE *)(v4 + 108) & 2) != 0 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v4 + 5288));
      }
    }
    if ( *(_DWORD *)(v4 + 92) && (a3 & 1) != 0 )
    {
      a3 |= 4u;
    }
    PoFxActivateComponent(**(POHANDLE **)(v4 + 4960), 0, a3);
    v9 = *(_DWORD *)(*(_QWORD *)(v4 + 4960) + 20LL) & 1;
    if ( a4 )
    {
      *a4 |= 2u;
    }
  }
  if ( (*(_DWORD *)(a1 + 504) & 0x8000) == 0 )
  {
    return v9;
  }
  v11 = (PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864);
  if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864)) )
  {
    return v9;
  }
  if ( (*(_BYTE *)(v4 + 108) & 1) != 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2168));
    if ( (*(_BYTE *)(v4 + 108) & 2) != 0 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2176));
      v11 = (PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864);
    }
  }
  v12 = *(_QWORD *)(a1 + 1872);
  if ( (*(_DWORD *)(v12 + 148) & 1) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 144));
    v12 = *(_QWORD *)(a1 + 1872);
  }
  v13 = v11;
  if ( *(_DWORD *)(a1 + 1036) && (v6 & 1) != 0 )
  {
    v6 |= 4u;
    v13 = (PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864);
  }
  PoFxActivateComponent(*(POHANDLE *)v12, a2, v6);
  v14 = (*(_DWORD *)(*(_QWORD *)(a1 + 1872) + 32LL) & 2) != 0;
  if ( a4 )
  {
    *a4 |= 1u;
    v11 = v13;
  }
  ExReleaseRundownProtectionCacheAware(*v11);
  return v14;
}
