/*
 * XREFs of ?Generate@CGradientSource@@IEAAJPEAVCD3DDevice@@AEBVRetrievalParams@1@V?$span@$$CBUD2D1_GRADIENT_STOP@@$0?0@gsl@@_N33W4D2D1_EXTEND_MODE@@@Z
 * Callers:
 *     ?Generate@CGradientBrush@@AEAAJPEAVCD3DDevice@@AEBVRetrievalParams@CGradientSource@@@Z
 *     ?GetD2DBrush@CLinearGradientBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_RECT_F@@PEAPEAUID2D1Brush@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??4?$com_ptr_t@VCCompositionEnvironmentLight@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCCompositionEnvironmentLight@@@Z
 *     ?Create@CAtlasBitmapResource@@SAJPEAVIAtlasEntryOwner@@PEAVCD3DDevice@@PEAPEAV1@@Z
 *     ?Create@CD2DBrush@@SAJPEAVCD2DResourceManager@@PEAUID2D1Brush@@PEAPEAV1@@Z
 *     ?CreateGradientStopCollection@CD2DContext@@QEAAJV?$span@$$CBUD2D1_GRADIENT_STOP@@$0?0@gsl@@W4D2D1_GAMMA@@W4D2D1_EXTEND_MODE@@PEAPEAUID2D1GradientStopCollection@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reserve_region@?$vector_facade@V?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@_K0@Z
 *     ?Update@CAtlasBitmapResource@@QEAAJV?$span@$$CBE$0?0@gsl@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CGradientSource::Generate(
        __int64 a1,
        struct CD3DDevice *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6,
        unsigned __int8 a7,
        int a8)
{
  _QWORD *v8; // rax
  unsigned int *v9; // r14
  unsigned int v13; // edi
  signed __int32 v14; // eax
  struct CD2DBrush *v15; // rbx
  signed __int32 v16; // eax
  struct CAtlasBitmapResource *v17; // r14
  signed __int32 v18; // eax
  _QWORD *v19; // rax
  signed __int32 v21; // eax
  __int64 v22; // rcx
  signed __int32 v23; // eax
  signed __int32 v24; // eax
  struct CD2DBrush *v25; // rdx
  struct CD2DResourceManager *v26; // rcx
  struct CD2DBrush *v27; // r14
  signed __int32 v28; // eax
  struct CD2DBrush *v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // r8
  struct CD2DBrush *v32; // [rsp+70h] [rbp-51h] BYREF
  struct CAtlasBitmapResource *v33; // [rsp+78h] [rbp-49h] BYREF
  __int64 v34[2]; // [rsp+80h] [rbp-41h] BYREF
  __int128 v35; // [rsp+90h] [rbp-31h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-21h]

  v8 = *(_QWORD **)a3;
  v9 = (unsigned int *)a4;
  v34[0] = a4;
  v13 = 0;
  if ( !v8 || *v8 )
  {
    goto LABEL_9;
  }
  v33 = 0LL;
  v14 = CAtlasBitmapResource::Create((struct IAtlasEntryOwner *)a1, a2, &v33);
  v13 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x92u, 0LL);
    goto LABEL_26;
  }
  v32 = (struct CD2DBrush *)MIDL_user_allocate(0x2000uLL);
  v15 = v32;
  if ( !v32 )
  {
    v13 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x98u, 0LL);
LABEL_12:
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v32);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v33);
    return v13;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, unsigned int, int, int, _DWORD, int, struct CD2DBrush *, int))(*(_QWORD *)qword_18044CF98 + 40LL))(
          qword_18044CF98,
          *((_QWORD *)v9 + 1),
          *v9,
          a7 ^ 1u,
          1,
          (unsigned int)a5 + 1,
          1,
          a8,
          0,
          87,
          v32,
          0x2000);
  v13 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0xA4u, 0LL);
    operator delete(v32);
    goto LABEL_26;
  }
  gsl::details::extent_type<-1>::extent_type<-1>(&v35, 0x2000LL);
  if ( (_QWORD)v35 == -1LL )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  v17 = v33;
  *((_QWORD *)&v35 + 1) = v32;
  v18 = CAtlasBitmapResource::Update((__int64)v33, &v35, a6);
  v13 = v18;
  if ( v18 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0xA7u, 0LL);
    goto LABEL_12;
  }
  wil::com_ptr_t<CCompositionEnvironmentLight,wil::err_returncode_policy>::operator=((__int64 *)(a1 + 16), (__int64)v17);
  **(_QWORD **)a3 = v17;
  operator delete(v15);
  v9 = (unsigned int *)v34[0];
LABEL_9:
  v19 = *(_QWORD **)(a3 + 8);
  if ( !v19 || *v19 )
  {
    return v13;
  }
  v35 = *(_OWORD *)v9;
  v33 = 0LL;
  v21 = CD2DContext::CreateGradientStopCollection((__int64)a2 + 16, (unsigned int *)&v35, a5, a8, &v33);
  v13 = v21;
  if ( v21 >= 0 )
  {
    v22 = *((_QWORD *)a2 + 27);
    v32 = 0LL;
    v35 = 0LL;
    if ( a7 )
    {
      v23 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, struct CAtlasBitmapResource *, struct CD2DBrush **))(*(_QWORD *)v22 + 80LL))(
              v22,
              &v35,
              0LL,
              v33,
              &v32);
      v13 = v23;
      if ( v23 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0xCAu, 0LL);
        goto LABEL_18;
      }
    }
    else
    {
      v36 = 0LL;
      v24 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, struct CAtlasBitmapResource *, struct CD2DBrush **))(*(_QWORD *)v22 + 88LL))(
              v22,
              &v35,
              0LL,
              v33,
              &v32);
      v13 = v24;
      if ( v24 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0xD7u, 0LL);
LABEL_18:
        if ( v32 )
        {
          (*(void (__fastcall **)(struct CD2DBrush *))(*(_QWORD *)v32 + 16LL))(v32);
        }
        goto LABEL_26;
      }
    }
    v25 = v32;
    v26 = (struct CD2DResourceManager *)*((_QWORD *)a2 + 23);
    v27 = v32;
    v34[0] = (__int64)v32;
    v32 = 0LL;
    v28 = CD2DBrush::Create(v26, v25, &v32);
    v13 = v28;
    if ( v28 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, 0xDCu, 0LL);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v32);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v34);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v33);
      return v13;
    }
    v29 = v32;
    (*(void (__fastcall **)(struct CD2DBrush *, __int64))(*(_QWORD *)v32 + 72LL))(v32, (a1 + 8) & -(__int64)(a1 != 0));
    v32 = 0LL;
    v30 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 24);
    v34[0] = 0LL;
    *(_QWORD *)detail::vector_facade<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>::reserve_region(
                 (__int64 *)(a1 + 24),
                 v30 >> 3,
                 v31) = v29;
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v34);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v32);
    **(_QWORD **)(a3 + 8) = v27;
    goto LABEL_26;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0xBEu, 0LL);
LABEL_26:
  if ( v33 )
  {
    (*(void (__fastcall **)(struct CAtlasBitmapResource *))(*(_QWORD *)v33 + 16LL))(v33);
  }
  return v13;
}
