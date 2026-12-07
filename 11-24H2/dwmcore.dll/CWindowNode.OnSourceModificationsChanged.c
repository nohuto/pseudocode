/*
 * XREFs of ?OnSourceModificationsChanged@CWindowNode@@AEAAXXZ
 * Callers:
 *     ?SetSourceModifications@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJUDCOMPOSITION_WINDOWNODE_SOURCEMODIFICATIONS@@@Z
 * Callees:
 *     ??A?$CPtrArray@$$CBX@@QEBAPEBX_K@Z
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?SetColorKey@CGdiSpriteBitmap@@QEAAX_NAEBVCColorKey@@@Z
 */

void __fastcall CWindowNode::OnSourceModificationsChanged(CWindowNode *this)
{
  const struct CColorKey *v1; // rsi
  unsigned __int64 v2; // rdi
  unsigned __int64 *v4; // rax
  __int64 v5; // r8
  unsigned __int32 v6; // xmm1_4
  int v7; // [rsp+40h] [rbp-18h]

  v1 = (CWindowNode *)((char *)this + 848);
  v2 = 0LL;
  if ( (*((_DWORD *)this + 193) & 2) != 0 )
  {
    v5 = *(_QWORD *)((char *)this + 772);
    v6 = _mm_srli_si128(*(__m128i *)((char *)this + 772), 8).m128i_u32[0];
    *((float *)this + 215) = (float)HIBYTE(HIDWORD(v5)) / 255.0;
    *(float *)v1 = GammaLUT_sRGB_to_scRGB[BYTE4(v5)] / 255.0;
    *((float *)this + 213) = GammaLUT_sRGB_to_scRGB[BYTE5(v5)] / 255.0;
    *((float *)this + 214) = GammaLUT_sRGB_to_scRGB[BYTE6(v5)] / 255.0;
    *((float *)this + 219) = (float)HIBYTE(v6) / 255.0;
    *((float *)this + 216) = GammaLUT_sRGB_to_scRGB[(unsigned __int8)v6] / 255.0;
    *((float *)this + 217) = GammaLUT_sRGB_to_scRGB[BYTE1(v6)] / 255.0;
    *((float *)this + 218) = GammaLUT_sRGB_to_scRGB[BYTE2(v6)] / 255.0;
    if ( (v5 & 4) != 0 )
    {
      *((_BYTE *)this + 880) = 1;
    }
  }
  else
  {
    *(_OWORD *)v1 = _xmm;
    LOBYTE(v7) = 0;
    *((_OWORD *)this + 54) = 0LL;
    *((_DWORD *)this + 220) = v7;
  }
  if ( CPtrArray<CVisual>::GetCount((_QWORD *)this + 104) )
  {
    do
    {
      v4 = __A__CPtrArray___CBX__QEBAPEBX_K_Z((__int64 *)this + 104, v2);
      CGdiSpriteBitmap::SetColorKey((CGdiSpriteBitmap *)v4, (*((_DWORD *)this + 193) & 2) != 0, v1);
      ++v2;
    }
    while ( v2 < CPtrArray<CVisual>::GetCount((_QWORD *)this + 104) );
  }
  CVisual::PropagateFlags(this, 4u);
}
