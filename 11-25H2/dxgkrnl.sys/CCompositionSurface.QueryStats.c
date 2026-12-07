/*
 * XREFs of ?QueryStats@CCompositionSurface@@QEBAJPEAUCSM_BUFFER_STATISTICS@@@Z
 * Callers:
 *     ?PairedQueryStats@CompositionSurfaceObject@@UEBAJPEAUCSM_BUFFER_STATISTICS@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall CCompositionSurface::QueryStats(CCompositionSurface *this, struct CSM_BUFFER_STATISTICS *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx

  v4 = -1073741823;
  memset(a2, 0, 0x50uLL);
  v5 = *((_QWORD *)this + 18);
  if ( v5 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, struct CSM_BUFFER_STATISTICS *))(*(_QWORD *)v5 + 48LL))(v5, a2);
  }
  if ( !*((_QWORD *)this + 18) || v4 == -1073741637 )
  {
    if ( *((_DWORD *)this + 30) )
    {
      v6 = *((_QWORD *)this + 13) - 24LL;
      if ( *(_BYTE *)(v6 + 40) )
      {
        if ( *((_QWORD *)this + 13) != 24LL )
        {
          v4 = -1073741823;
          if ( *(_BYTE *)(v6 + 42) )
          {
            v4 = 0;
            *(_OWORD *)a2 = *(_OWORD *)(v6 + 192);
            *((_OWORD *)a2 + 1) = *(_OWORD *)(v6 + 208);
            *((_OWORD *)a2 + 2) = *(_OWORD *)(v6 + 224);
            *((_OWORD *)a2 + 3) = *(_OWORD *)(v6 + 240);
            *((_OWORD *)a2 + 4) = *(_OWORD *)(v6 + 256);
          }
          else
          {
            *((_QWORD *)a2 + 8) = *(_QWORD *)(v6 + 256);
            *((_DWORD *)a2 + 18) = *(_DWORD *)(v6 + 264);
          }
        }
      }
    }
  }
  return v4;
}
