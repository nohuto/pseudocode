/*
 * XREFs of ?GetCommonRenderingShaderInternalNoRef@CCommonRenderingShaderCache@@AEAAJPEAVCD3DDevice@@AEBUCommonRenderingShaderDesc@@PEAIPEAPEAUID3D11PixelShader@@@Z
 * Callers:
 *     ?GenerateShaders@CD3DDevice@@AEAAJXZ
 *     ?SetStateOnDevice@CCommonRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ??$_Emplace_one_at_back@AEBQEAVIDeviceResourceNotify@@@?$vector@PEAVIDeviceResourceNotify@@V?$allocator@PEAVIDeviceResourceNotify@@@std@@@std@@AEAAAEAPEAVIDeviceResourceNotify@@AEBQEAV2@@Z
 *     ??$emplace@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@@?$vector_facade@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@@1@V?$basic_iterator@$$CBV?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@@1@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??0CLinkedShader@@QEAA@PEAUID3D10Blob@@I@Z
 *     ??0ShaderLinkingSamplerDesc@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddLinkedShader@CShaderCache@@IEAAJULookupKey@ShaderLinkingConfig@@PEAVCLinkedShader@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?CreateLinkedShader@CShaderCache@@QEAAJIAEBUShaderLinkingConfig@@AEBUShaderLinkingBody@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAPEAVCLinkedShader@@@Z
 *     ?CreateResource@CLinkedShader@@QEAAJPEAVCD3DDevice@@PEAPEAVCD3DPixelShader@@@Z
 *     ?GetLookupKey@ShaderLinkingConfig@@QEBA?AULookupKey@1@I@Z
 *     ?GetShaderLinkingBody@CommonRenderingShaderBody@@YA?AUShaderLinkingBody@@W4Enum@1@W4D3DShaderProfileVersion@@@Z
 *     ?InternalRelease@?$ComPtr@VCDrawListCache@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?ResolveKey@VertexShaderDesc@@QEBAIXZ
 *     ?TryLookupPreCompiledBytecode@CommonRenderingShaderDesc@@SA?AV?$span@$$CBE$0?0@gsl@@AEBU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CCommonRenderingShaderCache::GetCommonRenderingShaderInternalNoRef(
        CCommonRenderingShaderCache *this,
        struct CD3DDevice *a2,
        const struct CommonRenderingShaderDesc *a3,
        unsigned int *a4,
        struct ID3D10BlobVtbl **a5)
{
  int v8; // r15d
  __int128 v9; // xmm0
  bool v10; // cc
  char v11; // r12
  bool v12; // al
  int v13; // r15d
  int v14; // eax
  int v15; // edx
  __int64 v16; // rcx
  __int64 i; // rax
  ID3DBlob *v18; // rcx
  ID3DBlob *v19; // r9
  signed __int32 v20; // r15d
  struct ID3D10BlobVtbl *lpVtbl; // r8
  ID3DBlob *v22; // r12
  ID3DBlob *v23; // rbx
  __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  unsigned int j; // r10d
  __int64 v27; // rdx
  unsigned __int32 v28; // edi
  CLinkedShader *v30; // rcx
  signed __int32 Resource; // eax
  volatile signed __int32 *v32; // r10
  HRESULT v33; // ebx
  void *v34; // rax
  int v35; // eax
  CLinkedShader *v36; // r9
  volatile signed __int32 *v37; // rax
  volatile signed __int32 *v38; // rbx
  signed __int32 v39; // eax
  _OWORD *ShaderLinkingBody; // rax
  signed __int32 v41; // eax
  ID3DBlob *ppBlob; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v43; // [rsp+40h] [rbp-C0h] BYREF
  ID3DBlob *v44; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v45; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v46[3]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v47[56]; // [rsp+88h] [rbp-78h] BYREF
  SIZE_T Size[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v49; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v50; // [rsp+E0h] [rbp-20h]
  __int128 v51; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v52; // [rsp+100h] [rbp+0h]
  __int128 v53; // [rsp+110h] [rbp+10h] BYREF
  __int128 v54; // [rsp+120h] [rbp+20h]
  __int128 v55; // [rsp+130h] [rbp+30h] BYREF
  __int128 v56; // [rsp+140h] [rbp+40h]
  int v57; // [rsp+150h] [rbp+50h]
  __int64 v58; // [rsp+154h] [rbp+54h]
  int v59; // [rsp+15Ch] [rbp+5Ch]

  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  if ( ShaderLinkingSamplerDesc::ShaderLinkingSamplerDesc == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    *((_QWORD *)&v50 + 1) = 0LL;
    *(_QWORD *)&v51 = 0LL;
  }
  else
  {
    ShaderLinkingSamplerDesc::ShaderLinkingSamplerDesc((ShaderLinkingSamplerDesc *)&v49);
  }
  if ( ShaderLinkingSamplerDesc::ShaderLinkingSamplerDesc == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    *((_QWORD *)&v52 + 1) = 0LL;
    *(_QWORD *)&v53 = 0LL;
  }
  else
  {
    ShaderLinkingSamplerDesc::ShaderLinkingSamplerDesc((ShaderLinkingSamplerDesc *)&v51);
  }
  if ( ShaderLinkingSamplerDesc::ShaderLinkingSamplerDesc == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    *((_QWORD *)&v54 + 1) = 0LL;
    *(_QWORD *)&v55 = 0LL;
  }
  else
  {
    ShaderLinkingSamplerDesc::ShaderLinkingSamplerDesc((ShaderLinkingSamplerDesc *)&v53);
  }
  if ( ShaderLinkingSamplerDesc::ShaderLinkingSamplerDesc == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    *((_QWORD *)&v56 + 1) = 0LL;
    LODWORD(v58) = 0;
  }
  else
  {
    ShaderLinkingSamplerDesc::ShaderLinkingSamplerDesc((ShaderLinkingSamplerDesc *)&v55);
  }
  v8 = *(_DWORD *)a3;
  v9 = *(_OWORD *)((char *)a3 + 8);
  v58 = 0LL;
  v59 = 0;
  v57 = -1;
  BYTE8(v50) = (v8 & 4) != 0;
  v49 = v9;
  *(_DWORD *)((char *)&v58 + 1) = (v8 & 0x10) != 0;
  v10 = *((_DWORD *)a2 + 154) < 37632;
  LOBYTE(v58) = (v8 & 8) != 0;
  WORD2(v58) = *((_WORD *)a3 + 14);
  BYTE11(v50) = *((_BYTE *)a3 + 30);
  if ( v10 )
  {
    v13 = v8 & 3;
    v14 = v13 | 4;
    v11 = 0;
  }
  else
  {
    v11 = 1;
    v57 = *((_DWORD *)a3 + 6);
    v12 = (v8 & 0x20) != 0;
    v13 = v8 & 3;
    BYTE5(v50) = v12;
    v14 = v13;
  }
  LODWORD(v45) = v14;
  ShaderLinkingConfig::GetLookupKey((__int64)&v49, Size, v14);
  v15 = 0;
  v16 = 0LL;
  for ( i = g_commonRenderingShaderCache; ; i += 16LL )
  {
    if ( v16 >= dword_18044B2D0 )
    {
      goto LABEL_26;
    }
    if ( *(_QWORD *)i == Size[0] && *(_DWORD *)(i + 8) == LODWORD(Size[1]) )
    {
      break;
    }
    ++v15;
    ++v16;
  }
  if ( v15 == -1 )
  {
LABEL_26:
    v43 = 0LL;
    Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v43);
    v43 = 0LL;
    v44 = 0LL;
  }
  else
  {
    v18 = *(ID3DBlob **)(qword_18044B2C8 + 8LL * v15);
    ppBlob = v18;
    v43 = (__int64)v18;
    if ( v18 )
    {
      CMILRefCountImpl::AddReference((CMILRefCountImpl *)&v18[1]);
    }
    Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v43);
    v43 = (__int64)ppBlob;
    v19 = ppBlob;
    v44 = ppBlob;
    if ( ppBlob )
    {
      goto LABEL_20;
    }
  }
  CommonRenderingShaderDesc::TryLookupPreCompiledBytecode(Size, (__int64)a3);
  if ( !Size[0] )
  {
    goto LABEL_45;
  }
  v43 = 0x200000000LL;
  ppBlob = 0LL;
  v33 = D3DCreateBlob(Size[0], &ppBlob);
  if ( v33 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v33, 0x48u, 0LL);
    goto LABEL_52;
  }
  v34 = (void *)((__int64 (__fastcall *)(ID3DBlob *))ppBlob->lpVtbl->GetBufferPointer)(ppBlob);
  memcpy_0(v34, (const void *)Size[1], Size[0]);
  if ( !MIDL_user_allocate(0x58uLL)
    || (v35 = VertexShaderDesc::ResolveKey((VertexShaderDesc *)&v43),
        v37 = (volatile signed __int32 *)CLinkedShader::CLinkedShader(v36, ppBlob, v35),
        v43 = (__int64)v37,
        (v38 = v37) == 0LL) )
  {
    v33 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x4Eu, 0LL);
LABEL_52:
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&ppBlob);
    return (unsigned int)v33;
  }
  CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v37 + 2));
  ShaderLinkingConfig::GetLookupKey((__int64)&v49, Size, v45);
  v39 = CShaderCache::AddLinkedShader((__int64)&g_commonRenderingShaderCache, Size, v38);
  LODWORD(v44) = v39;
  if ( v39 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0x51u, 0LL);
    CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release((CDrawListCache *)v38);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&ppBlob);
    return (unsigned int)v44;
  }
  v44 = (ID3DBlob *)v38;
  CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release((CDrawListCache *)v38);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&ppBlob);
  v19 = (ID3DBlob *)v38;
  v32 = v38;
LABEL_45:
  if ( v32 )
  {
LABEL_20:
    v20 = 0;
    lpVtbl = v19[6].lpVtbl;
    v22 = v19 + 6;
    v23 = 0LL;
    v24 = (char *)v19[7].lpVtbl - (char *)lpVtbl;
    v44 = v19 + 4;
    v25 = v24 >> 3;
    for ( j = 0; ; ++j )
    {
      if ( j >= v25 )
      {
        goto LABEL_29;
      }
      v27 = *((_QWORD *)&lpVtbl->QueryInterface + j);
      if ( a2 == *(struct CD3DDevice **)(*(_QWORD *)(v27 + 40) + 80LL) )
      {
        break;
      }
    }
    v23 = (ID3DBlob *)*((_QWORD *)&lpVtbl->QueryInterface + j);
    if ( !v27 )
    {
LABEL_29:
      v30 = (CLinkedShader *)v19[5].lpVtbl;
      ppBlob = 0LL;
      Resource = CLinkedShader::CreateResource(v30, a2, (struct CD3DPixelShader **)&ppBlob);
      v20 = Resource;
      if ( Resource >= 0 )
      {
        v23 = ppBlob;
        std::vector<IDeviceResourceNotify *>::_Emplace_one_at_back<IDeviceResourceNotify * const &>(
          (char **)&ppBlob[6],
          &v44);
        v44 = (ID3DBlob *)v22[1].lpVtbl;
        v45 = 0LL;
        ppBlob = v23;
        detail::vector_facade<wil::com_ptr_t<CD3DPixelShader,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD3DPixelShader,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>::emplace<wil::com_ptr_t<CD3DPixelShader,wil::err_returncode_policy>>(
          (detail::liberal_expansion_policy *)v22,
          Size,
          &v44,
          (unsigned __int64 *)&ppBlob);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v45);
        v19 = (ID3DBlob *)v43;
        v28 = v20;
        goto LABEL_25;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Resource, 0x52u, 0LL);
      if ( ppBlob )
      {
        ((void (__fastcall *)(ID3DBlob *))ppBlob->lpVtbl->Release)(ppBlob);
        v28 = v20;
LABEL_33:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x11u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x66u, 0LL);
        return v28;
      }
      v19 = (ID3DBlob *)v43;
    }
    v28 = v20;
    if ( v20 >= 0 )
    {
LABEL_25:
      *a4 = (unsigned int)v19[3].lpVtbl;
      *a5 = v23[15].lpVtbl;
      return v28;
    }
    goto LABEL_33;
  }
  ShaderLinkingBody = (_OWORD *)CommonRenderingShaderBody::GetShaderLinkingBody((__int64)v47, v13, v11);
  Size[0] = 0LL;
  Size[1] = 0LL;
  v46[0] = *ShaderLinkingBody;
  v46[1] = ShaderLinkingBody[1];
  v46[2] = ShaderLinkingBody[2];
  v41 = CShaderCache::CreateLinkedShader(
          (const void **)&g_commonRenderingShaderCache,
          v45,
          (__int64)&v49,
          (__int64 *)v46,
          (__int128 *)Size,
          &v44);
  v33 = v41;
  if ( v41 >= 0 )
  {
    v19 = v44;
    v43 = (__int64)v44;
    goto LABEL_20;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v41, 0x62u, 0LL);
  return (unsigned int)v33;
}
