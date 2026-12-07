/*
 * XREFs of ?FromData@CCornerRects@@QEAAXAEBUCRoundedRectangleGeometryData@@AEBVCMILMatrix@@@Z
 * Callers:
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?GetRotation@CMILMatrix@@QEBA?AW4DXGI_MODE_ROTATION@@XZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsRoundedCorner@CRoundedRectangleGeometryData@@SA_NAEBUD2D_VECTOR_2F@@@Z
 */

void __fastcall CCornerRects::FromData(
        struct D2D_RECT_F *this,
        const struct D2D_VECTOR_2F *a2,
        const struct CMILMatrix *a3)
{
  float y; // xmm6_4
  float x; // xmm8_4
  float v8; // xmm7_4
  float v9; // xmm9_4
  float *v10; // r14
  char v11; // si
  bool v12; // r12
  float *v13; // rdx
  FLOAT v14; // xmm0_4
  const struct D2D_RECT_F *v15; // r11
  bool v16; // r15
  float *v17; // rdx
  FLOAT v18; // xmm1_4
  const struct D2D_RECT_F *v19; // r11
  float *v20; // rdx
  char v21; // r11
  bool v22; // zf
  struct D2D_RECT_F *v23; // rdi
  FLOAT v24; // xmm8_4
  bool v25; // al
  int v26; // eax
  int v27; // eax
  struct D2D_RECT_F v28; // xmm3
  struct D2D_RECT_F v29; // xmm2
  struct D2D_RECT_F v30; // xmm1
  struct D2D_RECT_F v31; // xmm3
  struct D2D_RECT_F v32; // xmm2
  struct D2D_RECT_F v33; // xmm0
  struct D2D_RECT_F v34; // xmm3
  struct D2D_RECT_F v35; // xmm1
  struct D2D_RECT_F v36; // xmm0

  y = a2->y;
  x = a2->x;
  if ( LOBYTE(a2[6].y) )
  {
    v8 = x + a2[1].x;
    v9 = y + a2[1].y;
  }
  else
  {
    v8 = a2[1].x;
    v9 = a2[1].y;
  }
  v10 = (float *)&a2[2];
  v11 = 1;
  if ( CRoundedRectangleGeometryData::IsRoundedCorner(a2 + 2) )
  {
    this->left = x;
    this->top = y;
    this->right = x + *v10;
    this->bottom = y + v10[1];
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)a3, this, &this->left);
    v12 = IsEmpty(this);
  }
  else
  {
    *(_QWORD *)&this->left = 0LL;
    v12 = 1;
    *(_QWORD *)&this->right = 0LL;
  }
  if ( CRoundedRectangleGeometryData::IsRoundedCorner((const struct D2D_VECTOR_2F *)((char *)a2
                                                                                   + (-(__int64)(LOBYTE(a2[6].y) != 0) & 0xFFFFFFFFFFFFFFF8uLL)
                                                                                   + 24)) )
  {
    if ( LOBYTE(a2[6].y) )
    {
      v13 = v10;
    }
    v14 = v8 - *v13;
    this[1].top = y;
    this[1].right = v8;
    this[1].left = v14;
    this[1].bottom = y + v13[1];
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)a3, this + 1, &this[1].left);
    v16 = IsEmpty(v15);
  }
  else
  {
    *(_QWORD *)&this[1].left = 0LL;
    v16 = 1;
    *(_QWORD *)&this[1].right = 0LL;
  }
  if ( CRoundedRectangleGeometryData::IsRoundedCorner((const struct D2D_VECTOR_2F *)((char *)a2
                                                                                   + (-(__int64)(LOBYTE(a2[6].y) != 0) & 0xFFFFFFFFFFFFFFF0uLL)
                                                                                   + 32)) )
  {
    if ( LOBYTE(a2[6].y) )
    {
      v17 = v10;
    }
    this[2].left = v8 - *v17;
    v18 = v9 - v17[1];
    this[2].right = v8;
    this[2].bottom = v9;
    this[2].top = v18;
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)a3, this + 2, &this[2].left);
    IsEmpty(v19);
  }
  else
  {
    *(_QWORD *)&this[2].left = 0LL;
    *(_QWORD *)&this[2].right = 0LL;
  }
  if ( CRoundedRectangleGeometryData::IsRoundedCorner((const struct D2D_VECTOR_2F *)((char *)a2
                                                                                   + (-(__int64)(LOBYTE(a2[6].y) != 0) & 0xFFFFFFFFFFFFFFE8uLL)
                                                                                   + 40)) )
  {
    v22 = LOBYTE(a2[6].y) == 0;
    v23 = this + 3;
    if ( !v22 )
    {
      v20 = v10;
    }
    v23->left = x;
    this[3].top = v9 - v20[1];
    v24 = x + *v20;
    this[3].bottom = v9;
    this[3].right = v24;
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)a3, this + 3, &this[3].left);
    v25 = IsEmpty(this + 3);
  }
  else
  {
    v23 = this + 3;
    v25 = 1;
    *(_QWORD *)&this[3].left = 0LL;
    *(_QWORD *)&this[3].right = 0LL;
  }
  if ( !v12 || !v16 || !v21 || !v25 )
  {
    v11 = 0;
  }
  LOBYTE(this[4].left) = v11;
  if ( !v11 )
  {
    v26 = CMILMatrix::GetRotation(a3) - 2;
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( v27 )
      {
        if ( v27 == 1 )
        {
          v28 = *this;
          v29 = this[1];
          v30 = this[2];
          *this = this[3];
          this[1] = v28;
          this[2] = v29;
          this[3] = v30;
        }
      }
      else
      {
        v31 = *this;
        v32 = this[1];
        v33 = this[3];
        *this = this[2];
        this[1] = v33;
        this[2] = v31;
        *v23 = v32;
      }
    }
    else
    {
      v34 = *this;
      v35 = this[2];
      v36 = this[3];
      *this = this[1];
      this[1] = v35;
      this[2] = v36;
      *v23 = v34;
    }
  }
}
