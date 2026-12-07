/*
 * XREFs of ??1CD2DLayer@@UEAA@XZ
 * Callers:
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopLayerInternal@CDrawingContext@@AEAAJW4LayerType@CLayer@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CD2DLayer::~CD2DLayer(CD2DLayer *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 3);
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
