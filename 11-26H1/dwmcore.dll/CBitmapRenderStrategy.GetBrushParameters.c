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
  __int64 v21; // rax
  int v22; // rdx^4
  float v23; // xmm9_4
  float v24; // xmm8_4
  _QWORD *v25; // rax
  __int64 v26; // rax
  CSurfaceDrawListBrush *v27; // rsi
  __int128 v28; // xmm0
  void (__fastcall ***v29)(_QWORD, __int64); // rcx
  __int64 v31; // rcx
  struct D2D_RECT_F v32; // xmm6
  __int64 v33; // rcx
  __int64 v34; // xmm3_8
  const struct D2D1::Matrix3x2F *v35; // rcx
  unsigned int v36; // [rsp+28h] [rbp-E0h]
  char v37; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v38; // [rsp+49h] [rbp-BFh]
  struct D2D_RECT_F v39; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+68h] [rbp-A0h]
  struct D2D_SIZE_F v41; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v42[4]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v43; // [rsp+98h] [rbp-70h]
  __int128 v44; // [rsp+B8h] [rbp-50h] BYREF
  struct D2D_RECT_F v45; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v46; // [rsp+D8h] [rbp-30h]
  float v47; // [rsp+E0h] [rbp-28h]
  float v48; // [rsp+E4h] [rbp-24h]
  int v49; // [rsp+E8h] [rbp-20h]
  struct D2D_RECT_F v50; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v51; // [rsp+100h] [rbp-8h]
  __int128 v52; // [rsp+108h] [rbp+0h] BYREF

  v42[0] = 0LL;
  Surface = CSurfaceBrush::GetSurface(a2);
  (**(void (__fastcall ***)(struct CResource *, GUID *, _QWORD *))Surface)(
    Surface,
    &GUID_b35f2031_4b76_4d4e_b98c_6771dfcc753c,
    v42);
  if ( *((float *)a3 + 11) <= 0.0 || *((float *)a3 + 12) <= 0.0 || !*((_QWORD *)a2 + 23) )
  {
    v6 = -2003304441;
    v36 = 646;
LABEL_3:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7468, 2u, v6, v36, 0LL);
    v7 = v6;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x438u, 0LL);
    goto LABEL_34;
  }
  v31 = *((_QWORD *)a2 + 24);
  v41 = 0LL;
  v46 = 0LL;
  v52 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, const struct CSurfaceBrush *, char *, struct D2D_SIZE_F *, __int128 *, __int128 *, struct D2D_RECT_F *))(*(_QWORD *)v31 + 72LL))(
         v31,
         a2,
         (char *)a3 + 44,
         &v41,
         &v52,
         &v44,
         &v45);
  if ( v6 < 0 )
  {
    v36 = 664;
    goto LABEL_3;
  }
  v50 = 0LL;
  StretchAlign::Arrange(
    (const struct CSurfaceBrush *)((char *)a2 + 168),
    &v39,
    &v41,
    (const struct D2D_SIZE_F *)((char *)a3 + 44),
    &v50);
  v40 = *(_QWORD *)&v50.left;
  *(_QWORD *)&v39.top = 0LL;
  v39.left = (float)(v50.right - v50.left) / v41.width;
  v39.bottom = (float)(v50.bottom - v50.top) / v41.height;
  D2D1::Matrix3x2F::SetProduct(
    (D2D1::Matrix3x2F *)&v50,
    (const struct D2D1::Matrix3x2F *)&v45,
    (const struct D2D1::Matrix3x2F *)&v39);
  v32 = v50;
  v33 = *((_QWORD *)a2 + 19);
  v34 = v51;
  v40 = v51;
  v39 = v50;
  if ( v33 )
  {
    (*(void (__fastcall **)(__int64, char *, struct D2D_RECT_F *))(*(_QWORD *)v33 + 216LL))(v33, (char *)a3 + 44, &v50);
    D2D1::Matrix3x2F::SetProduct(
      (D2D1::Matrix3x2F *)&v45,
      (const struct D2D1::Matrix3x2F *)&v39,
      (const struct D2D1::Matrix3x2F *)&v50);
    v32 = v45;
    v34 = v46;
    v39 = v45;
    v40 = v46;
  }
  if ( !D2D1::Matrix3x2F::IsIdentity((const struct CSurfaceBrush *)((char *)a2 + 216)) )
  {
    D2D1::Matrix3x2F::SetProduct((D2D1::Matrix3x2F *)&v45, (const struct D2D1::Matrix3x2F *)&v39, v35);
    v32 = v45;
    v34 = v46;
  }
  v8 = *((_DWORD *)a2 + 45);
  v9 = 0;
  v10 = *(float *)&v44;
  v11 = 1;
  v12 = *((float *)&v44 + 1);
  v13 = *((float *)&v44 + 2);
  v14 = *((float *)&v44 + 3);
  v15 = (__int64 *)v42[0];
  v43 = v44;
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
  *(_QWORD *)&v39.left = 0LL;
  LOBYTE(v40) = 0;
  *(_QWORD *)&v39.right = 0LL;
  (*(void (__fastcall **)(__int64 *, FLOAT *))(v17 + 64))(v15, &v39.right);
  v18 = *(_QWORD *)&v39.left;
  *(_QWORD *)&v39.left = v15;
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
  v22 = 0;
  if ( *(_QWORD *)&v39.right )
  {
    v21 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, struct D2D_SIZE_F *))(**(_QWORD **)&v39.right + 32LL))(
                       *(_QWORD *)&v39.right,
                       &v41);
    v22 = HIDWORD(v21);
  }
  *(_QWORD *)&v45.top = 0LL;
  v45.bottom = 0.0;
  HIDWORD(v46) = 0;
  v49 = 1065353216;
  v23 = 1.0 / (float)(int)v21;
  v45.left = v23;
  v24 = 1.0 / (float)v22;
  *(float *)&v46 = v24;
  v47 = 0.0 - (float)(v23 * 0.0);
  v48 = 0.0 - (float)(v24 * 0.0);
  v25 = CThreadLocalObjectCache<CSurfaceDrawListBrush,CSurfaceDrawListBrush>::Alloc();
  if ( !v25 )
  {
    v27 = 0LL;
LABEL_28:
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Fu, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x384u, 0LL);
    if ( v27 )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(v27, 1);
    }
    goto LABEL_30;
  }
  v37 = v20;
  v38 = 257;
  v26 = CSurfaceDrawListBrush::CSurfaceDrawListBrush((__int64)v25, (__int64 *)&v39, (__int64)&v37, &v45, 1);
  v27 = (CSurfaceDrawListBrush *)v26;
  if ( !v26 )
  {
    goto LABEL_28;
  }
  v28 = v43;
  *(_BYTE *)(v26 + 52) = 1;
  *(_DWORD *)(v26 + 48) = 50529027;
  *(_OWORD *)(v26 + 32) = v28;
  *((float *)&v44 + 1) = v12 * v24;
  *(float *)&v44 = v10 * v23;
  *((float *)&v44 + 2) = v13 * v23;
  *((float *)&v44 + 3) = v14 * v24;
  *(_OWORD *)(v26 + 120) = v44;
  *(struct D2D_RECT_F *)(v26 + 8) = v32;
  *(_QWORD *)(v26 + 24) = v34;
  if ( *((_BYTE *)a2 + 140) )
  {
    *(float *)(v26 + 136) = v10;
    *(float *)(v26 + 140) = v12;
    *(_BYTE *)(v26 + 147) = 1;
  }
  v29 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a3 + 1);
  *((_QWORD *)a3 + 1) = v26;
  if ( v29 )
  {
    (**v29)(v29, 1LL);
  }
  v7 = 0;
  if ( *((_DWORD *)a3 + 10) > 1u )
  {
    v11 = *((_DWORD *)a3 + 10);
  }
  *((_DWORD *)a3 + 10) = v11;
LABEL_30:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v39.right);
  if ( *(_QWORD *)&v39.left )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v39.left + 16LL))(*(_QWORD *)&v39.left);
  }
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x43Au, 0LL);
  }
LABEL_34:
  if ( v42[0] )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v42[0] + 16LL))(v42[0]);
  }
  return (unsigned int)v7;
}
