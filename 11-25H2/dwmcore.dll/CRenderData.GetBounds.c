/*
 * XREFs of ?GetBounds@CRenderData@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CalcBounds@CRenderData@@AEAAJXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CRenderData::GetBounds(__int64 a1, __int64 a2, _OWORD *a3)
{
  unsigned __int32 v3; // ebx
  signed __int32 v6; // eax

  v3 = 0;
  if ( *(_BYTE *)(a1 + 296) && (v6 = CRenderData::CalcBounds((CRenderData *)a1), v3 = v6, v6 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x93u, 0LL);
  }
  else
  {
    *a3 = *(_OWORD *)(a1 + 200);
    *(_BYTE *)(a1 + 298) = IsEmpty((const struct D2D_RECT_F *)(a1 + 200));
  }
  return v3;
}
