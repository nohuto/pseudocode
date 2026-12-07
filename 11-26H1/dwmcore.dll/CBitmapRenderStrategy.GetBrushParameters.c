/*
 * XREFs of ?GetBrushParameters@CBitmapRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSurfaceDrawListBrush@@IEAA@AEBVCDrawListBitmap@@USamplerMode@@AEBVMatrix3x3@@_N@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ?Alloc@?$CThreadLocalObjectCache@VCSurfaceDrawListBrush@@V1@@@SAPEAX_K@Z
 *     ?Arrange@StretchAlign@@QEBA?AUD2D_RECT_F@@AEBUD2D_SIZE_F@@0PEAU2@@Z
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?IsIdentity@Matrix3x2F@D2D1@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBitmapRenderStrategy::GetBrushParameters(
        CBitmapRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        struct CBrushDrawListGenerator *a3)
{
  struct CResource *Surface; // rax
  signed __int32 v6; // ebx
  signed __int32 v7; // edi
  int v8; // esi
  unsigned int v9; // edi
  float v10; // xmm10_4
  int v11; // ebx
  float v12; // xmm11_4
  float v13; // xmm12_4
  float v14; // xmm13_4
  __int64 *v15; // r15
  void (__fastcall ***v16)(_QWORD, __int64); // rcx
  __int64 v17; // rax
  __int64 v18; // rdi
  int v19; // esi
  char v20; // di
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rdx
  __int64 v23; // rdx
  float v24; // xmm9_4
  float v25; // xmm8_4
  _QWORD *v26; // rax
  __int64 v27; // rax
  CSurfaceDrawListBrush *v28; // rsi
  __int128 v29; // xmm0
  void (__fastcall ***v30)(_QWORD, __int64); // rcx
  __int64 v32; // rcx
  struct D2D_RECT_F v33; // xmm6
  __int64 v34; // rcx
  __int64 v35; // xmm3_8
  const struct D2D1::Matrix3x2F *v36; // rcx
  unsigned int v37; // [rsp+28h] [rbp-E0h]
  char v38; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v39; // [rsp+49h] [rbp-BFh]
  struct D2D_RECT_F v40; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+68h] [rbp-A0h]
  struct D2D_SIZE_F v42; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v43[4]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v44; // [rsp+98h] [rbp-70h]
  __int128 v45; // [rsp+B8h] [rbp-50h] BYREF
  struct D2D_RECT_F v46; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v47; // [rsp+D8h] [rbp-30h]
  float v48; // [rsp+E0h] [rbp-28h]
  float v49; // [rsp+E4h] [rbp-24h]
  int v50; // [rsp+E8h] [rbp-20h]
  struct D2D_RECT_F v51; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v52; // [rsp+100h] [rbp-8h]
  __int128 v53; // [rsp+108h] [rbp+0h] BYREF

  v43[0] = 0LL;
  Surface = CSurfaceBrush::GetSurface(a2);
  (**(void (__fastcall ***)(struct CResource *, GUID *, _QWORD *))Surface)(
    Surface,
    &GUID_b35f2031_4b76_4d4e_b98c_6771dfcc753c,
    v43);
  if ( *((float *)a3 + 11) <= 0.0 || *((float *)a3 + 12) <= 0.0 || !*((_QWORD *)a2 + 23) )
  {
    v6 = -2003304441;
    v37 = 646;
LABEL_3:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7468, 2u, v6, v37, 0LL);
    v7 = v6;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x438u, 0LL);
    goto LABEL_34;
  }
  v32 = *((_QWORD *)a2 + 24);
  v42 = 0LL;
  v47 = 0LL;
  v53 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, const struct CSurfaceBrush *, char *, struct D2D_SIZE_F *, __int128 *, __int128 *, struct D2D_RECT_F *))(*(_QWORD *)v32 + 72LL))(
         v32,
         a2,
         (char *)a3 + 44,
         &v42,
         &v53,
         &v45,
         &v46);
  if ( v6 < 0 )
  {
    v37 = 664;
    goto LABEL_3;
  }
  v51 = 0LL;
  StretchAlign::Arrange(
    (const struct CSurfaceBrush *)((char *)a2 + 168),
    &v40,
    &v42,
    (const struct D2D_SIZE_F *)((char *)a3 + 44),
    &v51);
  v41 = *(_QWORD *)&v51.left;
  *(_QWORD *)&v40.top = 0LL;
  v40.left = (float)(v51.right - v51.left) / v42.width;
  v40.bottom = (float)(v51.bottom - v51.top) / v42.height;
  D2D1::Matrix3x2F::SetProduct(
    (D2D1::Matrix3x2F *)&v51,
    (const struct D2D1::Matrix3x2F *)&v46,
    (const struct D2D1::Matrix3x2F *)&v40);
  v33 = v51;
  v34 = *((_QWORD *)a2 + 19);
  v35 = v52;
  v41 = v52;
  v40 = v51;
  if ( v34 )
  {
    (*(void (__fastcall **)(__int64, char *, struct D2D_RECT_F *))(*(_QWORD *)v34 + 216LL))(v34, (char *)a3 + 44, &v51);
    D2D1::Matrix3x2F::SetProduct(
      (D2D1::Matrix3x2F *)&v46,
      (const struct D2D1::Matrix3x2F *)&v40,
      (const struct D2D1::Matrix3x2F *)&v51);
    v33 = v46;
    v35 = v47;
    v40 = v46;
    v41 = v47;
  }
  if ( !D2D1::Matrix3x2F::IsIdentity((const struct CSurfaceBrush *)((char *)a2 + 216)) )
  {
    D2D1::Matrix3x2F::SetProduct((D2D1::Matrix3x2F *)&v46, (const struct D2D1::Matrix3x2F *)&v40, v36);
    v33 = v46;
    v35 = v47;
  }
  v8 = *((_DWORD *)a2 + 45);
  v9 = 0;
  v10 = *(float *)&v45;
  v11 = 1;
  v12 = *((float *)&v45 + 1);
  v13 = *((float *)&v45 + 2);
  v14 = *((float *)&v45 + 3);
  v15 = (__int64 *)v43[0];
  v44 = v45;
  *(__m128i *)((char *)a3 + 56) = _mm_load_si128((const __m128i *)&_xmm);
  for ( *((_DWORD *)a3 + 13) = 0; v9 < *((_DWORD *)a3 + 10); ++v9 )
  {
    v16 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a3 + v9 + 1);
    *((_QWORD *)a3 + v9 + 1) = 0LL;
    if ( v16 )
    {
      (**v16)(v16, 1LL);
    }
  }
  *((_DWORD *)a3 + 10) = 0;
  v17 = *v15;
  *(_QWORD *)&v40.left = 0LL;
  LOBYTE(v41) = 0;
  *(_QWORD *)&v40.right = 0LL;
  (*(void (__fastcall **)(__int64 *, FLOAT *))(v17 + 64))(v15, &v40.right);
  v18 = *(_QWORD *)&v40.left;
  *(_QWORD *)&v40.left = v15;
  (*(void (__fastcall **)(__int64 *))(*v15 + 8))(v15);
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( v8 )
  {
    v19 = v8 - 1;
    if ( !v19 || (v20 = 2, v19 != 2) )
    {
      v20 = 1;
    }
  }
  else
  {
    v20 = 0;
  }
  LODWORD(v21) = 0;
  v22 = 0LL;
  if ( *(_QWORD *)&v40.right )
  {
    v21 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, struct D2D_SIZE_F *))(**(_QWORD **)&v40.right + 32LL))(
                       *(_QWORD *)&v40.right,
                       &v42);
    v22 = v21;
  }
  v23 = HIDWORD(v22);
  *(_QWORD *)&v46.top = 0LL;
  v46.bottom = 0.0;
  HIDWORD(v47) = 0;
  v50 = 1065353216;
  v24 = 1.0 / (float)(int)v21;
  v46.left = v24;
  v25 = 1.0 / (float)(int)v23;
  *(float *)&v47 = v25;
  v48 = 0.0 - (float)(v24 * 0.0);
  v49 = 0.0 - (float)(v25 * 0.0);
  v26 = CThreadLocalObjectCache<CSurfaceDrawListBrush,CSurfaceDrawListBrush>::Alloc((unsigned int)v21, v23);
  if ( !v26 )
  {
    v28 = 0LL;
LABEL_28:
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Fu, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x384u, 0LL);
    if ( v28 )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(v28, 1);
    }
    goto LABEL_30;
  }
  v38 = v20;
  v39 = 257;
  v27 = CSurfaceDrawListBrush::CSurfaceDrawListBrush((__int64)v26, (__int64 *)&v40, (__int64)&v38, &v46, 1);
  v28 = (CSurfaceDrawListBrush *)v27;
  if ( !v27 )
  {
    goto LABEL_28;
  }
  v29 = v44;
  *(_BYTE *)(v27 + 52) = 1;
  *(_DWORD *)(v27 + 48) = 50529027;
  *(_OWORD *)(v27 + 32) = v29;
  *((float *)&v45 + 1) = v12 * v25;
  *(float *)&v45 = v10 * v24;
  *((float *)&v45 + 2) = v13 * v24;
  *((float *)&v45 + 3) = v14 * v25;
  *(_OWORD *)(v27 + 120) = v45;
  *(struct D2D_RECT_F *)(v27 + 8) = v33;
  *(_QWORD *)(v27 + 24) = v35;
  if ( *((_BYTE *)a2 + 140) )
  {
    *(float *)(v27 + 136) = v10;
    *(float *)(v27 + 140) = v12;
    *(_BYTE *)(v27 + 147) = 1;
  }
  v30 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a3 + 1);
  *((_QWORD *)a3 + 1) = v27;
  if ( v30 )
  {
    (**v30)(v30, 1LL);
  }
  v7 = 0;
  if ( *((_DWORD *)a3 + 10) > 1u )
  {
    v11 = *((_DWORD *)a3 + 10);
  }
  *((_DWORD *)a3 + 10) = v11;
LABEL_30:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v40.right);
  if ( *(_QWORD *)&v40.left )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v40.left + 16LL))(*(_QWORD *)&v40.left);
  }
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x43Au, 0LL);
  }
LABEL_34:
  if ( v43[0] )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v43[0] + 16LL))(v43[0]);
  }
  return (unsigned int)v7;
}
