/*
 * XREFs of ?IsOpaqueRect@CNineGridBrush@@UEBA_NAEBUD2D_SIZE_F@@PEAUD2D_RECT_F@@@Z
 * Callers:
 *     ?AddOcclusionInformation@CBrush@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?RenderContent@CSpriteVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ?IsOpaqueRect@CSurfaceBrush@@UEBA_NAEBUD2D_SIZE_F@@PEAUD2D_RECT_F@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CNineGridBrush::IsOpaqueRect(CNineGridBrush *this, const struct D2D_SIZE_F *a2, struct D2D_RECT_F *a3)
{
  char v3; // bl
  CBitmapRenderStrategy **v5; // rcx
  char (__fastcall *v6)(CBitmapRenderStrategy **, const struct D2D_SIZE_F *, struct D2D_RECT_F *); // rax
  char IsOpaqueRect; // al

  v3 = 0;
  if ( !*((_BYTE *)this + 168) )
  {
    v5 = (CBitmapRenderStrategy **)*((_QWORD *)this + 13);
    if ( v5 )
    {
      v6 = (char (__fastcall *)(CBitmapRenderStrategy **, const struct D2D_SIZE_F *, struct D2D_RECT_F *))*((_QWORD *)*v5 + 40);
      if ( v6 == CSurfaceBrush::IsOpaqueRect )
      {
        IsOpaqueRect = CSurfaceBrush::IsOpaqueRect(v5, a2, a3);
      }
      else
      {
        IsOpaqueRect = v6(v5, a2, a3);
      }
      if ( IsOpaqueRect )
      {
        return 1;
      }
    }
  }
  return v3;
}
