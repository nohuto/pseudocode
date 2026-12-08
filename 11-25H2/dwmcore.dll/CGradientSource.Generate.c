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
        int a8,
        __int64 a9)
{
  _QWORD *v9; // rax
  unsigned int *v10; // r14
  unsigned int v14; // edi
  signed __int32 v15; // eax
  struct CD2DBrush *v16; // rbx
  signed __int32 v17; // eax
  struct CAtlasBitmapResource *v18; // r14
  signed __int32 v19; // eax
  _QWORD *v20; // rax
  signed __int32 v22; // eax
  __int64 v23; // rcx
  signed __int32 v24; // eax
  signed __int32 v25; // eax
  struct CD2DBrush *v26; // rdx
  struct CD2DResourceManager *v27; // rcx
  struct CD2DBrush *v28; // r14
  signed __int32 v29; // eax
  struct CD2DBrush *v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // r8
  struct CD2DBrush *v33; // [rsp+70h] [rbp-51h] BYREF
  struct CAtlasBitmapResource *v34; // [rsp+78h] [rbp-49h] BYREF
  __int64 v35[2]; // [rsp+80h] [rbp-41h] BYREF
  __int128 v36; // [rsp+90h] [rbp-31h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-21h]

  v9 = *(_QWORD **)a3;
  v10 = (unsigned int *)a4;
  v35[0] = a4;
  v14 = 0;
  if ( !v9 || *v9 )
  {
    goto LABEL_9;
  }
  v34 = 0LL;
  v15 = CAtlasBitmapResource::Create((struct IAtlasEntryOwner *)a1, a2, &v34);
  v14 = v15;
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x92u, 0LL);
    goto LABEL_26;
  }
  v33 = (struct CD2DBrush *)MIDL_user_allocate(0x2000uLL);
  v16 = v33;
  if ( !v33 )
  {
    v14 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x98u, 0LL);
LABEL_12:
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v33);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v34);
    return v14;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, unsigned int, int, int, _DWORD, int, struct CD2DBrush *, int))(*(_QWORD *)qword_18044CF98 + 40LL))(
          qword_18044CF98,
          *((_QWORD *)v10 + 1),
          *v10,
          a7 ^ 1u,
          1,
          (unsigned int)a5 + 1,
          1,
          a8,
          0,
          87,
          v33,
          0x2000);
  v14 = v17;
  if ( v17 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0xA4u, 0LL);
    operator delete(v33);
    goto LABEL_26;
  }
  gsl::details::extent_type<-1>::extent_type<-1>(&v36, 0x2000LL);
  if ( (_QWORD)v36 == -1LL )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  v18 = v34;
  *((_QWORD *)&v36 + 1) = v33;
  v19 = CAtlasBitmapResource::Update((__int64)v34, &v36, a6);
  v14 = v19;
  if ( v19 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0xA7u, 0LL);
    goto LABEL_12;
  }
  wil::com_ptr_t<CCompositionEnvironmentLight,wil::err_returncode_policy>::operator=((__int64 *)(a1 + 16), (__int64)v18);
  **(_QWORD **)a3 = v18;
  operator delete(v16);
  v10 = (unsigned int *)v35[0];
LABEL_9:
  v20 = *(_QWORD **)(a3 + 8);
  if ( !v20 || *v20 )
  {
    return v14;
  }
  v36 = *(_OWORD *)v10;
  v34 = 0LL;
  v22 = CD2DContext::CreateGradientStopCollection((__int64)a2 + 16, (unsigned int *)&v36, a5, a8, &v34);
  v14 = v22;
  if ( v22 >= 0 )
  {
    v23 = *((_QWORD *)a2 + 27);
    v33 = 0LL;
    v36 = 0LL;
    if ( a7 )
    {
      v24 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, struct CAtlasBitmapResource *, struct CD2DBrush **))(*(_QWORD *)v23 + 80LL))(
              v23,
              &v36,
              0LL,
              v34,
              &v33);
      v14 = v24;
      if ( v24 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0xCAu, 0LL);
        goto LABEL_18;
      }
    }
    else
    {
      v37 = 0LL;
      v25 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, struct CAtlasBitmapResource *, struct CD2DBrush **))(*(_QWORD *)v23 + 88LL))(
              v23,
              &v36,
              0LL,
              v34,
              &v33);
      v14 = v25;
      if ( v25 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0xD7u, 0LL);
LABEL_18:
        if ( v33 )
        {
          (*(void (__fastcall **)(struct CD2DBrush *))(*(_QWORD *)v33 + 16LL))(v33);
        }
        goto LABEL_26;
      }
    }
    v26 = v33;
    v27 = (struct CD2DResourceManager *)*((_QWORD *)a2 + 23);
    v28 = v33;
    v35[0] = (__int64)v33;
    v33 = 0LL;
    v29 = CD2DBrush::Create(v27, v26, &v33);
    v14 = v29;
    if ( v29 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, 0xDCu, 0LL);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v33);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v35);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v34);
      return v14;
    }
    v30 = v33;
    (*(void (__fastcall **)(struct CD2DBrush *, __int64))(*(_QWORD *)v33 + 72LL))(v33, (a1 + 8) & -(__int64)(a1 != 0));
    v33 = 0LL;
    v31 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 24);
    v35[0] = 0LL;
    *(_QWORD *)detail::vector_facade<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>::reserve_region(
                 (__int64 *)(a1 + 24),
                 v31 >> 3,
                 v32) = v30;
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v35);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v33);
    **(_QWORD **)(a3 + 8) = v28;
    goto LABEL_26;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0xBEu, 0LL);
LABEL_26:
  if ( v34 )
  {
    (*(void (__fastcall **)(struct CAtlasBitmapResource *))(*(_QWORD *)v34 + 16LL))(v34);
  }
  return v14;
}
