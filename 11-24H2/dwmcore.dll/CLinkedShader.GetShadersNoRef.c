/*
 * XREFs of ?GetShadersNoRef@CLinkedShader@@QEAAJPEAVCD3DDevice@@PEAIPEAPEAUID3D11PixelShader@@@Z
 * Callers:
 *     ?GetCompositingPixelShaderNoRef@CSurfaceShaderComposer@@QEAAJW4D3D_FEATURE_LEVEL@@V?$span@$$CBUPixelFormatInfo@@$0?0@gsl@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAUID3D11PixelShader@@@Z
 *     ?SetStateOnDevice@CProjectedShadowRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Create@CD3DPixelShader@@SAJPEAVCD3DDevice@@PEBX_KPEAPEAV1@@Z
 *     ?CreateResource@CLinkedShader@@QEAAJPEAVCD3DDevice@@PEAPEAVCD3DPixelShader@@@Z
 *     ?GetDefaultDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reserve_region@?$vector_facade@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@_K0@Z
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

__int64 __fastcall CLinkedShader::GetShadersNoRef(
        CLinkedShader *this,
        struct CD3DDevice *a2,
        unsigned int *a3,
        struct ID3D11PixelShader **a4)
{
  __int64 v4; // rbx
  char *v5; // r14
  DWORD v6; // edi
  __int64 i; // r10
  struct CD3DPixelShader *v12; // rbx
  __int64 v14; // rbx
  __int64 v15; // rdi
  const void *v16; // rax
  signed __int32 v17; // eax
  __int64 v18; // r8
  char *v19; // rax
  char *v20; // rdx
  __int64 v21; // r8
  unsigned __int64 v22; // rcx
  __int64 v23; // r13
  SIZE_T size_of; // rax
  _QWORD *v25; // rsi
  char *v26; // r8
  void *v27; // rcx
  char *v28; // rdx
  char *v29; // rax
  char *v30; // r13
  size_t v31; // r8
  _QWORD *v32; // rcx
  __int64 v33; // rax
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // r8
  CDeviceManager *v36; // rcx
  signed __int32 DefaultDevice; // eax
  signed __int32 v38; // eax
  struct CD3DPixelShader *v39; // [rsp+30h] [rbp-48h] BYREF
  char *v40; // [rsp+38h] [rbp-40h]
  char *v41; // [rsp+40h] [rbp-38h]
  __int64 v42; // [rsp+48h] [rbp-30h]
  CD3DDevice *v43; // [rsp+80h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 6);
  v5 = (char *)this + 32;
  v6 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= (unsigned __int64)((*((_QWORD *)this + 7) - v4) >> 3) )
    {
      goto LABEL_9;
    }
    if ( !a2 || a2 == *(struct CD3DDevice **)(*(_QWORD *)(*(_QWORD *)(v4 + 8 * i) + 40LL) + 80LL) )
    {
      break;
    }
  }
  v12 = *(struct CD3DPixelShader **)(v4 + 8 * i);
  if ( v12 )
  {
LABEL_6:
    *a3 = *((_DWORD *)this + 6);
    *a4 = (struct ID3D11PixelShader *)*((_QWORD *)v12 + 15);
    return v6;
  }
LABEL_9:
  v39 = 0LL;
  if ( a2 )
  {
    v14 = *((_QWORD *)this + 5);
    v15 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v14 + 16) + 32LL))(*(_QWORD *)(v14 + 16));
    v16 = (const void *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v14 + 16) + 24LL))(*(_QWORD *)(v14 + 16));
    v17 = CD3DPixelShader::Create(a2, v16, v15, &v39);
    v6 = v17;
    if ( v17 >= 0 )
    {
LABEL_11:
      v12 = v39;
      v19 = (char *)*((_QWORD *)v39 + 7);
      v20 = (char *)*((_QWORD *)v39 + 8);
      v40 = v19;
      if ( v19 == v20 )
      {
        v21 = *((_QWORD *)v39 + 6);
        v22 = 0x1FFFFFFFFFFFFFFFLL;
        v39 = (struct CD3DPixelShader *)0x1FFFFFFFFFFFFFFFLL;
        v23 = (__int64)&v19[-v21] >> 3;
        if ( v23 == 0x1FFFFFFFFFFFFFFFLL )
        {
          std::_Xlength_error((__int64)"vector too long");
        }
        v34 = (__int64)&v20[-v21] >> 3;
        v42 = v23 + 1;
        v35 = v34 >> 1;
        if ( v34 <= 0x1FFFFFFFFFFFFFFFLL - (v34 >> 1) )
        {
          v22 = v35 + v34;
          if ( v35 + v34 < v23 + 1 )
          {
            v22 = v23 + 1;
          }
          v39 = (struct CD3DPixelShader *)v22;
        }
        size_of = std::_Get_size_of_n<8>(v22);
        v25 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
        v25[v23] = v5;
        v26 = (char *)*((_QWORD *)v12 + 7);
        v27 = v25;
        v28 = (char *)*((_QWORD *)v12 + 6);
        v29 = (char *)&v25[v23];
        v30 = v40;
        v41 = v29;
        if ( v40 == v26 )
        {
          v31 = v26 - v28;
        }
        else
        {
          memmove_0(v25, v28, v40 - v28);
          v28 = v30;
          v31 = *((_QWORD *)v12 + 7) - (_QWORD)v30;
          v27 = v41 + 8;
        }
        memmove_0(v27, v28, v31);
        v32 = (_QWORD *)*((_QWORD *)v12 + 6);
        if ( v32 )
        {
          std::_Deallocate<16,0>(v32, (*((_QWORD *)v12 + 8) - (_QWORD)v32) & 0xFFFFFFFFFFFFFFF8uLL);
        }
        v33 = v42;
        *((_QWORD *)v12 + 6) = v25;
        *((_QWORD *)v12 + 7) = &v25[v33];
        *((_QWORD *)v12 + 8) = &v25[(_QWORD)v39];
      }
      else
      {
        *(_QWORD *)v19 = v5;
        *((_QWORD *)v12 + 7) += 8LL;
      }
      *(_QWORD *)detail::vector_facade<wil::com_ptr_t<CD3DPixelShader,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD3DPixelShader,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>::reserve_region(
                   (__int64 *)v5 + 2,
                   (__int64)(*((_QWORD *)v5 + 3) - *((_QWORD *)v5 + 2)) >> 3,
                   v18) = v12;
      goto LABEL_6;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x52u, 0LL);
    if ( v39 )
    {
      (*(void (__fastcall **)(struct CD3DPixelShader *))(*(_QWORD *)v39 + 16LL))(v39);
    }
  }
  else
  {
    v43 = 0LL;
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v43);
    DefaultDevice = CDeviceManager::GetDefaultDevice(v36, &v43);
    v6 = DefaultDevice;
    if ( DefaultDevice < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DefaultDevice, 0x4Bu, 0LL);
      if ( v43 )
      {
        CD3DDevice::Release(v43);
      }
    }
    else
    {
      v38 = CLinkedShader::CreateResource(*((CLinkedShader **)v5 + 1), v43, &v39);
      v6 = v38;
      if ( v38 >= 0 )
      {
        if ( v43 )
        {
          CD3DDevice::Release(v43);
        }
        goto LABEL_11;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v38, 0x4Eu, 0LL);
      if ( v43 )
      {
        CD3DDevice::Release(v43);
      }
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v39);
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x11u, 0LL);
  return v6;
}
