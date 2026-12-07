/*
 * XREFs of ??_ECOffScreenRenderingLayer@@UEAAPEAXI@Z
 * Callers:
 *     ?PushGammaBlendLayer@CDrawingContext@@QEAAJAEBUD2D_POINTANDSIZE_L@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

COffScreenRenderingLayer *__fastcall COffScreenRenderingLayer::`vector deleting destructor'(
        COffScreenRenderingLayer *this,
        char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &CExternalLayer::`vftable';
  v4 = *((_QWORD *)this + 1);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
