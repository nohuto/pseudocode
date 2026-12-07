/*
 * XREFs of ?UpdateAnimatedResources@CTopLevelWindow3D@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJAEBUD2D_POINTANDSIZE_L@@MPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJHHHHPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?CreateTransformMatrix@CTopLevelWindow3D@@AEAAXPEAUD2DMatrix@@AEBUD2D_POINT_3F@@1111@Z
 *     ?GetDpiAdjustedFloatCornerRadius@CTopLevelWindow@@QEAAMXZ
 *     ?GetRelativeWindowRect@CSecondaryWindowRepresentation@@QEBA?AUtagRECT@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?Update@CMatrixTransformProxy@@QEAAJAEBUD2D_MATRIX_3X2_F@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTopLevelWindow3D::UpdateAnimatedResources(CTopLevelWindow3D *this)
{
  __int64 v2; // rax
  float v3; // xmm7_4
  __int64 v4; // rax
  float v5; // xmm8_4
  __int64 v6; // rax
  __int64 v7; // rax
  float v8; // xmm9_4
  __int64 v9; // rax
  float v10; // xmm10_4
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  double v16; // xmm0_8
  signed __int32 v17; // eax
  unsigned __int32 v18; // esi
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r10
  float v24; // xmm2_4
  float v25; // xmm3_4
  LONG v26; // eax
  float v27; // xmm4_4
  LONG v28; // eax
  float v29; // xmm5_4
  __int64 v30; // rax
  float v31; // xmm1_4
  LONG v32; // r15d
  __int64 v33; // rax
  float v34; // xmm1_4
  LONG v35; // r14d
  __int64 v36; // rax
  float v37; // xmm1_4
  LONG v38; // esi
  __int64 v39; // rax
  float v40; // xmm1_4
  unsigned __int32 v41; // ebx
  float DpiAdjustedFloatCornerRadius; // xmm0_4
  float v43; // xmm1_4
  int v44; // eax
  signed __int32 v45; // eax
  CBaseObject *v46; // rbx
  signed __int32 v47; // eax
  __int64 v48; // rax
  float v49; // xmm0_4
  signed __int32 v50; // eax
  CBaseObject *v51; // rcx
  CBaseObject *v52; // [rsp+48h] [rbp-C0h] BYREF
  float v53; // [rsp+50h] [rbp-B8h]
  struct tagRECT v54; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v55; // [rsp+68h] [rbp-A0h] BYREF
  float v56; // [rsp+70h] [rbp-98h]
  struct D2D_MATRIX_3X2_F v57; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v58[8]; // [rsp+98h] [rbp-70h] BYREF

  v55 = 0LL;
  v52 = 0LL;
  v2 = *((_QWORD *)this + 43);
  if ( v2 )
  {
    v3 = *(double *)(v2 + 48);
  }
  else
  {
    v3 = 0.0;
  }
  *(float *)&v55 = v3;
  v4 = *((_QWORD *)this + 44);
  if ( v4 )
  {
    v5 = *(double *)(v4 + 48);
  }
  else
  {
    v5 = 0.0;
  }
  *((float *)&v55 + 1) = v5;
  v6 = *((_QWORD *)this + 45);
  if ( v6 )
  {
    v56 = *(double *)(v6 + 48);
  }
  else
  {
    v56 = 0.0;
  }
  v7 = *((_QWORD *)this + 49);
  if ( v7 )
  {
    v8 = *(double *)(v7 + 48);
    *(float *)&v52 = v8;
  }
  else
  {
    v8 = FLOAT_1_0;
    *(float *)&v52 = FLOAT_1_0;
  }
  v9 = *((_QWORD *)this + 50);
  if ( v9 )
  {
    v10 = *(double *)(v9 + 48);
    *((float *)&v52 + 1) = v10;
  }
  else
  {
    v10 = FLOAT_1_0;
    *((float *)&v52 + 1) = FLOAT_1_0;
  }
  v11 = *((_QWORD *)this + 51);
  if ( v11 )
  {
    v53 = *(double *)(v11 + 48);
  }
  else
  {
    v53 = 1.0;
  }
  v12 = *((_QWORD *)this + 46);
  if ( v12 )
  {
    *(float *)&v54.left = *(double *)(v12 + 48);
  }
  else
  {
    v54.left = 0;
  }
  v13 = *((_QWORD *)this + 47);
  if ( v13 )
  {
    *(float *)&v54.top = *(double *)(v13 + 48);
  }
  else
  {
    v54.top = 0;
  }
  v14 = *((_QWORD *)this + 48);
  if ( v14 )
  {
    *(float *)&v54.right = *(double *)(v14 + 48);
  }
  else
  {
    v54.right = 0;
  }
  v15 = *((_QWORD *)this + 52);
  if ( v15 )
  {
    v16 = *(double *)(v15 + 48);
  }
  else
  {
    v16 = *((double *)this + 15);
  }
  CVisual::SetOpacity(this, (float)v16);
  if ( *((_BYTE *)this + 568) )
  {
    CSecondaryWindowRepresentation::GetRelativeWindowRect(*((CSecondaryWindowRepresentation **)this + 37), &v54);
    v23 = *((_QWORD *)this + 36);
    v24 = (float)(v54.left + *(_DWORD *)(v23 + 48));
    v25 = (float)(v54.top + *(_DWORD *)(v23 + 52));
    v26 = 0;
    if ( v54.right - v54.left >= 0 )
    {
      v26 = v54.right - v54.left;
    }
    v27 = (float)v26;
    v28 = 0;
    if ( v54.bottom - v54.top >= 0 )
    {
      v28 = v54.bottom - v54.top;
    }
    v29 = (float)v28;
    *(_QWORD *)&v57.m11 = LODWORD(v8);
    v57.m21 = 0.0;
    v57.m22 = v10;
    v57.dx = v24 + v3;
    v57.dy = v25 + v5;
    v54 = 0LL;
    v30 = *((_QWORD *)this + 53);
    if ( v30 )
    {
      v31 = *(double *)(v30 + 48);
    }
    else
    {
      v31 = FLOAT_1_0;
    }
    v32 = (int)(float)((float)((float)(1.0 - v31) * *((float *)this + 143)) + (float)(v24 * v31));
    v54.left = v32;
    v33 = *((_QWORD *)this + 54);
    if ( v33 )
    {
      v34 = *(double *)(v33 + 48);
    }
    else
    {
      v34 = FLOAT_1_0;
    }
    v35 = (int)(float)((float)((float)(1.0 - v34) * *((float *)this + 144)) + (float)(v25 * v34));
    v54.top = v35;
    v36 = *((_QWORD *)this + 55);
    if ( v36 )
    {
      v37 = *(double *)(v36 + 48);
    }
    else
    {
      v37 = FLOAT_1_0;
    }
    v38 = (int)(float)((float)((float)(1.0 - v37) * *((float *)this + 145)) + (float)(v27 * v37));
    v54.right = v38;
    v39 = *((_QWORD *)this + 56);
    if ( v39 )
    {
      v40 = *(double *)(v39 + 48);
    }
    else
    {
      v40 = FLOAT_1_0;
    }
    v41 = (int)(float)((float)((float)(1.0 - v40) * *((float *)this + 146)) + (float)(v29 * v40));
    v54.bottom = v41;
    v52 = 0LL;
    DpiAdjustedFloatCornerRadius = CTopLevelWindow::GetDpiAdjustedFloatCornerRadius(
                                     *(CTopLevelWindow **)(v23 + 440),
                                     v20,
                                     v21,
                                     v22);
    v43 = DpiAdjustedFloatCornerRadius;
    v44 = *((_DWORD *)this + 84);
    if ( (v44 == 2 || v44 == 12) && DpiAdjustedFloatCornerRadius > 0.0 )
    {
      v48 = *((_QWORD *)this + 57);
      if ( v48 )
      {
        v49 = *(double *)(v48 + 48);
      }
      else
      {
        v49 = FLOAT_1_0;
      }
      v52 = 0LL;
      v50 = ResourceHelper::CreateRectangleGeometry(
              (const struct D2D_POINTANDSIZE_L *)&v54,
              (float)(int)(float)((float)((float)(1.0 - v49) * v43) + (float)(v49 * 0.0)),
              &v52);
      v18 = v50;
      if ( v50 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v50, 0x436u, 0LL);
        v51 = v52;
        if ( !v52 )
        {
          return v18;
        }
        goto LABEL_67;
      }
    }
    else
    {
      v52 = 0LL;
      v45 = ResourceHelper::CreateRectangleGeometry(v32, v35, v38, v41, &v52);
      v18 = v45;
      if ( v45 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v45, 0x43Au, 0LL);
        wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v52);
        return v18;
      }
    }
    v46 = v52;
    v47 = CVisualProxy::SetClip(*((CVisualProxy **)this + 2), v52);
    v18 = v47;
    if ( v47 >= 0 )
    {
      if ( v46 )
      {
        CBaseObject::Release(v46);
      }
      goto LABEL_23;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v47, 0x43Du, 0LL);
    if ( !v46 )
    {
      return v18;
    }
    v51 = v46;
LABEL_67:
    CBaseObject::Release(v51);
    return v18;
  }
  CTopLevelWindow3D::CreateTransformMatrix(
    (CSecondaryWindowRepresentation **)this,
    (struct D2DMatrix *)v58,
    (CTopLevelWindow3D *)((char *)this + 464),
    (const struct D2D_POINT_3F *)&v54,
    (const struct D2D_POINT_3F *)&v55,
    (CTopLevelWindow3D *)((char *)this + 476),
    (const struct D2D_POINT_3F *)&v52);
  *(_QWORD *)&v57.m11 = v58[0];
  *(_QWORD *)&v57.m[1][0] = v58[2];
  *(_QWORD *)&v57.m[2][0] = v58[6];
LABEL_23:
  v17 = CMatrixTransformProxy::Update(*((CMatrixTransformProxy **)this + 38), &v57);
  v18 = v17;
  if ( v17 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x451u, 0LL);
  }
  return v18;
}
