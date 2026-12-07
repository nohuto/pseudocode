/*
 * XREFs of ?GetBrushParameters@CNineGridBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     ?GetBrushParameters@CMaskBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callees:
 *     ??0?$com_ptr_t@UID3D11RasterizerState@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??0CDirtyRegionAnnotation@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??_ECGeometryOnlyDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECMultiPrimitiveDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??_GCDrawListPrimitive0@@UEAAPEAXI@Z
 *     ??R?$default_delete@VCNineGridDrawListBrush@@@std@@QEBAXPEAVCNineGridDrawListBrush@@@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?GetBrushParameters@CBitmapRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParameters@CSurfaceBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCNineGridDrawListBrush@@@Z
 *     ?Initialize@CNineGridDrawListBrush@@AEAAJXZ
 *     ?IsIdentity@CComponentTransform2D@@QEBA_NXZ
 *     ?IsIdentity@Matrix3x2F@D2D1@@QEBA_NXZ
 *     ?IsOfType@CSurfaceBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAAXPEAVCDrawListBrush@@@Z
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0t_EventWriteTransfer
 *     MIDL_user_allocate
 */

__int64 __fastcall CNineGridBrush::GetBrushParameters(CNineGridBrush *this, struct CBrushDrawListGenerator *a2)
{
  CDirtyRegionAnnotation *v2; // rdi
  float v3; // xmm11_4
  float v4; // xmm12_4
  float v6; // xmm13_4
  CSurfaceDrawListBrush *v8; // rbx
  float v9; // xmm10_4
  __int64 v10; // rsi
  char v11; // r12
  float v12; // xmm11_4
  float v13; // xmm12_4
  float v14; // xmm13_4
  struct CBrushDrawListGenerator *v15; // r8
  int v16; // xmm1_4
  __int64 v17; // rcx
  bool (__fastcall *v18)(__int64, int); // rax
  CComponentTransform2D *v20; // rcx
  CSurfaceBrush *v21; // rcx
  __int64 (__fastcall *v22)(CSurfaceBrush *, struct CBrushDrawListGenerator *); // rax
  signed __int32 BrushParameters; // eax
  struct CNineGridDrawListBrush *v24; // rcx
  signed __int32 v25; // edi
  CDrawListPrimitive0 *(__fastcall *v26)(CDrawListPrimitive0 *, char); // rax
  float v28; // xmm6_4
  float v29; // xmm7_4
  float v30; // xmm8_4
  float v31; // xmm9_4
  int v32; // r13d
  char v33; // di
  struct CObjectCache *ObjectCache; // rax
  _QWORD *v35; // rsi
  int v36; // edx
  CSurfaceDrawListBrush *v37; // rax
  signed __int32 v38; // eax
  float *v39; // rcx
  float v40; // xmm9_4
  float v41; // xmm7_4
  float v42; // xmm13_4
  float v43; // xmm12_4
  float v44; // xmm4_4
  float v45; // xmm10_4
  float v46; // xmm11_4
  float v47; // xmm6_4
  float v48; // xmm8_4
  float v49; // xmm0_4
  float v50; // xmm2_4
  CSurfaceDrawListBrush *v51; // rcx
  CDrawListPrimitive0 *(__fastcall *v52)(CDrawListPrimitive0 *, char); // rax
  int v53; // eax
  __int64 v54; // rcx
  DWORD v55; // esi
  CGeometryOnlyDrawListBrush *v56; // rcx
  int v57; // xmm1_4
  int v58; // xmm0_4
  CGeometryOnlyDrawListBrush *v59; // rax
  CGeometryOnlyDrawListBrush *v60; // rdx
  unsigned int v61; // xmm1_4
  unsigned int v62; // xmm0_4
  __int128 v63; // xmm1
  CGeometryOnlyDrawListBrush *v64; // [rsp+38h] [rbp-D0h] BYREF
  CGeometryOnlyDrawListBrush *v65[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v66; // [rsp+50h] [rbp-B8h]
  CSurfaceDrawListBrush *v67; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v68; // [rsp+68h] [rbp-A0h] BYREF
  CSurfaceDrawListBrush *v69; // [rsp+70h] [rbp-98h] BYREF
  int v70; // [rsp+90h] [rbp-78h]
  int v71; // [rsp+94h] [rbp-74h]
  int v72; // [rsp+98h] [rbp-70h]
  int v73; // [rsp+9Ch] [rbp-6Ch]
  __int128 v74; // [rsp+A0h] [rbp-68h]

  v2 = (CDirtyRegionAnnotation *)&v69;
  v3 = *((float *)this + 31);
  v4 = *((float *)this + 33);
  v6 = *((float *)this + 35);
  v8 = 0LL;
  v9 = *((float *)this + 29) * *((float *)this + 28);
  v10 = 4LL;
  v11 = 0;
  v68 = *(_QWORD *)a2;
  v12 = v3 * *((float *)this + 30);
  v13 = v4 * *((float *)this + 32);
  v14 = v6 * *((float *)this + 34);
  do
  {
    --v10;
    if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
    {
      CDirtyRegionAnnotation::CDirtyRegionAnnotation(v2);
    }
    else
    {
      wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(v2);
    }
    v2 = (CDirtyRegionAnnotation *)((char *)v2 + 8);
  }
  while ( v10 );
  v16 = *((_DWORD *)a2 + 12);
  v71 = *((_DWORD *)a2 + 11);
  v72 = v16;
  v70 = 0;
  v73 = 0;
  *(_QWORD *)&v74 = 0x3F8000003F800000LL;
  *((_QWORD *)&v74 + 1) = 0x3F8000003F800000LL;
  if ( !*((_BYTE *)this + 169) )
  {
    v17 = *((_QWORD *)this + 13);
    v18 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v17 + 64LL);
    if ( v18 == CSurfaceBrush::IsOfType ? CSurfaceBrush::IsOfType(v17, 167) : v18(v17, 167) )
    {
      v20 = *(CComponentTransform2D **)(*((_QWORD *)this + 13) + 144LL);
      if ( v20 )
      {
        if ( !CComponentTransform2D::IsIdentity(v20) )
        {
          v25 = -2147022876;
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200000) != 0 )
          {
            McTemplateU0t_EventWriteTransfer(
              &Microsoft_Windows_Dwm_Core_Provider_Context,
              &EVTDESC_NINEGRIDBRUSH_DRAW_ERROR_INVALID_INPUT,
              2147944420LL);
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342A80, 2u, 0x800707E4, 0x275u, 0LL);
          goto LABEL_14;
        }
      }
    }
  }
  v21 = (CSurfaceBrush *)*((_QWORD *)this + 13);
  v22 = *(__int64 (__fastcall **)(CSurfaceBrush *, struct CBrushDrawListGenerator *))(*(_QWORD *)v21 + 336LL);
  if ( v22 == CSurfaceBrush::GetBrushParameters )
  {
    BrushParameters = CSurfaceBrush::GetBrushParameters(v21, (struct CBrushDrawListGenerator *)&v68);
  }
  else if ( (char *)v22 == (char *)CBitmapRenderStrategy::GetBrushParameters )
  {
    BrushParameters = CBitmapRenderStrategy::GetBrushParameters(v21, (const struct CSurfaceBrush *)&v68, v15);
  }
  else
  {
    BrushParameters = v22(v21, (struct CBrushDrawListGenerator *)&v68);
  }
  v25 = BrushParameters;
  if ( BrushParameters < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342A80, 2u, BrushParameters, 0x27Au, 0LL);
