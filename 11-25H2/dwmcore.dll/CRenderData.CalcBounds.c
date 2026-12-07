/*
 * XREFs of ?CalcBounds@CRenderData@@AEAAJXZ
 * Callers:
 *     ?GetBounds@CRenderData@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CRenderData::CalcBounds(CRenderData *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // edi

  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 71) = 0;
  *((_BYTE *)this + 288) = 0;
  v2 = CRenderData::Draw(this, (const void **)this + 24, 1uLL);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, 0x166u, 0LL);
  }
  *((_BYTE *)this + 296) = 0;
  return v3;
}
