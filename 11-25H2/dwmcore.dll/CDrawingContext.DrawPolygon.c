/*
 * XREFs of ?DrawPolygon@CDrawingContext@@QEAAJPEAVCPolygon@@@Z
 * Callers:
 *     ?DrawBspPolygonList@CDrawingContext@@QEAAJPEAVCVisual@@0@Z
 * Callees:
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ?D2DGeometryFromShape@CDrawingContext@@AEAAJPEBVCShape@@AEBVCMILMatrix@@PEAPEAUID2D1Geometry@@PEA_N@Z
 *     ?Draw@CPolygon@@QEAAJPEAVCDrawingContext@@@Z
 *     ?GetOpacity@CDrawingContext@@QEBAMXZ
 *     ?GetRenderOptions@CPolygon@@QEBAXPEAUMilRenderOptions@@@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@?$CWatermarkStack@W4Enum@MilCompositingMode@@$0EA@$01$09@@QEAA_NPEAW4Enum@MilCompositingMode@@@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopRenderOptionsInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?Push@?$CWatermarkStack@M$0EA@$01$09@@QEAAJAEBM@Z
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 *     ?PushRenderOptionsInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBUMilRenderOptions@@_N@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?ShapeDataFromGeometry@CDrawingContext@@CAJPEBUD2D_SIZE_F@@PEAVCGeometry@@PEAVCShapePtr@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDrawingContext::DrawPolygon(CDrawingContext *this, struct CPolygon *a2, __int64 a3)
{
  unsigned __int32 v5; // ebx
  char v6; // r13
  char v7; // r12
  signed __int32 v8; // eax
  char v9; // r14
  __m128 *v10; // rcx
  signed __int32 v11; // eax
  __int64 v13; // r14
  struct CGeometry *v14; // rdx
  signed __int32 v15; // eax
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  const struct CMILMatrix *TopByReference; // rax
  const struct CShape *v19; // r10
  signed __int32 v20; // eax
  const struct CMILMatrix *v21; // rax
  unsigned int v22; // xmm1_4
  unsigned int v23; // xmm0_4
  unsigned int v24; // xmm1_4
  __int128 *v25; // rax
  signed __int32 v26; // eax
  char v27; // [rsp+40h] [rbp-29h]
  bool v28; // [rsp+41h] [rbp-28h] BYREF
  char v29; // [rsp+42h] [rbp-27h]
  struct ID2D1Geometry *v30; // [rsp+48h] [rbp-21h] BYREF
  CRectanglesShape *v31; // [rsp+50h] [rbp-19h] BYREF
  char v32; // [rsp+58h] [rbp-11h]
  __int128 v33; // [rsp+60h] [rbp-9h] BYREF
  unsigned __int64 v34; // [rsp+70h] [rbp+7h]

  v5 = 0;
  v6 = 0;
  v7 = 0;
  v29 = 0;
  v27 = 0;
  if ( !*((_QWORD *)a2 + 31) )
  {
    goto LABEL_20;
  }
  CPolygon::GetRenderOptions(a2, (struct MilRenderOptions *)&v33);
  if ( !(_DWORD)v33 )
  {
LABEL_3:
    *(float *)&v30 = CDrawingContext::GetOpacity(this) * *((float *)a2 + 56);
    v8 = CWatermarkStack<float,64,2,10>::Push((__int64)this + 3160, &v30);
    v5 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x5B5u, 0LL);
    }
    else
    {
      v9 = 1;
      v27 = 1;
      if ( !CMILMatrix::IsIdentity<0>((__int64)a2 + 144) )
      {
        v11 = CDrawingContext::PushTransformInternal((const void **)this, 0LL, v10, 1, 1);
        v5 = v11;
        if ( v11 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x5BBu, 0LL);
          goto LABEL_7;
        }
        v6 = 1;
      }
      v13 = *((_QWORD *)a2 + 27);
      v14 = *(struct CGeometry **)(v13 + 248);
      if ( !v14 )
      {
        goto LABEL_18;
      }
      v31 = 0LL;
      v32 = 0;
      v17 = CDrawingContext::ShapeDataFromGeometry(
              (const struct D2D_SIZE_F *)(v13 + 144),
              v14,
              (struct CShapePtr *)&v31);
      v5 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x5C6u, 0LL);
      }
      else
      {
        if ( !v31 )
        {
LABEL_33:
          CShapePtr::~CShapePtr(&v31);
LABEL_18:
          *((_QWORD *)this + 413) = a2;
          v15 = CPolygon::Draw(a2, this);
          v5 = v15;
          if ( v15 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x5E3u, 0LL);
          }
          goto LABEL_20;
        }
        v30 = 0LL;
        v28 = 1;
        v34 = 0LL;
        v33 = 0LL;
        TopByReference = CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 288));
        v20 = CDrawingContext::D2DGeometryFromShape((CDrawingContext *)&v28, v19, TopByReference, &v30, &v28);
        v5 = v20;
        if ( v20 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x5D1u, 0LL);
        }
        else
        {
          if ( v28 )
          {
            v25 = 0LL;
          }
          else
          {
            v21 = CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 288));
            v22 = *((_DWORD *)v21 + 1);
            LODWORD(v33) = *(_DWORD *)v21;
            *(_QWORD *)((char *)&v33 + 4) = __PAIR64__(*((_DWORD *)v21 + 4), v22);
            v23 = *((_DWORD *)v21 + 12);
            HIDWORD(v33) = *((_DWORD *)v21 + 5);
            v24 = *((_DWORD *)v21 + 13);
            v25 = &v33;
            v34 = __PAIR64__(v24, v23);
          }
          v26 = CDrawingContext::PushD2DLayer(this, v13, 0LL, (__int64)v30, (__int64)v25, 1.0, 0, 0);
          v5 = v26;
          if ( v26 >= 0 )
          {
            v7 = 1;
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v30);
            goto LABEL_33;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x5DBu, 0LL);
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v30);
      }
      CShapePtr::~CShapePtr(&v31);
    }
LABEL_20:
    v9 = v27;
    goto LABEL_7;
  }
  v16 = CDrawingContext::PushRenderOptionsInternal(this, 0LL, (const struct MilRenderOptions *)&v33, 1);
  v5 = v16;
  if ( v16 >= 0 )
  {
    v29 = 1;
    goto LABEL_3;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x5B0u, 0LL);
  v9 = 0;
LABEL_7:
  *((_QWORD *)this + 413) = 0LL;
  if ( v7 )
  {
    CDrawingContext::PopLayer((__m128 *)this, (__int64)a2, a3);
  }
  if ( v6 )
  {
    CDrawingContext::PopTransformInternal(this, 1);
  }
  if ( v9 )
  {
    CWatermarkStack<enum MilCompositingMode::Enum,64,2,10>::Pop((__int64)this + 3160);
  }
  if ( v29 )
  {
    CDrawingContext::PopRenderOptionsInternal(this, 1);
  }
  return v5;
}
