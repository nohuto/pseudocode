/*
 * XREFs of ?Generate@CGradientSource@@IEAAJPEAVCD3DDevice@@AEBVRetrievalParams@1@V?$span@$$CBUD2D1_GRADIENT_STOP@@$0?0@gsl@@_N33W4D2D1_EXTEND_MODE@@@Z
 * Callers:
 *     ?Generate@CGradientBrush@@AEAAJPEAVCD3DDevice@@AEBVRetrievalParams@CGradientSource@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??4?$com_ptr_t@VCDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTexture@@@Z
 *     ?attach@?$com_ptr_t@UIDisplayTarget@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXPEAUIDisplayTarget@Core@Display@Devices@Windows@@@Z
 *     ?Create@CAtlasBitmapResource@@SAJPEAVIAtlasEntryOwner@@PEAVCD3DDevice@@PEAPEAV1@@Z
 *     ?Create@CD2DBrush@@SAJPEAVCD2DResourceManager@@PEAUID2D1Brush@@PEAPEAV1@@Z
 *     ?CreateGradientStopCollection@CD2DContext@@QEAAJV?$span@$$CBUD2D1_GRADIENT_STOP@@$0?0@gsl@@W4D2D1_GAMMA@@W4D2D1_EXTEND_MODE@@PEAPEAUID2D1GradientStopCollection@@@Z
 *     ?GenerateGradientPixels@CD2DFactory@@QEAAJPEBUD2D1_GRADIENT_STOP@@IW4D2D1_GRADIENT_PIXEL_USAGE@@W4D2D1_COLOR_SPACE@@22W4D2D1_EXTEND_MODE@@W4D2D1_COLOR_INTERPOLATION_MODE@@W4DXGI_FORMAT@@PEAXI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reserve_region@?$vector_facade@V?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@_K0@Z
 *     ?Update@CAtlasBitmapResource@@QEAAJV?$span@$$CBE$0?0@gsl@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CGradientSource::Generate(
        struct IAtlasEntryOwner *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6,
        unsigned __int8 a7,
        unsigned int a8)
{
  _QWORD *v8; // rax
  unsigned int v12; // edi
  signed __int32 v13; // eax
  struct CD2DBrush *v14; // rbx
  signed __int32 GradientPixels; // eax
  struct CAtlasBitmapResource *v16; // rsi
  signed __int32 v17; // eax
  _QWORD *v18; // rax
  signed __int32 v20; // eax
  __int64 v21; // rcx
  signed __int32 v22; // eax
  signed __int32 v23; // eax
  struct CD2DBrush *v24; // rbx
  struct IAtlasEntryOwner *v25; // r14
  __int64 v26; // rdx
  void *v27; // r8
  struct ID2D1Brush *v28; // rsi
  signed __int32 v29; // eax
  struct ID2D1Brush *v30; // rdx
  int v31; // [rsp+28h] [rbp-91h]
  struct CAtlasBitmapResource *v32; // [rsp+60h] [rbp-59h] BYREF
  struct CD2DBrush *v33; // [rsp+68h] [rbp-51h] BYREF
  struct ID2D1Brush *v34[2]; // [rsp+70h] [rbp-49h] BYREF
  struct IAtlasEntryOwner *v35; // [rsp+80h] [rbp-39h] BYREF
  __int128 v36; // [rsp+88h] [rbp-31h] BYREF
  __int128 v37; // [rsp+98h] [rbp-21h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-11h]

  v8 = *(_QWORD **)a3;
  v35 = a1;
  v12 = 0;
  if ( !v8 || *v8 )
  {
LABEL_9:
    v18 = *(_QWORD **)(a3 + 8);
    if ( !v18 || *v18 )
    {
      return v12;
    }
    *(_OWORD *)v34 = *(_OWORD *)a4;
    *(_QWORD *)&v36 = 0LL;
    v33 = 0LL;
    v32 = 0LL;
    v20 = CD2DContext::CreateGradientStopCollection(a2 + 16, (unsigned int *)v34, a5, a8, &v32);
    v12 = v20;
    if ( v20 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0xBEu, 0LL);
    }
    else
    {
      v21 = *(_QWORD *)(a2 + 216);
      v34[0] = 0LL;
      if ( a7 )
      {
        v36 = 0LL;
        v22 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, struct CAtlasBitmapResource *, struct ID2D1Brush **, int))(*(_QWORD *)v21 + 80LL))(
                v21,
                &v36,
                0LL,
                v32,
                v34,
                v31);
        v12 = v22;
        if ( v22 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0xCAu, 0LL);
          if ( v34[0] )
          {
            (*(void (__fastcall **)(struct ID2D1Brush *))(*(_QWORD *)v34[0] + 16LL))(v34[0]);
          }
          goto LABEL_22;
        }
        v28 = v34[0];
        *(struct ID2D1Brush **)&v36 = v34[0];
      }
      else
      {
        v38 = 0LL;
        v37 = 0LL;
        v29 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, struct CAtlasBitmapResource *, struct ID2D1Brush **, int))(*(_QWORD *)v21 + 88LL))(
                v21,
                &v37,
                0LL,
                v32,
                v34,
                v31);
        v12 = v29;
        if ( v29 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, 0xD7u, 0LL);
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v34);
          goto LABEL_33;
        }
        v30 = v34[0];
        v34[0] = 0LL;
        wil::com_ptr_t<Windows::Devices::Display::Core::IDisplayTarget,wil::err_returncode_policy>::attach(
          (__int64 *)&v36,
          (__int64)v30);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v34);
        v28 = (struct ID2D1Brush *)v36;
      }
      v23 = CD2DBrush::Create(*(struct CD2DResourceManager **)(a2 + 184), v28, &v33);
      v12 = v23;
      if ( v23 >= 0 )
      {
        v24 = v33;
        v25 = v35;
        (*(void (__fastcall **)(struct CD2DBrush *, unsigned __int64))(*(_QWORD *)v33 + 72LL))(
          v33,
          ((unsigned __int64)v35 + 8) & -(__int64)(v35 != 0LL));
        v33 = 0LL;
        v26 = (__int64)(*((_QWORD *)v25 + 4) - *((_QWORD *)v25 + 3)) >> 3;
        v35 = 0LL;
        *detail::vector_facade<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>::reserve_region(
           (struct IAtlasEntryOwner *)((char *)v25 + 24),
           v26,
           v27) = (__int64)v24;
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v35);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v33);
        **(_QWORD **)(a3 + 8) = v28;
        goto LABEL_22;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0xDCu, 0LL);
    }
LABEL_33:
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v33);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v36);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v32);
    return v12;
  }
  v32 = 0LL;
  v13 = CAtlasBitmapResource::Create(a1, (struct CD3DDevice *)a2, &v32);
  v12 = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x92u, 0LL);
    goto LABEL_22;
  }
  v33 = (struct CD2DBrush *)MIDL_user_allocate(0x2000uLL);
  v14 = v33;
  if ( !v33 )
  {
    v12 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x98u, 0LL);
    goto LABEL_12;
  }
  v31 = a5 + 1;
  GradientPixels = CD2DFactory::GenerateGradientPixels(a8, *(_QWORD *)(a4 + 8), *(_DWORD *)a4, a7 ^ 1u);
  v12 = GradientPixels;
  if ( GradientPixels >= 0 )
  {
    gsl::details::extent_type<-1>::extent_type<-1>(v34, 0x2000LL);
    if ( v34[0] == (struct ID2D1Brush *)-1LL )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    v16 = v32;
    v34[1] = v14;
    v17 = CAtlasBitmapResource::Update((__int64)v32, (__int128 *)v34, a6);
    v12 = v17;
    if ( v17 >= 0 )
    {
      wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=((__int64 *)v35 + 2, (__int64)v16);
      **(_QWORD **)a3 = v16;
      operator delete(v14);
      goto LABEL_9;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0xA7u, 0LL);
LABEL_12:
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v33);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v32);
    return v12;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, GradientPixels, 0xA4u, 0LL);
  operator delete(v14);
LABEL_22:
  if ( v32 )
  {
    (*(void (__fastcall **)(struct CAtlasBitmapResource *))(*(_QWORD *)v32 + 16LL))(v32);
  }
  return v12;
}
