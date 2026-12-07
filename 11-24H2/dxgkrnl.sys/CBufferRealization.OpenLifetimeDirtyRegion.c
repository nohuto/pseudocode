/*
 * XREFs of ?OpenLifetimeDirtyRegion@CBufferRealization@@QEBAJPEAUCSM_RGNDATA_@@@Z
 * Callers:
 *     ?GetRenderingRealizationInfo@CCompositionSurface@@QEBAJPEAUCSM_SURFACE_UPDATE_@@@Z
 * Callees:
 *     ?IRegionToRgnDataAndReset@@YAJPEAUIRegion@@PEAUCSM_RGNDATA_@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CBufferRealization::OpenLifetimeDirtyRegion(CBufferRealization *this, struct CSM_RGNDATA_ *a2)
{
  __int64 Win32kImportTable; // rax
  int v5; // ebx
  struct IRegion *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  Win32kImportTable = DxgkGetWin32kImportTable();
  v5 = (*(__int64 (__fastcall **)(struct IRegion **))(Win32kImportTable + 32))(&v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(struct IRegion *, _QWORD, __int64))(*(_QWORD *)v7 + 48LL))(
           v7,
           *((_QWORD *)this + 9),
           5LL);
    if ( v5 >= 0 )
    {
      v5 = IRegionToRgnDataAndReset(v7, a2);
    }
    (**(void (__fastcall ***)(struct IRegion *))v7)(v7);
  }
  return (unsigned int)v5;
}