LABEL_14:
    CBrushDrawListGenerator::Reset(a2);
    goto LABEL_15;
  }
  v8 = v69;
  v69 = 0LL;
  v67 = v8;
  if ( v8 )
  {
    if ( *((_BYTE *)v8 + 52) )
    {
      v28 = *((float *)this + 28);
      v11 = 1;
      v29 = *((float *)this + 30);
      v30 = *((float *)this + 32);
      v31 = *((float *)this + 34);
      goto LABEL_26;
    }
    if ( *((_BYTE *)this + 168) )
    {
      v61 = *((_DWORD *)a2 + 11);
      v11 = 1;
      v62 = *((_DWORD *)a2 + 12);
      v28 = v9;
      v65[0] = 0LL;
      v29 = v12;
      v30 = v13;
      *((_BYTE *)v8 + 52) = 1;
      v31 = v14;
      v65[1] = (CGeometryOnlyDrawListBrush *)__PAIR64__(v62, v61);
      v63 = *(_OWORD *)v65;
      *((_DWORD *)v8 + 12) = 50529027;
      *((_OWORD *)v8 + 2) = v63;
      goto LABEL_26;
    }
LABEL_50:
    v31 = *(float *)&v64;
    v30 = *(float *)&v64;
    v29 = *(float *)&v64;
    v28 = *(float *)&v64;
    goto LABEL_26;
  }
  *(_OWORD *)((char *)a2 + 56) = v74;
  if ( !*((_BYTE *)this + 168) )
  {
    goto LABEL_50;
  }
  v64 = 0LL;
  v11 = 1;
  v65[0] = (CGeometryOnlyDrawListBrush *)&v64;
  LOBYTE(v66) = 1;
  v28 = v9;
  v65[1] = 0LL;
  v29 = v12;
  v30 = v13;
  v31 = v14;
  v25 = CGeometryOnlyDrawListBrush::Create(&v65[1]);
  if ( (_BYTE)v66 )
  {
    v56 = *(CGeometryOnlyDrawListBrush **)v65[0];
    *(_QWORD *)v65[0] = v65[1];
    if ( v56 )
    {
      CGeometryOnlyDrawListBrush::`vector deleting destructor'(v56, 1);
    }
  }
  if ( v25 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342A80, 2u, v25, 0x28Bu, 0LL);
    if ( v64 )
    {
      CGeometryOnlyDrawListBrush::`vector deleting destructor'(v64, 1);
    }
    goto LABEL_14;
  }
  v57 = *((_DWORD *)a2 + 11);
  v58 = *((_DWORD *)a2 + 12);
  v59 = v64;
  v65[0] = 0LL;
  LODWORD(v65[1]) = v57;
  *((_BYTE *)v64 + 52) = 1;
  *((_DWORD *)v59 + 12) = 50529027;
  HIDWORD(v65[1]) = v58;
  *((_OWORD *)v59 + 2) = *(_OWORD *)v65;
  v60 = v64;
  v64 = 0LL;
  std::unique_ptr<CDrawListBrush>::reset(&v67, (__int64)v60);
  v24 = v64;
  if ( v64 )
  {
    CGeometryOnlyDrawListBrush::`vector deleting destructor'(v64, 1);
  }
  v8 = v67;
LABEL_26:
  v32 = v73;
  if ( !v11 )
  {
    goto LABEL_33;
  }
  v33 = *((_BYTE *)this + 168);
  ObjectCache = CThreadContext::GetObjectCache(v24);
  v35 = 0LL;
  v36 = *((_DWORD *)ObjectCache + 1);
  if ( v36 )
  {
    v35 = (_QWORD *)*((_QWORD *)ObjectCache + 1);
    *((_QWORD *)ObjectCache + 1) = *v35;
    *((_DWORD *)ObjectCache + 1) = v36 - 1;
  }
  if ( !v35 )
  {
    v35 = MIDL_user_allocate(0x240uLL);
    if ( !v35 )
    {
      v25 = -2147024882;
      v55 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x27u, 0LL);
      goto LABEL_46;
    }
  }
  v35[1] = 1065353216LL;
  *((_DWORD *)v35 + 4) = 0;
  *(_QWORD *)((char *)v35 + 20) = 1065353216LL;
  *((_DWORD *)v35 + 7) = 0;
  *v35 = &CNineGridDrawListBrush::`vftable';
  v37 = v8;
  *((_BYTE *)v35 + 52) = 0;
  v8 = 0LL;
  *((_BYTE *)v35 + 64) = 0;
  v35[9] = v37;
  v35[14] = v35 + 17;
  v35[15] = v35 + 17;
  v35[16] = v35 + 37;
  v35[37] = v35 + 40;
  v35[38] = v35 + 40;
  v35[39] = v35 + 60;
  *((float *)v35 + 20) = v28;
  *((float *)v35 + 21) = v29;
  *((float *)v35 + 22) = v30;
  *((float *)v35 + 23) = v31;
  v35[60] = v35 + 63;
  v35[61] = v35 + 63;
  v35[62] = v35 + 69;
  *((float *)v35 + 24) = v9;
  *((float *)v35 + 25) = v12;
  *((float *)v35 + 26) = v13;
  *((float *)v35 + 27) = v14;
  *((_BYTE *)v35 + 568) = v33;
  *((_BYTE *)v35 + 569) = 0;
  v38 = CNineGridDrawListBrush::Initialize((CNineGridDrawListBrush *)v35);
  v25 = v38;
  if ( v38 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v38, 0x29u, 0LL);
    std::default_delete<CNineGridDrawListBrush>::operator()(v54, (CSurfaceDrawListBrush **)v35);
    v55 = v25;
LABEL_46:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342A80, 2u, v55, 0x2BBu, 0LL);
    goto LABEL_14;
  }
  v8 = (CSurfaceDrawListBrush *)v35;
