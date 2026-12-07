/*
 * XREFs of ?AppendAtlasNineGrid@CAtlasedImage@@MEAAJAEAUAtlasedRects@@PEAVCBitmapSource@@@Z
 * Callers:
 *     ?AppendAtlas@CAtlasedImage@@MEAAJAEAUAtlasedRects@@@Z
 * Callees:
 *     ?AppendAtlasRect@CAtlasedImage@@IEAAJAEAUAtlasedRects@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1_N@Z
 *     ?GetCurrentRect@CDrawNineGridInstruction@@SAXIAEAUNineGridLayout@@PEAUD2D_POINTANDSIZE_L@@@Z
 *     ?GetNineGridLayout@CDrawNineGridInstruction@@SAXU_MARGINS@@AEBUD2D_POINTANDSIZE_L@@PEAUNineGridLayout@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAtlasedImage::AppendAtlasNineGrid(tagRECT *this, struct AtlasedRects *a2, struct _MARGINS *a3)
{
  int v4; // ecx
  int cyBottomHeight; // eax
  int cxRightWidth; // edx
  int v8; // eax
  struct _MARGINS v10; // xmm0
  unsigned __int32 v11; // esi
  int v12; // edx
  int v13; // r8d
  int v14; // r10d
  int v15; // r9d
  LONG left; // ecx
  __int32 v17; // r10d
  __int32 v18; // r9d
  unsigned int i; // ebx
  unsigned int v20; // edx
  unsigned int v21; // r9d
  bool v22; // zf
  float v23; // xmm3_4
  float v24; // xmm5_4
  signed __int32 appended; // eax
  bool v26; // zf
  __m128i v28; // [rsp+30h] [rbp-79h] BYREF
  __int128 v29; // [rsp+40h] [rbp-69h] BYREF
  struct _MARGINS v30; // [rsp+50h] [rbp-59h] BYREF
  __int128 v31; // [rsp+60h] [rbp-49h] BYREF
  _OWORD v32[2]; // [rsp+70h] [rbp-39h] BYREF
  _OWORD v33[2]; // [rsp+90h] [rbp-19h] BYREF

  v4 = a3[5].cyTopHeight - a3[5].cxLeftWidth;
  LODWORD(v29) = a3[5].cxLeftWidth;
  cyBottomHeight = a3[5].cyBottomHeight;
  cxRightWidth = a3[5].cxRightWidth;
  if ( v4 < 0 )
  {
    v4 = 0;
  }
  DWORD1(v29) = a3[5].cxRightWidth;
  v8 = cyBottomHeight - cxRightWidth;
  DWORD2(v29) = v4;
  v32[0] = 0LL;
  if ( v8 < 0 )
  {
    v8 = 0;
  }
  v32[1] = 0LL;
  HIDWORD(v29) = v8;
  v10 = a3[2];
  v11 = 0;
  memset(v33, 0, sizeof(v33));
  v30 = v10;
  CDrawNineGridInstruction::GetNineGridLayout(
    &v30,
    (const struct D2D_POINTANDSIZE_L *)&v29,
    (struct NineGridLayout *)v32);
  v12 = a3[3].cyTopHeight + a3[3].cyBottomHeight + this[1].bottom;
  v13 = a3[3].cxLeftWidth + a3[3].cxRightWidth + this[1].right;
  v14 = this[1].left - a3[3].cxLeftWidth;
  v15 = this[1].top - a3[3].cyTopHeight;
  left = this[4].left;
  v28.m128i_i32[0] = v14;
  *(__int64 *)((char *)v28.m128i_i64 + 4) = __PAIR64__(v13, v15);
  v28.m128i_i32[3] = v12;
  if ( (left & 1) != 0 )
  {
    v17 = v14 - a3[2].cxLeftWidth;
    v13 += a3[2].cxLeftWidth;
    v28.m128i_i32[2] = v13;
    v28.m128i_i32[0] = v17;
  }
  if ( (left & 2) != 0 )
  {
    v28.m128i_i32[2] = a3[2].cxRightWidth + v13;
  }
  if ( (left & 4) != 0 )
  {
    v18 = v15 - a3[2].cyTopHeight;
    v12 += a3[2].cyTopHeight;
    v28.m128i_i32[3] = v12;
    v28.m128i_i32[1] = v18;
  }
  if ( (left & 8) != 0 )
  {
    v28.m128i_i32[3] = a3[2].cyBottomHeight + v12;
  }
  v30 = v10;
  CDrawNineGridInstruction::GetNineGridLayout(
    &v30,
    (const struct D2D_POINTANDSIZE_L *)&v28,
    (struct NineGridLayout *)v33);
  for ( i = 0; i < 9; ++i )
  {
    v31 = 0LL;
    v29 = 0LL;
    CDrawNineGridInstruction::GetCurrentRect(i, (struct NineGridLayout *)v32, (struct D2D_POINTANDSIZE_L *)&v31);
    CDrawNineGridInstruction::GetCurrentRect(i, (struct NineGridLayout *)v33, (struct D2D_POINTANDSIZE_L *)&v29);
    if ( SDWORD2(v29) <= 0 || SHIDWORD(v29) <= 0 )
    {
      continue;
    }
    v20 = i / 3;
    v21 = i % 3;
    if ( i == 3 * (i / 3) )
    {
      v26 = (this[4].left & 1) == 0;
    }
    else
    {
      if ( v21 != 2 )
      {
        goto LABEL_19;
      }
      v26 = (this[4].left & 2) == 0;
    }
    if ( !v26 )
    {
      continue;
    }
LABEL_19:
    if ( !v20 )
    {
      v22 = (this[4].left & 4) == 0;
LABEL_23:
      if ( !v22 )
      {
        continue;
      }
      goto LABEL_24;
    }
    if ( v20 == 2 )
    {
      v22 = (this[4].left & 8) == 0;
      goto LABEL_23;
    }
LABEL_24:
    *(float *)&v30.cxLeftWidth = (float)(int)v29;
    *(float *)&v28.m128i_i32[1] = (float)SDWORD1(v31);
    *(float *)v28.m128i_i32 = (float)(int)v31;
    *(float *)&v30.cxRightWidth = (float)SDWORD1(v29);
    v23 = (float)SDWORD2(v31) + (float)(int)v31;
    v24 = (float)SHIDWORD(v31) + (float)SDWORD1(v31);
    *(float *)&v28.m128i_i32[2] = v23;
    *(float *)&v28.m128i_i32[3] = v24;
    *(float *)&v30.cyTopHeight = (float)SDWORD2(v29) + (float)(int)v29;
    *(float *)&v30.cyBottomHeight = (float)SHIDWORD(v29) + (float)SDWORD1(v29);
    if ( v21 == 1 )
    {
      *(float *)v28.m128i_i32 = (float)(int)v31 + 0.5;
      *(float *)&v28.m128i_i32[2] = v23 - 0.5;
      if ( *(float *)v28.m128i_i32 > (float)(v23 - 0.5) )
      {
        *(float *)&v28.m128i_i32[2] = (float)(int)v31 + 0.5;
      }
    }
    if ( v20 == 1 )
    {
      *(float *)&v28.m128i_i32[1] = (float)SDWORD1(v31) + 0.5;
      *(float *)&v28.m128i_i32[3] = v24 - 0.5;
      if ( *(float *)&v28.m128i_i32[1] > (float)(v24 - 0.5) )
      {
        *(float *)&v28.m128i_i32[3] = (float)SDWORD1(v31) + 0.5;
      }
    }
    appended = CAtlasedImage::AppendAtlasRect(this, (__int64)a2, &v28, (__int128 *)&v30.cxLeftWidth, 0);
    v11 = appended;
    if ( appended < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, appended, 0x301u, 0LL);
      return v11;
    }
  }
  return v11;
}
