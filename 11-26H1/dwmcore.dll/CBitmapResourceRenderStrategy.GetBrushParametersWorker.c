/*
 * XREFs of ?GetBrushParametersWorker@CBitmapResourceRenderStrategy@@KAJPEBVCSurfaceBrush@@PEAVIBitmapResource@@PEAULayoutData@CContent@@W4D2D1_INTERPOLATION_MODE@@PEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     ?GetBrushParameters@CVisualSurfaceRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 * Callees:
 *     ??0CSurfaceDrawListBrush@@IEAA@AEBVCDrawListBitmap@@USamplerMode@@AEBVMatrix3x3@@_N@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ?Alloc@?$CThreadLocalObjectCache@VCSurfaceDrawListBrush@@V1@@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBitmapResourceRenderStrategy::GetBrushParametersWorker(
        const struct CSurfaceBrush *a1,
        struct IBitmapResource *a2,
        struct CContent::LayoutData *a3,
        enum D2D1_INTERPOLATION_MODE a4,
        struct CBrushDrawListGenerator *a5)
{
  struct CBrushDrawListGenerator *v5; // r15
  __int64 v10; // rax
  void (__fastcall *v11)(struct IBitmapResource *, char *); // rbx
  int v12; // ebx
  __int32 v13; // esi
  char v14; // di
  __int64 v15; // rax
  int v16; // rdx^4
  float v17; // xmm7_4
  float v18; // xmm6_4
  _QWORD *v19; // rax
  __int64 v20; // rax
  CSurfaceDrawListBrush *v21; // rdi
  __int128 v22; // xmm0
  int v23; // xmm1_4
  void (__fastcall ***v24)(_QWORD, __int64); // rcx
  unsigned int v25; // esi
  __int128 v27; // [rsp+38h] [rbp-41h]
  __int128 v28; // [rsp+48h] [rbp-31h] BYREF
  char v29; // [rsp+58h] [rbp-21h]
  float v30; // [rsp+60h] [rbp-19h] BYREF
  __int64 v31; // [rsp+64h] [rbp-15h]
  int v32; // [rsp+6Ch] [rbp-Dh]
  float v33; // [rsp+70h] [rbp-9h]
  int v34; // [rsp+74h] [rbp-5h]
  float v35; // [rsp+78h] [rbp-1h]
  float v36; // [rsp+7Ch] [rbp+3h]
  int v37; // [rsp+80h] [rbp+7h]
  char v38; // [rsp+E0h] [rbp+67h] BYREF
  char v39; // [rsp+E8h] [rbp+6Fh] BYREF
  __int16 v40; // [rsp+E9h] [rbp+70h]

  v5 = a5;
  CBrushDrawListGenerator::Reset(a5);
  v10 = *(_QWORD *)a2;
  v29 = 0;
  v28 = 0LL;
  v11 = *(void (__fastcall **)(struct IBitmapResource *, char *))(v10 + 64);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v28 + 1);
  v11(a2, (char *)&v28 + 8);
  *(_QWORD *)&v28 = a2;
  (*(void (__fastcall **)(struct IBitmapResource *))(*(_QWORD *)a2 + 8LL))(a2);
  v12 = 1;
  if ( a4 )
  {
    v13 = a4 - 1;
    if ( !v13 || (v14 = 2, v13 != 2) )
    {
      v14 = 1;
    }
  }
  else
  {
    v14 = 0;
  }
  LODWORD(v15) = 0;
  v16 = 0;
  if ( *((_QWORD *)&v28 + 1) )
  {
    v15 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)&v28 + 1) + 32LL))(
                       *((_QWORD *)&v28 + 1),
                       &v38);
    v16 = HIDWORD(v15);
  }
  v31 = 0LL;
  v32 = 0;
  v34 = 0;
  v37 = 1065353216;
  v17 = 1.0 / (float)(int)v15;
  v30 = v17;
  v18 = 1.0 / (float)v16;
  v33 = v18;
  v35 = 0.0 - (float)(v17 * 0.0);
  v36 = 0.0 - (float)(v18 * 0.0);
  v19 = CThreadLocalObjectCache<CSurfaceDrawListBrush,CSurfaceDrawListBrush>::Alloc();
  if ( v19 )
  {
    v39 = v14;
    v40 = 257;
    v20 = CSurfaceDrawListBrush::CSurfaceDrawListBrush((__int64)v19, (__int64 *)&v28, (__int64)&v39, &v30, 1);
    v21 = (CSurfaceDrawListBrush *)v20;
    if ( v20 )
    {
      *(_BYTE *)(v20 + 52) = 1;
      v22 = *(_OWORD *)((char *)a3 + 24);
      *(_DWORD *)(v20 + 48) = 50529027;
      *(_OWORD *)(v20 + 32) = v22;
      *((float *)&v27 + 1) = v18 * *((float *)a3 + 7);
      *(float *)&v27 = v17 * *((float *)a3 + 6);
      *((_QWORD *)&v27 + 1) = __PAIR64__(v18 * *((float *)a3 + 9), v17 * *((float *)a3 + 8));
      *(_OWORD *)(v20 + 120) = v27;
      *(_OWORD *)(v20 + 8) = *(_OWORD *)a3;
      *(_QWORD *)(v20 + 24) = *((_QWORD *)a3 + 2);
      if ( *((_BYTE *)a1 + 140) )
      {
        v23 = *((_DWORD *)a3 + 7);
        *(_DWORD *)(v20 + 136) = *((_DWORD *)a3 + 6);
        *(_DWORD *)(v20 + 140) = v23;
        *(_BYTE *)(v20 + 147) = 1;
      }
      v24 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)v5 + 1);
      *((_QWORD *)v5 + 1) = v20;
      if ( v24 )
      {
        (**v24)(v24, 1LL);
      }
      if ( *((_DWORD *)v5 + 10) > 1u )
      {
        v12 = *((_DWORD *)v5 + 10);
      }
      v25 = 0;
      *((_DWORD *)v5 + 10) = v12;
      goto LABEL_21;
    }
  }
  else
  {
    v21 = 0LL;
  }
  v25 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Fu, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x384u, 0LL);
  if ( v21 )
  {
    CSurfaceDrawListBrush::`vector deleting destructor'(v21, 1);
  }
LABEL_21:
  if ( *((_QWORD *)&v28 + 1) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v28 + 1) + 16LL))(*((_QWORD *)&v28 + 1));
  }
  if ( (_QWORD)v28 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v28 + 16LL))(v28);
  }
  return v25;
}
