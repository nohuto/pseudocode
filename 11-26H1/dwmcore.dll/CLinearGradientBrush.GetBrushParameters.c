/*
 * XREFs of ?GetBrushParameters@CLinearGradientBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ??R?$default_delete@VCSurfaceDrawListBrush@@@std@@QEBAXPEAVCSurfaceDrawListBrush@@@Z
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?CreateWithTextureTransform@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBVMatrix3x3@@PEAPEAV1@@Z
 *     ?GetCurrentSurface@CGradientBrush@@IEAAJPEAVCDrawingContext@@PEAPEAVIBitmapResource@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetExtendMode@CGradientBrush@@QEBA?AW4Enum@ExtendMode@@XZ
 *     ?GetSize@CDrawListBitmap@@QEBA?AUD2D_SIZE_U@@XZ
 *     ?InferVisualToTextureTransform@CGradientBrush@@IEBAJAEAY02$$CBUD2D_POINT_2F@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLinearGradientBrush::GetBrushParameters(
        CLinearGradientBrush *this,
        struct CBrushDrawListGenerator *a2)
{
  int CurrentSurface; // eax
  struct IBitmapResource *v5; // rbx
  signed __int32 v6; // edi
  __int64 *v7; // rax
  bool v8; // zf
  float *v9; // rdx
  float v10; // xmm5_4
  float v11; // xmm3_4
  float v12; // xmm4_4
  float v13; // xmm6_4
  float v14; // xmm1_4
  float v15; // xmm2_4
  __int64 v16; // rcx
  unsigned int v17; // ecx
  float *v18; // rax
  float v19; // xmm3_4
  float v20; // xmm6_4
  struct D2D_SIZE_U Size; // rax
  int v22; // ecx
  unsigned int v23; // eax
  __int64 v24; // rcx
  __int16 v26; // [rsp+38h] [rbp-79h] BYREF
  char v27; // [rsp+3Ah] [rbp-77h]
  struct IBitmapResource *v28; // [rsp+48h] [rbp-69h] BYREF
  CSurfaceDrawListBrush *v29; // [rsp+50h] [rbp-61h] BYREF
  __int128 v30; // [rsp+58h] [rbp-59h] BYREF
  char v31; // [rsp+68h] [rbp-49h]
  __int128 v32; // [rsp+70h] [rbp-41h] BYREF
  CSurfaceDrawListBrush **v33; // [rsp+80h] [rbp-31h] BYREF
  __int64 v34; // [rsp+88h] [rbp-29h] BYREF
  float v35; // [rsp+90h] [rbp-21h]
  float v36; // [rsp+94h] [rbp-1Dh]
  __int128 v37; // [rsp+98h] [rbp-19h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-9h]
  float v39; // [rsp+B0h] [rbp-1h] BYREF
  unsigned __int64 v40; // [rsp+B4h] [rbp+3h]
  float v41; // [rsp+BCh] [rbp+Bh]
  __int64 v42; // [rsp+C0h] [rbp+Fh]
  __int64 v43; // [rsp+C8h] [rbp+17h]
  int v44; // [rsp+D0h] [rbp+1Fh]

  v29 = 0LL;
  v28 = 0LL;
  v31 = 0;
  v30 = 0LL;
  v32 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v28);
  CurrentSurface = CGradientBrush::GetCurrentSurface(this, *(_QWORD *)a2, (__int64 *)&v28, (__int64)&v32);
  v5 = v28;
  v6 = CurrentSurface;
  if ( CurrentSurface < 0 )
  {
    v23 = 32;
  }
  else
  {
    v7 = (__int64 *)CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)&v33, v28);
    CDrawListBitmap::operator=((__int64 *)&v30, v7);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v34);
    wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v33);
    CBrushDrawListGenerator::Reset(a2);
    v8 = *((_DWORD *)this + 27) == 1;
    v9 = (float *)((char *)a2 + 44);
    v10 = *((float *)this + 62);
    v11 = *((float *)this + 64);
    v12 = *((float *)this + 65);
    v13 = *((float *)this + 63);
    v39 = v10;
    v41 = v12;
    v40 = __PAIR64__(LODWORD(v11), LODWORD(v13));
    if ( v8 )
    {
      v14 = *((float *)a2 + 12);
      v15 = *v9 * v11;
      v39 = *v9 * v10;
      v10 = v39;
      v11 = v15;
      *((float *)&v40 + 1) = v15;
      v12 = v14 * v12;
      v41 = v12;
      *(float *)&v40 = v14 * v13;
      v13 = v14 * v13;
    }
    v16 = *((_QWORD *)this + 15);
    *(float *)&v42 = v10 - (float)(v12 - v13);
    *((float *)&v42 + 1) = (float)(v11 - v10) + v13;
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64, float *, CSurfaceDrawListBrush ***))(*(_QWORD *)v16 + 216LL))(v16, v9, &v33);
      v17 = 0;
      v18 = &v39;
      do
      {
        ++v17;
        v19 = (float)((float)(v18[1] * *((float *)&v34 + 1)) + (float)(*v18 * *((float *)&v33 + 1))) + v36;
        *v18 = (float)((float)(v18[1] * *(float *)&v34) + (float)(*v18 * *(float *)&v33)) + v35;
        v18[1] = v19;
        v18 += 2;
      }
      while ( v17 < 3 );
    }
    v38 = 0LL;
    v37 = 0LL;
    v6 = CGradientBrush::InferVisualToTextureTransform((__int64)this, (__int64)&v39, (__int64)&v32, (__int64)&v37);
    if ( v6 < 0 )
    {
      v23 = 73;
    }
    else
    {
      v20 = *((float *)&v32 + 1) + 0.5;
      Size = CDrawListBitmap::GetSize((CDrawListBitmap *)&v30, &v28);
      v34 = 0LL;
      LOBYTE(v35) = 1;
      v40 = 0LL;
      v22 = *(_DWORD *)(*(_QWORD *)&Size + 4LL);
      DWORD1(v37) = 0;
      HIDWORD(v37) = 0;
      v33 = &v29;
      v42 = 0LL;
      v44 = 1065353216;
      LOBYTE(v26) = 1;
      v39 = *(float *)&v37;
      v41 = *((float *)&v37 + 2);
      *((float *)&v38 + 1) = v20 / (float)v22;
      v43 = v38;
      HIBYTE(v26) = CGradientBrush::GetExtendMode((__int64)this);
      v27 = 1;
      v6 = CSurfaceDrawListBrush::CreateWithTextureTransform((__int64 *)&v30, &v26, &v39, &v34);
      wil::details::out_param_t<std::unique_ptr<CSurfaceDrawListBrush>>::~out_param_t<std::unique_ptr<CSurfaceDrawListBrush>>((__int64)&v33);
      if ( v6 >= 0 )
      {
        v28 = v29;
        v29 = 0LL;
        CBrushDrawListGenerator::AttachInput((__int64)a2, 0, (__int64 *)&v28);
        std::unique_ptr<CShape>::~unique_ptr<CShape>((__int64 (__fastcall ****)(_QWORD, __int64))&v28);
        v6 = 0;
        goto LABEL_14;
      }
      v23 = 90;
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803730D8, 2u, v6, v23, 0LL);
  CBrushDrawListGenerator::Reset(a2);
LABEL_14:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v30 + 1);
  wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v30);
  if ( v5 )
  {
    (*(void (__fastcall **)(struct IBitmapResource *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v29 )
  {
    std::default_delete<CSurfaceDrawListBrush>::operator()(v24, v29);
  }
  return (unsigned int)v6;
}
