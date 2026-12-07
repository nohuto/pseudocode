/*
 * XREFs of ?UpdateDeviceRect@CZOrderedRect@@QEAAXPEBVCMILMatrix@@@Z
 * Callers:
 *     ?CollectOcclusion@COcclusionContext@@AEAAJPEAVCOcclusionInfo@@PEAVCVisual@@@Z
 *     ?FlushOcclusionRects@COcclusionContext@@QEAAJXZ
 * Callees:
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$SetToBoundsOfUnorderedPointSet@UD2D_POINT_2F@@@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXV?$span@$$CBUD2D_POINT_2F@@$0?0@gsl@@@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 *     ceilf_0
 *     floorf_0
 */

void __fastcall CZOrderedRect::UpdateDeviceRect(struct D2D_RECT_F *this, const struct CMILMatrix *a2)
{
  float *p_top; // rdi
  float bottom; // xmm8_4
  float *p_right; // rsi
  float left; // xmm1_4
  float v7; // xmm1_4
  float v8; // xmm1_4
  __int64 v9; // rcx
  __int64 v10; // r9
  CMILMatrix *v11; // rcx
  float *v12; // r9
  float v13; // xmm4_4
  float v14; // xmm2_4
  float v15; // xmm3_4
  unsigned __int64 v16[2]; // [rsp+20h] [rbp-78h] BYREF
  struct D2D_POINT_2F v17; // [rsp+30h] [rbp-68h] BYREF

  if ( a2 )
  {
    if ( CMILMatrix::IsTranslateIgnoreZ<1>((__int64)a2) )
    {
      p_top = &this->top;
      p_right = &this->right;
      this->left = this[2].left + *(float *)(v10 + 48);
      this->top = this[2].top + *(float *)(v10 + 52);
      this->right = this[2].right + *(float *)(v10 + 48);
      bottom = this[2].bottom + *(float *)(v10 + 52);
    }
    else if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v9) )
    {
      p_top = &this->top;
      p_right = &this->right;
      v13 = (float)(*v12 * this[2].left) + v12[12];
      this->left = v13;
      v14 = (float)(this[2].top * v12[5]) + v12[13];
      this->top = v14;
      v15 = (float)(this[2].right * *v12) + v12[12];
      this->right = v15;
      bottom = (float)(this[2].bottom * v12[5]) + v12[13];
      this->bottom = bottom;
      if ( *v12 <= 0.0 || v12[5] <= 0.0 )
      {
        if ( v13 > v15 )
        {
          this->left = v15;
          *p_right = v13;
        }
        if ( v14 > bottom )
        {
          *p_top = bottom;
          bottom = v14;
        }
      }
    }
    else
    {
      CMILMatrix::Transform2DRectToPerspective(v11, this + 2, &v17);
      v16[0] = 4LL;
      v16[1] = (unsigned __int64)&v17;
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::SetToBoundsOfUnorderedPointSet<D2D_POINT_2F>(
        &this->left,
        v16);
      bottom = this->bottom;
      p_top = &this->top;
      p_right = &this->right;
    }
  }
  else
  {
    p_top = &this->top;
    bottom = this[2].bottom;
    p_right = &this->right;
    this->left = this[2].left;
    this->top = this[2].top;
    this->right = this[2].right;
  }
  left = this->left;
  if ( COERCE_FLOAT(LODWORD(this->left) & _xmm) < 8388608.0 )
  {
    left = (float)(int)ceilf_0(this->left);
  }
  this->left = left;
  v7 = *p_top;
  if ( COERCE_FLOAT(*(_DWORD *)p_top & _xmm) < 8388608.0 )
  {
    v7 = (float)(int)ceilf_0(*p_top);
  }
  *p_top = v7;
  v8 = *p_right;
  if ( COERCE_FLOAT(*(_DWORD *)p_right & _xmm) < 8388608.0 )
  {
    v8 = (float)(int)floorf_0(*p_right);
  }
  *p_right = v8;
  if ( COERCE_FLOAT(LODWORD(bottom) & _xmm) >= 8388608.0 )
  {
    this->bottom = bottom;
  }
  else
  {
    this->bottom = (float)(int)floorf_0(bottom);
  }
}
