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
 *     ?GetRenderOptions@CPolygon@@QEBAXPEAUMilRenderOptions@@@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@?$CWatermarkStack@PEAX$01$01$09@@QEAA_NPEAPEAX@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopRenderOptionsInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?Push@?$CWatermarkStack@M$0EA@$01$09@@QEAAJAEBM@Z
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 *     ?PushRenderOptionsInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBUMilRenderOptions@@_N@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?ShapeDataFromGeometry@CDrawingContext@@CAJPEBUD2D_SIZE_F@@PEAVCGeometry@@PEAVCShapePtr@@@Z
 */

__int64 __fastcall CDrawingContext::DrawPolygon(CDrawingContext *this, struct CPolygon *a2)
{
  unsigned __int32 v4; // ebx
  char v5; // r13
  char v6; // r12
  int v7; // eax
  float v8; // xmm0_4
  signed __int32 v9; // eax
  char v10; // r14
  const struct CMILMatrix *v11; // r10
  signed __int32 v12; // eax
  __int64 v14; // r14
  CShape **v15; // rdx
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  signed __int32 v18; // eax
  const struct CMILMatrix *TopByReference; // rax
  const struct CShape *v20; // r10
  signed __int32 v21; // eax
  const struct CMILMatrix *v22; // rax
  int v23; // xmm1_4
  unsigned int v24; // xmm0_4
  unsigned int v25; // xmm0_4
  unsigned int v26; // xmm1_4
  __int64 *v27; // rax
  signed __int32 v28; // eax
  char v29; // [rsp+48h] [rbp-39h]
  bool v30; // [rsp+49h] [rbp-38h] BYREF
  char v31; // [rsp+4Ah] [rbp-37h]
  struct ID2D1Geometry *v32; // [rsp+50h] [rbp-31h] BYREF
  __int64 v33; // [rsp+58h] [rbp-29h] BYREF
  char v34; // [rsp+60h] [rbp-21h]
  __int64 v35[2]; // [rsp+68h] [rbp-19h] BYREF
  unsigned __int64 v36; // [rsp+78h] [rbp-9h]

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v31 = 0;
  v29 = 0;
  if ( !*((_QWORD *)a2 + 31) )
  {
    goto LABEL_22;
  }
  CPolygon::GetRenderOptions(a2, (struct MilRenderOptions *)v35);
  if ( !LODWORD(v35[0]) )
  {
LABEL_3:
    v7 = *((_DWORD *)this + 790);
    if ( v7 )
    {
      v8 = *(float *)(*((_QWORD *)this + 394) + 4LL * (unsigned int)(v7 - 1));
    }
    else
    {
      v8 = FLOAT_1_0;
    }
    *(float *)&v32 = v8 * *((float *)a2 + 56);
    v9 = CWatermarkStack<float,64,2,10>::Push((__int64)this + 3152, &v32);
    v4 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x543u, 0LL);
    }
    else
    {
      v10 = 1;
      v29 = 1;
      if ( !CMILMatrix::IsIdentity<0>((__int64)a2 + 144) )
      {
        v12 = CDrawingContext::PushTransformInternal((const void **)this, 0LL, v11, 1, 1);
        v4 = v12;
        if ( v12 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x549u, 0LL);
          goto LABEL_9;
        }
        v5 = 1;
      }
      v14 = *((_QWORD *)a2 + 27);
      v15 = *(CShape ***)(v14 + 240);
      if ( !v15 )
      {
        goto LABEL_20;
      }
      v33 = 0LL;
      v34 = 0;
      v18 = CDrawingContext::ShapeDataFromGeometry(
              (const struct D2D_SIZE_F *)(v14 + 140),
              v15,
              (struct CShapePtr *)&v33);
      v4 = v18;
      if ( v18 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x554u, 0LL);
      }
      else
      {
        if ( !v33 )
        {
LABEL_36:
          CShapePtr::~CShapePtr((CShapePtr *)&v33);
LABEL_20:
          *((_QWORD *)this + 412) = a2;
          v16 = CPolygon::Draw(a2, this);
          v4 = v16;
          if ( v16 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x571u, 0LL);
          }
          goto LABEL_22;
        }
        v32 = 0LL;
        v30 = 1;
        v36 = 0LL;
        *(_OWORD *)v35 = 0LL;
        TopByReference = CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 280));
        v21 = CDrawingContext::D2DGeometryFromShape((CDrawingContext *)&v30, v20, TopByReference, &v32, &v30);
        v4 = v21;
        if ( v21 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x55Fu, 0LL);
        }
        else
        {
          if ( v30 )
          {
            v27 = 0LL;
          }
          else
          {
            v22 = CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 280));
            v23 = *((_DWORD *)v22 + 1);
            LODWORD(v35[0]) = *(_DWORD *)v22;
            v24 = *((_DWORD *)v22 + 4);
            HIDWORD(v35[0]) = v23;
            v35[1] = __PAIR64__(*((_DWORD *)v22 + 5), v24);
            v25 = *((_DWORD *)v22 + 12);
            v26 = *((_DWORD *)v22 + 13);
            v27 = v35;
            v36 = __PAIR64__(v26, v25);
          }
          v28 = CDrawingContext::PushD2DLayer(
                  this,
                  (const struct CVisual *)v14,
                  0LL,
                  v32,
                  (struct D2D_MATRIX_3X2_F *)v27,
                  1.0,
                  0,
                  0);
          v4 = v28;
          if ( v28 >= 0 )
          {
            v6 = 1;
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v32);
            goto LABEL_36;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, 0x569u, 0LL);
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v32);
      }
      CShapePtr::~CShapePtr((CShapePtr *)&v33);
    }
LABEL_22:
    v10 = v29;
    goto LABEL_9;
  }
  v17 = CDrawingContext::PushRenderOptionsInternal(this, 0LL, (const struct MilRenderOptions *)v35, 1);
  v4 = v17;
  if ( v17 >= 0 )
  {
    v31 = 1;
    goto LABEL_3;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x53Eu, 0LL);
  v10 = 0;
LABEL_9:
  *((_QWORD *)this + 412) = 0LL;
  if ( v6 )
  {
    CDrawingContext::PopLayer(this);
  }
  if ( v5 )
  {
    CDrawingContext::PopTransformInternal(this, 1);
  }
  if ( v10 )
  {
    CWatermarkStack<void *,2,2,10>::Pop((__int64)this + 3152);
  }
  if ( v31 )
  {
    CDrawingContext::PopRenderOptionsInternal(this, 1);
  }
  return v4;
}
