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
  int v13; // esi
  char v14; // di
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  __int64 v17; // rdx
  float v18; // xmm7_4
  float v19; // xmm6_4
  _QWORD *v20; // rax
  __int64 v21; // rax
  CSurfaceDrawListBrush *v22; // rdi
  __int128 v23; // xmm0
  int v24; // xmm1_4
  void (__fastcall ***v25)(_QWORD, __int64); // rcx
  unsigned int v26; // esi
  __int128 v28; // [rsp+38h] [rbp-41h]
  __int128 v29; // [rsp+48h] [rbp-31h] BYREF
  char v30; // [rsp+58h] [rbp-21h]
  float v31; // [rsp+60h] [rbp-19h] BYREF
  __int64 v32; // [rsp+64h] [rbp-15h]
  int v33; // [rsp+6Ch] [rbp-Dh]
  float v34; // [rsp+70h] [rbp-9h]
  int v35; // [rsp+74h] [rbp-5h]
  float v36; // [rsp+78h] [rbp-1h]
  float v37; // [rsp+7Ch] [rbp+3h]
  int v38; // [rsp+80h] [rbp+7h]
  char v39; // [rsp+E0h] [rbp+67h] BYREF
  char v40; // [rsp+E8h] [rbp+6Fh] BYREF
  __int16 v41; // [rsp+E9h] [rbp+70h]

  v5 = a5;
  CBrushDrawListGenerator::Reset(a5);
  v10 = *(_QWORD *)a2;
  v30 = 0;
  v29 = 0LL;
  v11 = *(void (__fastcall **)(struct IBitmapResource *, char *))(v10 + 64);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v29 + 1);
  v11(a2, (char *)&v29 + 8);
  *(_QWORD *)&v29 = a2;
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
  v16 = 0LL;
  if ( *((_QWORD *)&v29 + 1) )
  {
    v15 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)&v29 + 1) + 32LL))(
                       *((_QWORD *)&v29 + 1),
                       &v39);
    v16 = v15;
  }
  v17 = HIDWORD(v16);
  v32 = 0LL;
  v33 = 0;
  v35 = 0;
  v38 = 1065353216;
  v18 = 1.0 / (float)(int)v15;
  v31 = v18;
  v19 = 1.0 / (float)(int)v17;
  v34 = v19;
  v36 = 0.0 - (float)(v18 * 0.0);
  v37 = 0.0 - (float)(v19 * 0.0);
  v20 = CThreadLocalObjectCache<CSurfaceDrawListBrush,CSurfaceDrawListBrush>::Alloc((unsigned int)v15, v17);
  if ( v20 )
  {
    v40 = v14;
    v41 = 257;
    v21 = CSurfaceDrawListBrush::CSurfaceDrawListBrush((__int64)v20, (__int64 *)&v29, (__int64)&v40, &v31, 1);
    v22 = (CSurfaceDrawListBrush *)v21;
    if ( v21 )
    {
      *(_BYTE *)(v21 + 52) = 1;
      v23 = *(_OWORD *)((char *)a3 + 24);
      *(_DWORD *)(v21 + 48) = 50529027;
      *(_OWORD *)(v21 + 32) = v23;
      *((float *)&v28 + 1) = v19 * *((float *)a3 + 7);
      *(float *)&v28 = v18 * *((float *)a3 + 6);
      *((_QWORD *)&v28 + 1) = __PAIR64__(v19 * *((float *)a3 + 9), v18 * *((float *)a3 + 8));
      *(_OWORD *)(v21 + 120) = v28;
      *(_OWORD *)(v21 + 8) = *(_OWORD *)a3;
      *(_QWORD *)(v21 + 24) = *((_QWORD *)a3 + 2);
      if ( *((_BYTE *)a1 + 140) )
      {
        v24 = *((_DWORD *)a3 + 7);
        *(_DWORD *)(v21 + 136) = *((_DWORD *)a3 + 6);
        *(_DWORD *)(v21 + 140) = v24;
        *(_BYTE *)(v21 + 147) = 1;
      }
      v25 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)v5 + 1);
      *((_QWORD *)v5 + 1) = v21;
      if ( v25 )
      {
        (**v25)(v25, 1LL);
      }
      if ( *((_DWORD *)v5 + 10) > 1u )
      {
        v12 = *((_DWORD *)v5 + 10);
      }
      v26 = 0;
      *((_DWORD *)v5 + 10) = v12;
      goto LABEL_21;
    }
  }
  else
  {
    v22 = 0LL;
  }
  v26 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Fu, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x384u, 0LL);
  if ( v22 )
  {
    CSurfaceDrawListBrush::`vector deleting destructor'(v22, 1);
  }
LABEL_21:
  if ( *((_QWORD *)&v29 + 1) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v29 + 1) + 16LL))(*((_QWORD *)&v29 + 1));
  }
  if ( (_QWORD)v29 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v29 + 16LL))(v29);
  }
  return v26;
}
