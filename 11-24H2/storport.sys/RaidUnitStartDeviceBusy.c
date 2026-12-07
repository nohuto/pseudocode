/*
 * XREFs of RaidUnitStartDeviceBusy
 * Callers:
 *     RaidUnitSubmitResetRequest
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidUnitStartDeviceBusy(__int64 a1, __int64 a2, ULONG a3)
{
  __int64 v3; // r14
  unsigned __int8 v4; // bl
  __int64 v5; // r15
  ULONG v6; // ebp
  _BYTE *v8; // rdi
  __int64 result; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE *v10; // r14
  PEX_RUNDOWN_REF_CACHE_AWARE *v11; // rdx
  __int64 v12; // rcx

  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = a3;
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
    v4 = 2;
  }
  if ( (*(_DWORD *)(a1 + 504) & 0x8000) != 0 )
  {
    v10 = (PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864);
    if ( ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864)) )
    {
      v11 = (PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864);
      if ( (*v8 & 1) != 0 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2168));
        if ( (*v8 & 2) != 0 )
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
        v10 = v11;
      }
      if ( *(_DWORD *)(a1 + 1036) && (v6 & 1) != 0 )
      {
        v6 |= 4u;
      }
      PoFxActivateComponent(*(POHANDLE *)v12, 0, v6);
      v4 |= 1u;
      ExReleaseRundownProtectionCacheAware(*v10);
    }
  }
  result = v4;
  *(_QWORD *)(v5 + 16) = v4;
  return result;
}
