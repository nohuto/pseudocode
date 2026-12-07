/*
 * XREFs of ?UpdateBitmaps@CWarpRenderingEffect@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWarpRenderingEffect::UpdateBitmaps(CWarpRenderingEffect *this, struct CDrawingContext *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct CDrawingContext *))(**((_QWORD **)this + 2) + 48LL))(
           *((_QWORD *)this + 2),
           a2);
}