LABEL_33:
  if ( !D2D1::Matrix3x2F::IsIdentity((CNineGridBrush *)((char *)this + 144)) )
  {
    v40 = v39[2];
    v41 = *v39;
    v42 = v39[3];
    v43 = v39[1];
    v44 = *((float *)v8 + 4);
    v45 = *((float *)v8 + 7);
    v46 = *((float *)v8 + 6);
    v47 = v39[4];
    v48 = v39[5];
    v49 = *((float *)v8 + 5);
    v50 = (float)(*((float *)v8 + 2) * v43) + (float)(*((float *)v8 + 3) * v42);
    *((float *)v8 + 2) = (float)(*((float *)v8 + 2) * *v39) + (float)(*((float *)v8 + 3) * v40);
    *((float *)v8 + 3) = v50;
    *((float *)v8 + 4) = (float)(v44 * v41) + (float)(v49 * v40);
    *((float *)v8 + 5) = (float)(v44 * v43) + (float)(v49 * v42);
    *((float *)v8 + 6) = (float)((float)(v46 * v41) + (float)(v45 * v40)) + v47;
    *((float *)v8 + 7) = (float)((float)(v46 * v43) + (float)(v45 * v42)) + v48;
  }
  v51 = (CSurfaceDrawListBrush *)*((_QWORD *)a2 + 1);
  *((_QWORD *)a2 + 1) = v8;
  v8 = 0LL;
  if ( v51 )
  {
    v52 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v51;
    if ( v52 == CSurfaceDrawListBrush::`vector deleting destructor' )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(v51, 1);
    }
    else if ( v52 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
    {
      CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v51, 1);
    }
    else if ( v52 == CDrawListPrimitive0::`scalar deleting destructor' )
    {
      CDrawListPrimitive0::`scalar deleting destructor'(v51, 1);
    }
    else
    {
      v52(v51, 1);
    }
  }
  v53 = 1;
  *((_DWORD *)a2 + 13) = v32;
  if ( *((_DWORD *)a2 + 10) > 1u )
  {
    v53 = *((_DWORD *)a2 + 10);
  }
  v25 = 0;
  *((_DWORD *)a2 + 10) = v53;
LABEL_15:
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)&v68);
  if ( v8 )
  {
    v26 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v8;
    if ( v26 == CSurfaceDrawListBrush::`vector deleting destructor' )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(v8, 1);
    }
    else if ( v26 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
    {
      CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v8, 1);
    }
    else if ( v26 == CDrawListPrimitive0::`scalar deleting destructor' )
    {
      CDrawListPrimitive0::`scalar deleting destructor'(v8, 1);
    }
    else
    {
      v26(v8, 1);
    }
  }
  return (unsigned int)v25;
}
