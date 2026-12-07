/*
 * XREFs of ?CollectOcclusion@CVisual@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddOcclusionInformation@CBrush@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?AddOcclusionInformation@CRenderData@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?CollectRectangleForOcclusion@COcclusionContext@@AEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEAV2@@Z
 *     ?GetLargestOpaqueRect@CPrimitiveGroup@@AEBA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?IsWellOrdered@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::CollectOcclusion(CVisual *this, struct COcclusionContext *a2, struct COcclusionInfo *a3)
{
  CBrush *v5; // rcx
  const struct D2D_SIZE_F *v6; // r8
  __int64 (__fastcall *v7)(CPrimitiveGroup *__hidden, struct COcclusionContext *, const struct D2D_SIZE_F *); // rax
  signed __int32 v9; // eax
  unsigned __int32 v10; // ebx
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF

  v5 = (CBrush *)*((_QWORD *)this + 32);
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = (const struct D2D_SIZE_F *)((char *)this + 144);
  v7 = *(__int64 (__fastcall **)(CPrimitiveGroup *__hidden, struct COcclusionContext *, const struct D2D_SIZE_F *))(*(_QWORD *)v5 + 192LL);
  if ( v7 == CPrimitiveGroup::AddOcclusionInformation )
  {
    v11 = 0LL;
    if ( CPrimitiveGroup::GetLargestOpaqueRect((__int64)v5, (float *)&v11, (__int64)v6)
      && TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsWellOrdered((float *)&v11) )
    {
      COcclusionContext::CollectRectangleForOcclusion((__int64)a2, (float *)&v11, 0, 0LL);
    }
    return 0LL;
  }
  if ( v7 == CBrush::AddOcclusionInformation )
  {
    v9 = CBrush::AddOcclusionInformation(v5, a2, v6);
  }
  else if ( (char *)v7 == (char *)CRenderData::AddOcclusionInformation )
  {
    v9 = CRenderData::AddOcclusionInformation(v5, (const void **)a2, v6);
  }
  else
  {
    v9 = v7(v5, a2, v6);
  }
  v10 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0xF4Cu, 0LL);
  }
  return v10;
}
