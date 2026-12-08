/*
 * XREFs of ?GetShadersNoRef@CLinkedShader@@QEAAJPEAVCD3DDevice@@PEAIPEAPEAUID3D11PixelShader@@@Z
 * Callers:
 *     ?GetCommonRenderingShaderInternalNoRef@CCommonRenderingShaderCache@@AEAAJPEAVCD3DDevice@@AEBUCommonRenderingShaderDesc@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?GetCompositingPixelShaderNoRef@CSurfaceShaderComposer@@QEAAJW4D3D_FEATURE_LEVEL@@V?$span@$$CBUPixelFormatInfo@@$0?0@gsl@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAUID3D11PixelShader@@@Z
 *     ?SetStateOnDevice@CProjectedShadowRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ??$emplace@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@@?$vector_facade@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@@1@V?$basic_iterator@$$CBV?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@@1@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateResource@CLinkedShader@@QEAAJPEAVCD3DDevice@@PEAPEAVCD3DPixelShader@@@Z
 *     ?GetDefaultDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLinkedShader::GetShadersNoRef(
        CLinkedShader *this,
        struct CD3DDevice *a2,
        unsigned int *a3,
        struct ID3D11PixelShader **a4)
{
  DWORD v4; // r15d
  __int64 i; // rbx
  __int64 v10; // rcx
  struct ID3D11PixelShader **Ptr; // rbx
  signed __int32 Resource; // eax
  CDeviceManager *v14; // rcx
  signed __int32 DefaultDevice; // eax
  signed __int32 v16; // eax
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-38h] BYREF
  struct CD3DDevice *v19; // [rsp+80h] [rbp+8h] BYREF

  v4 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v10 = *((_QWORD *)this + 6);
    if ( (unsigned int)i >= (unsigned __int64)((*((_QWORD *)this + 7) - v10) >> 3) )
    {
      goto LABEL_8;
    }
    if ( !a2
      || a2 == (struct CD3DDevice *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v10 + 8 * i) + 40LL))(*(_QWORD *)(v10 + 8 * i)) )
    {
      break;
    }
  }
  Ptr = *(struct ID3D11PixelShader ***)(8 * i + *((_QWORD *)this + 6));
  if ( Ptr )
  {
LABEL_6:
    *a3 = *((_DWORD *)this + 6);
    *a4 = Ptr[15];
    return v4;
  }
LABEL_8:
  v17.Ptr = 0LL;
  if ( a2 )
  {
    Resource = CLinkedShader::CreateResource(*((CLinkedShader **)this + 5), a2, (struct CD3DPixelShader **)&v17);
    v4 = Resource;
    if ( Resource < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Resource, 0x52u, 0LL);
      if ( v17.Ptr )
      {
        (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v17.Ptr + 16LL))(v17.Ptr);
      }
      goto LABEL_12;
    }
LABEL_17:
    Ptr = (struct ID3D11PixelShader **)v17.Ptr;
    (*(void (__fastcall **)(ULONGLONG, char *))(*(_QWORD *)v17.Ptr + 72LL))(v17.Ptr, (char *)this + 32);
    v17.Ptr = *((_QWORD *)this + 7);
    *(_QWORD *)&v17.Size = 0LL;
    v19 = (struct CD3DDevice *)Ptr;
    detail::vector_facade<wil::com_ptr_t<CD3DPixelShader,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD3DPixelShader,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>::emplace<wil::com_ptr_t<CD3DPixelShader,wil::err_returncode_policy>>(
      (__int64 *)this + 6,
      &v18,
      &v17,
      (__int64 *)&v19);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v17.Size);
    goto LABEL_6;
  }
  v19 = 0LL;
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)&v19);
  DefaultDevice = CDeviceManager::GetDefaultDevice(v14, &v19);
  v4 = DefaultDevice;
  if ( DefaultDevice < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DefaultDevice, 0x4Bu, 0LL);
  }
  else
  {
    v16 = CLinkedShader::CreateResource(*((CLinkedShader **)this + 5), v19, (struct CD3DPixelShader **)&v17);
    v4 = v16;
    if ( v16 >= 0 )
    {
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v19);
      goto LABEL_17;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x4Eu, 0LL);
  }
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v19);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v17);
LABEL_12:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x11u, 0LL);
  return v4;
}
