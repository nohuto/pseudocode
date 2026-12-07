/*
 * XREFs of ?Draw@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?DrawShapes@CShapeTree@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ?IsHDRTarget@CDrawingContext@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CShapeTree::Draw(CShapeTree *this, struct CDrawingContext *a2, struct D2D_SIZE_F *a3, __m128 *a4)
{
  int v8; // eax
  __int64 v9; // r9
  signed __int32 v10; // eax
  unsigned __int32 v11; // ebx
  signed __int32 v12; // eax

  if ( *((_DWORD *)a2 + 80)
    && (v8 = *((_DWORD *)a2 + 80)) != 0
    && *(_BYTE *)((unsigned int)(v8 - 1) + *((_QWORD *)a2 + 39))
    || !*((_DWORD *)a2 + 163) && *((_DWORD *)a2 + 114)
    || CDrawingContext::IsHDRTarget(a2) )
  {
    v12 = CContent::Draw(this, a2, a3, a4);
    v11 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x16u, 0LL);
    }
  }
  else
  {
    v10 = CShapeTree::DrawShapes((__m128 *)this, a2, a3, v9);
    v11 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x1Au, 0LL);
    }
  }
  return v11;
}
