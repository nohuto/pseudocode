/*
 * XREFs of ?IsHDR@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 * Callers:
 *     ?CheckForFullscreenVideoNotifications@CFSVPProvider@@QEAAXXZ
 *     ?CheckForMajorityScreenVideoNotifications@CLegacyRenderTarget@@AEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CGlobalCompositionSurfaceInfo::IsHDR(CGlobalCompositionSurfaceInfo *this)
{
  char v1; // bl
  __int64 v3; // rcx

  v1 = 0;
  if ( *((_DWORD *)this + 36) == 3 )
  {
    v3 = *((_QWORD *)this + 30);
    if ( v3 )
    {
      return (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v3 + 248LL))(v3) != 0;
    }
  }
  else if ( *((_DWORD *)this + 68) == 1 )
  {
    return (unsigned int)*(_QWORD *)((char *)this + 292) > 0xC8;
  }
  return v1;
}
