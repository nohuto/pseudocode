/*
 * XREFs of ?IsWhitePixelInTopLeft@CDrawListBitmap@@QEBA_NXZ
 * Callers:
 *     ?AppendReconstructableEntry@CDrawListEntryBuilder@@AEAAJAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@_N2PEBUPrimitiveVertexAttributesDesc@@I@Z
 * Callees:
 *     ?IsWhitePixelInTopLeft@CCompositionSurfaceBitmap@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CDrawListBitmap::IsWhitePixelInTopLeft(CCompositionSurfaceBitmap **this)
{
  CCompositionSurfaceBitmap *v1; // rcx
  __int64 (*v2)(void); // rax

  v1 = *this;
  if ( !v1 )
  {
    return 0;
  }
  v2 = *(__int64 (**)(void))(*(_QWORD *)v1 + 40LL);
  if ( (char *)v2 == (char *)CCompositionSurfaceBitmap::IsWhitePixelInTopLeft )
  {
    return CCompositionSurfaceBitmap::IsWhitePixelInTopLeft(v1);
  }
  else
  {
    return v2();
  }
}
