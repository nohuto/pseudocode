/*
 * XREFs of ?Delete@CCompositionSurface@@MEAAJPEAX@Z
 * Callers:
 *     ?Delete@DxgkCompositionObject@@SAXPEAX@Z
 * Callees:
 *     ?ReleaseAllBuffers@CCompositionSurface@@IEAA_NXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCompositionSurface::Delete(CCompositionSurface *this, void *a2)
{
  __int64 v3; // rcx

  CCompositionSurface::ReleaseAllBuffers(this);
  v3 = *((_QWORD *)this + 18);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return 0LL;
}
