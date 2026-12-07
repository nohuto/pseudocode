/*
 * XREFs of ?HitTest@CCompositionMagnifierBrush@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@@YA_NAEBUD2D_RECT_F@@AEBUD2D_POINT_2F@@@Z
 */

__int64 __fastcall CCompositionMagnifierBrush::HitTest(
        CCompositionMagnifierBrush *this,
        const struct D2D_SIZE_F *a2,
        const struct D2D_POINT_2F *a3,
        bool *a4)
{
  FLOAT height; // xmm0_4
  bool v5; // al
  bool *v6; // r9
  struct D2D_RECT_F v8; // [rsp+20h] [rbp-18h] BYREF

  height = a2->height;
  v8.right = a2->width;
  v8.bottom = height;
  *(_QWORD *)&v8.left = 0LL;
  v5 = Contains(&v8, a3);
  *v6 = v5;
  return 0LL;
}
