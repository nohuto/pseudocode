/*
 * XREFs of ?GetSizePreference@CGlobalCompositionSurfaceInfo@@UEBA?AW4SizePreference@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::GetSizePreference(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 240);
  if ( v1
    && ((unsigned int)((__int64)(*(_QWORD *)(a1 + 224) - *(_QWORD *)(a1 + 216)) >> 3) > 1 || *(_DWORD *)(a1 + 144) == 3) )
  {
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 104LL))(*(_QWORD *)(a1 + 240));
  }
  else
  {
    return 1LL;
  }
}
