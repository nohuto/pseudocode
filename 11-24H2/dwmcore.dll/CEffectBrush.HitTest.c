/*
 * XREFs of ?HitTest@CEffectBrush@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEmptyDrawing@CBrush@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEffectBrush::HitTest(
        CEffectBrush *this,
        const struct D2D_SIZE_F *a2,
        const struct D2D_POINT_2F *a3,
        bool *a4)
{
  bool v4; // bl
  __int64 (*v8)(void); // rax
  char IsEmptyDrawing; // al
  float y; // xmm0_4

  v4 = 0;
  *a4 = 0;
  v8 = *(__int64 (**)(void))(*(_QWORD *)this + 216LL);
  if ( (char *)v8 == (char *)CBrush::IsEmptyDrawing )
  {
    IsEmptyDrawing = CBrush::IsEmptyDrawing(this);
  }
  else
  {
    IsEmptyDrawing = v8();
  }
  if ( !IsEmptyDrawing )
  {
    if ( a3->x >= 0.0 && a2->width > a3->x )
    {
      y = a3->y;
      if ( y >= 0.0 && a2->height > y )
      {
        v4 = 1;
      }
    }
    *a4 = v4;
  }
  return 0LL;
}
