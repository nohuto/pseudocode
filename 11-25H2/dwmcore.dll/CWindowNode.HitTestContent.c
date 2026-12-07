/*
 * XREFs of ?HitTestContent@CWindowNode@@UEAAJ_NAEBUD2D_POINT_2F@@PEA_N@Z
 * Callers:
 *     ?PostSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ?FillContainsPoint@CShapePtr@@QEBAJAEBUD2D_POINT_2F@@PEA_N@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRoundedRectangleShape@@V1@@@SAXPEAX@Z
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?GetPixelColor@CSectionBitmapRealization@@UEBA?AU_D3DCOLORVALUE@@AEBUD2D_POINT_2U@@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTouchTargetBounds@CVisual@@IEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?HitTest@CMaskBrush@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 *     ?HitTest@CPrimitiveGroup@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 *     ?HitTest@CSurfaceBrush@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 *     ?IsColorKey@CColorKey@@QEBA_NAEBU_D3DCOLORVALUE@@@Z
 *     ?IsPointInRect@@YA_NAEBUD2D_POINT_2F@@AEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?QueryInterface@CGDISectionBitmapRealization@@WBII@EAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowNode::HitTestContent(CWindowNode *this, char a2, const struct D2D_POINT_2F *a3, bool *a4)
{
  CRectanglesShape *v4; // r15
  DWORD v6; // ebx
  bool (__fastcall *v10)(CWindowNode *); // rax
  CSurfaceBrush *v11; // rcx
  struct D2D_SIZE_F *v12; // rdx
  __int64 (__fastcall *v13)(CPrimitiveGroup *, const struct D2D_SIZE_F *, const struct D2D_POINT_2F *, bool *); // rax
  signed __int32 v14; // eax
  __m128 x_low; // xmm2
  __m128i y_low; // xmm4
  __int64 v18; // rax
  char v19; // r9
  __m128 v20; // xmm9
  __m128i v21; // xmm6
  __m128i v22; // xmm8
  __m128 v23; // xmm7
  float y; // xmm0_4
  __int64 Count; // rax
  _QWORD *v26; // rcx
  unsigned __int64 v27; // rcx
  __int64 (__fastcall ***v28)(__int64, const struct _GUID *, void **); // rcx
  __int64 (__fastcall *v29)(__int64, const struct _GUID *, void **); // rax
  struct _D3DCOLORVALUE *(__fastcall *v30)(CSectionBitmapRealization *, struct _D3DCOLORVALUE *__return_ptr, const struct D2D_POINT_2U *); // rax
  struct _D3DCOLORVALUE *v31; // rax
  bool v32; // r9
  CGeometry *v33; // rcx
  bool v34; // al
  float v35; // xmm0_4
  CPolygonShape *(__fastcall *v36)(CPolygonShape *, char); // rax
  D3DVALUE r; // xmm1_4
  int v38; // ecx
  __m128 v39; // rt1
  const struct D2D_RECT_F *TouchTargetBounds; // rax
  CSectionBitmapRealization *v41; // [rsp+30h] [rbp-49h] BYREF
  D2D_POINT_2U v42; // [rsp+38h] [rbp-41h] BYREF
  struct _D3DCOLORVALUE v43; // [rsp+40h] [rbp-39h] BYREF

  v4 = 0LL;
  v6 = 0;
  *a4 = 0;
  v10 = *(bool (__fastcall **)(CWindowNode *))(*(_QWORD *)this + 296LL);
  if ( v10 == CWindowNode::ShouldHitTest )
  {
    if ( !*((_BYTE *)this + 753) && *((_QWORD *)this + 100) )
    {
      goto LABEL_4;
    }
  }
  else if ( v10(this) )
  {
LABEL_4:
    if ( !*a4 )
    {
      v11 = (CSurfaceBrush *)*((_QWORD *)this + 32);
      if ( v11 )
      {
        v12 = (struct D2D_SIZE_F *)((char *)this + 144);
        v13 = *(__int64 (__fastcall **)(CPrimitiveGroup *, const struct D2D_SIZE_F *, const struct D2D_POINT_2F *, bool *))(*(_QWORD *)v11 + 208LL);
        if ( v13 == CSurfaceBrush::HitTest )
        {
          v14 = CSurfaceBrush::HitTest(v11, v12, a3, a4);
        }
        else if ( (char *)v13 == (char *)CMaskBrush::HitTest )
        {
          v14 = CMaskBrush::HitTest(v11, v12, a3, a4);
        }
        else
        {
          v14 = v13 == CPrimitiveGroup::HitTest ? CPrimitiveGroup::HitTest(v11, v12, a3, a4) : v13(v11, v12, a3, a4);
        }
        v6 = v14;
        if ( v14 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x13ADu, 0LL);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x28Cu, 0LL);
          return v6;
        }
      }
    }
  }
  if ( *a4 || *((_BYTE *)this + 753) || !*((_QWORD *)this + 100) )
  {
    return v6;
  }
  v18 = *((_QWORD *)this + 89);
  v19 = 0;
  v20 = (__m128)COERCE_UNSIGNED_INT((float)(int)v18);
  v21 = (__m128i)COERCE_UNSIGNED_INT((float)SHIDWORD(v18));
  v22 = (__m128i)COERCE_UNSIGNED_INT((float)(int)HIDWORD(*((_QWORD *)this + 90)));
  v23 = (__m128)COERCE_UNSIGNED_INT((float)(int)*((_QWORD *)this + 90));
  if ( a3->x >= v20.m128_f32[0] && v23.m128_f32[0] > a3->x )
  {
    y = a3->y;
    if ( y >= *(float *)v21.m128i_i32 && *(float *)v22.m128i_i32 > y )
    {
      *a4 = 1;
      x_low = (__m128)LODWORD(a3->x);
      y_low = (__m128i)LODWORD(a3->y);
      goto LABEL_12;
    }
  }
  *a4 = 0;
  x_low = (__m128)LODWORD(a3->x);
  y_low = (__m128i)LODWORD(a3->y);
  if ( !a2 )
  {
    goto LABEL_11;
  }
  TouchTargetBounds = (const struct D2D_RECT_F *)CVisual::GetTouchTargetBounds((__int64)this, (__int64)&v43);
  if ( !IsPointInRect(a3, TouchTargetBounds) )
  {
    goto LABEL_11;
  }
  *a4 = 1;
  if ( v20.m128_f32[0] <= x_low.m128_f32[0] )
  {
    if ( x_low.m128_f32[0] >= v23.m128_f32[0] )
    {
      x_low = v23;
      x_low.m128_f32[0] = v23.m128_f32[0] - 1.0;
    }
  }
  else
  {
    x_low = v20;
  }
  if ( *(float *)v21.m128i_i32 > *(float *)y_low.m128i_i32 )
  {
    y_low = v21;
    goto LABEL_12;
  }
  v19 = 1;
  if ( *(float *)y_low.m128i_i32 >= *(float *)v22.m128i_i32 )
  {
    y_low = v22;
    *(float *)y_low.m128i_i32 = *(float *)v22.m128i_i32 - 1.0;
  }
  else
  {
LABEL_11:
    if ( !v19 )
    {
LABEL_46:
      if ( (*((_BYTE *)this + 896) & 0x10) != 0 )
      {
        v33 = (CGeometry *)*((_QWORD *)this + 101);
        *(_QWORD *)&v43.r = 0LL;
        LOBYTE(v43.b) = 0;
        if ( v33
          && (CGeometry::GetShapeData(v33, (const struct D2D_SIZE_F *)this + 18, (CRectanglesShape **)&v43),
              (v4 = *(CRectanglesShape **)&v43.r) != 0LL) )
        {
          CShapePtr::FillContainsPoint((CShapePtr *)&v43, a3, a4);
          v4 = *(CRectanglesShape **)&v43.r;
        }
        else
        {
          v34 = 0;
          if ( a3->x >= v20.m128_f32[0] && v23.m128_f32[0] > a3->x )
          {
            v35 = a3->y;
            if ( v35 >= *(float *)v21.m128i_i32 )
            {
              v34 = *(float *)v22.m128i_i32 > v35;
            }
          }
          *a4 = v34;
        }
        if ( LOBYTE(v43.b) && v4 )
        {
          v36 = **(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v4;
          if ( v36 == CRectanglesShape::`scalar deleting destructor' )
          {
            CRectanglesShape::~CRectanglesShape(v4);
            CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v4);
          }
          else if ( v36 == CRoundedRectangleShape::`vector deleting destructor' )
          {
            CRoundedRectangleShape::~CRoundedRectangleShape(v4);
            CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v4);
          }
          else if ( v36 == CPolygonShape::`scalar deleting destructor' )
          {
            CPolygonShape::`scalar deleting destructor'(v4, 1);
          }
          else
          {
            v36(v4, 1);
          }
        }
      }
      return v6;
    }
  }
LABEL_12:
  if ( (*((_BYTE *)this + 896) & 8) != 0 && (_mm_cvtsi128_si32(*(__m128i *)((char *)this + 772)) & 0xA) != 0 )
  {
    if ( (_mm_cvtsi128_si32((__m128i)x_low) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v38 = (int)x_low.m128_f32[0];
      x_low.m128_f32[0] = (float)(int)x_low.m128_f32[0] - x_low.m128_f32[0];
      x_low = _mm_cmple_ss(x_low, (__m128)LODWORD(FLOAT_N0_5));
      v42.x = v38 - _mm_cvtsi128_si32((__m128i)x_low);
    }
    else
    {
      *(float *)&v41 = x_low.m128_f32[0] + 6291456.25;
      v42.x = (int)((_DWORD)v41 << 10) >> 11;
    }
    if ( (_mm_cvtsi128_si32(y_low) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      x_low.m128_f32[0] = (float)(int)*(float *)y_low.m128i_i32 - *(float *)y_low.m128i_i32;
      v39.m128_f32[0] = FLOAT_N0_5;
      v42.y = (int)*(float *)y_low.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(x_low, v39));
    }
    else
    {
      *(float *)&v41 = *(float *)y_low.m128i_i32 + 6291456.25;
      v42.y = (int)((_DWORD)v41 << 10) >> 11;
    }
    Count = CPtrArray<CVisual>::GetCount((_QWORD *)this + 104);
    if ( Count )
    {
      if ( Count == 1 )
      {
        v27 = *v26 & 0xFFFFFFFFFFFFFFFCuLL;
      }
      else
      {
        v27 = *(_QWORD *)((*v26 & 0xFFFFFFFFFFFFFFFCuLL) + 16);
      }
    }
    else
    {
      v27 = 0LL;
    }
    *(struct _D3DCOLORVALUE *)&v43.r = 0LL;
    if ( *(_QWORD *)(v27 + 360) )
    {
      v28 = *(__int64 (__fastcall ****)(__int64, const struct _GUID *, void **))(v27 + 448);
      if ( v28 )
      {
        v41 = 0LL;
        v29 = **v28;
        if ( v29 == CGDISectionBitmapRealization::QueryInterface )
        {
          CGDISectionBitmapRealization::QueryInterface(
            (__int64)v28,
            &GUID_040bd03f_cd21_4ba9_8975_23925ae81cd8,
            (void **)&v41);
        }
        else
        {
          v29((__int64)v28, &GUID_040bd03f_cd21_4ba9_8975_23925ae81cd8, (void **)&v41);
        }
        v30 = *(struct _D3DCOLORVALUE *(__fastcall **)(CSectionBitmapRealization *, struct _D3DCOLORVALUE *__return_ptr, const struct D2D_POINT_2U *))(*(_QWORD *)v41 + 24LL);
        v31 = v30 == CSectionBitmapRealization::GetPixelColor
            ? CSectionBitmapRealization::GetPixelColor(v41, &v43, &v42)
            : v30(v41, &v43, &v42);
        *(struct _D3DCOLORVALUE *)&v43.r = *(struct _D3DCOLORVALUE *)&v31->r;
        if ( v41 )
        {
          (*(void (__fastcall **)(CSectionBitmapRealization *))(*(_QWORD *)v41 + 16LL))(v41);
        }
      }
    }
    if ( (*((_DWORD *)this + 193) & 2) != 0 )
    {
      if ( HIDWORD(*(_QWORD *)((char *)this + 780)) )
      {
        r = v43.r;
        v43.r = v43.b;
        v43.b = r;
      }
      *a4 = !CColorKey::IsColorKey((CWindowNode *)((char *)this + 848), &v43);
    }
    if ( !*a4 )
    {
      goto LABEL_46;
    }
    if ( (*((_DWORD *)this + 193) & 8) != 0 )
    {
      v32 = v43.a > 0.0;
      *a4 = v43.a > 0.0;
      if ( !v32 )
      {
        goto LABEL_46;
      }
    }
  }
  return v6;
}
