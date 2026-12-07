/*
 * XREFs of ?CreateD2DEffect@CD2DContext@@UEAAJAEBU_GUID@@PEAPEAVCD2DEffect@@@Z
 * Callers:
 *     ?AddShadowToShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBV23@@Z
 *     ?CreateResource@CFilterEffect@@QEAAJPEAVCD3DDevice@@PEAPEAVCD2DEffect@@@Z
 *     ?GetInputEffectForAtlasedSurface@CFilterEffect@@AEAAJPEAVCDrawingContext@@AEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@PEAVCCompositionSurfaceBitmap@@PEAPEAUID2D1Effect@@@Z
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UID2D1Ink@@@@YAXPEAUID2D1Ink@@@Z
 *     ?Create@CD2DEffect@@SAJPEAVCD2DResourceManager@@PEAUID2D1Effect@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD2DContext@@AEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DContext::CreateD2DEffect(CD2DContext *this, const struct _GUID *a2, struct CD2DEffect **a3)
{
  __int64 v4; // rax
  int v6; // ebx
  int v7; // r8d
  unsigned int v9; // eax
  struct ID2D1Effect *v10; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  v4 = (__int64)this + 1108;
  if ( !this )
  {
    v4 = 1124LL;
  }
  if ( *(_DWORD *)v4 )
  {
    v6 = -2003304307;
    v9 = 1269;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, struct ID2D1Effect **))(**((_QWORD **)this + 25)
                                                                                        + 504LL))(
           *((_QWORD *)this + 25),
           a2,
           &v10);
    if ( v6 < 0 )
    {
      v9 = 1271;
    }
    else
    {
      v6 = CD2DEffect::Create(*((struct CD2DResourceManager **)this + 21), v10, a3);
      if ( v6 >= 0 )
      {
        goto LABEL_6;
      }
      v9 = 1272;
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, v9, 0LL);
  *a3 = 0LL;
LABEL_6:
  ReleaseInterfaceNoNULL<ID2D1Ink>((__int64)v10);
  return CD2DContext::TranslateDXGIorD3DErrorInContext((__int64)this, v6, v7);
}
