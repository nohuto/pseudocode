/*
 * XREFs of RaidUnitPoFxActivateComponentFromMiniport
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidUnitCheckAndAcquirePoFx
 */

__int64 __fastcall RaidUnitPoFxActivateComponentFromMiniport(__int64 a1, ULONG a2, ULONG a3)
{
  __int64 v3; // rsi
  ULONG v4; // ebx
  char v7; // bp
  _BYTE *v8; // r14
  __int64 v9; // rax
  __int64 v11; // rcx
  int v12; // ebp

  v3 = *(_QWORD *)(a1 + 24);
  v4 = a3;
  v7 = 1;
  v8 = (_BYTE *)(v3 + 108);
  if ( *(_QWORD *)(v3 + 4960) )
  {
    if ( (*v8 & 1) != 0 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v3 + 5280));
      if ( (*v8 & 2) != 0 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v3 + 5288));
      }
    }
    if ( *(_DWORD *)(v3 + 92) && (a3 & 1) != 0 )
    {
      a3 |= 4u;
    }
    PoFxActivateComponent(**(POHANDLE **)(v3 + 4960), 0, a3);
    v7 = *(_DWORD *)(*(_QWORD *)(v3 + 4960) + 20LL) & 1;
  }
  if ( RaidUnitCheckAndAcquirePoFx(a1) )
  {
    if ( (*v8 & 1) != 0 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2168));
      if ( (*v8 & 2) != 0 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2176));
      }
    }
    v11 = *(_QWORD *)(a1 + 1872);
    if ( (*(_DWORD *)(v11 + 148) & 1) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
      v11 = *(_QWORD *)(a1 + 1872);
    }
    if ( *(_DWORD *)(a1 + 1036) && (v4 & 1) != 0 )
    {
      v4 |= 4u;
    }
    PoFxActivateComponent(*(POHANDLE *)v11, a2, v4);
    v12 = *(_DWORD *)(*(_QWORD *)(a1 + 1872) + 32LL);
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
    v7 = (v12 & 2) != 0;
  }
  if ( RaidUnitCheckAndAcquirePoFx(a1) )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 1872) + 40LL));
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 1872) + 152LL));
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
  }
  v9 = *(_QWORD *)(v3 + 4960);
  if ( v9 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v9 + 80));
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v3 + 4960) + 88LL));
  }
  return v7 == 0 ? 0xC100000C : 0;
}
