/*
 * XREFs of ?SetStateOnDevice@CProjectedShadowRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDirtyRegionAnnotation@@QEAA@XZ
 *     ??0ShaderLinkingSamplerDesc@@QEAA@XZ
 *     ?CreateLinkedShader@CShaderCache@@QEAAJIAEBUShaderLinkingConfig@@AEBUShaderLinkingBody@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAPEAVCLinkedShader@@@Z
 *     ?GetD3DSamplerStateNoRef@CD3DDevice@@QEAAJUSamplerMode@@PEAPEAUID3D11SamplerState@@@Z
 *     ?GetLightsMask@CD3DBatchExecutionContext@@QEBAAEBVCLightsMask@@XZ
 *     ?GetShaderLinkingBody@ProjectedShadowRenderingShaderBody@@YA?AUShaderLinkingBody@@W4Enum@CommonRenderingShaderBody@@W4D3DShaderProfileVersion@@@Z
 *     ?GetShaderResourceView@CDrawListBitmap@@QEBAJAEBVRenderTargetInfo@@PEAPEAUID3D11ShaderResourceView@@PEAUPixelFormatInfo@@@Z
 *     ?GetShadersNoRef@CLinkedShader@@QEAAJPEAVCD3DDevice@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?GetVertexShaderNoRef@CD3DDevice@@QEBAPEAUID3D11VertexShader@@I@Z
 *     ?IsHDR@RenderTargetInfo@@QEBA_NXZ
 *     ?LookupShader@CShaderCache@@QEBAPEAVCLinkedShader@@IAEBUShaderLinkingConfig@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_ptr@VCShaderCache@@U?$default_delete@VCShaderCache@@@std@@@std@@QEAAXPEAVCShaderCache@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CProjectedShadowRenderingEffect::SetStateOnDevice(
        CProjectedShadowRenderingEffect *this,
        struct CD3DBatchExecutionContext *a2,
        unsigned int *a3)
{
  __int64 v3; // rax
  int *v5; // r12
  __int64 v6; // r14
  char v7; // r13
  __int64 v8; // rsi
  CDirtyRegionAnnotation *v9; // rbx
  CLinkedShader *v10; // r15
  RenderTargetInfo *v11; // rcx
  char v12; // dl
  char v13; // al
  bool v14; // zf
  char v15; // al
  unsigned int v16; // ebx
  __int64 v17; // rax
  CDrawListBitmap *v18; // rax
  signed __int32 ShaderResourceView; // eax
  unsigned int v20; // esi
  char *v21; // rcx
  int v22; // eax
  CShaderCache *v23; // rcx
  int v24; // ebx
  int v25; // edi
  CLinkedShader *v26; // rax
  __int64 v27; // r14
  unsigned int v28; // edi
  void (__fastcall *v29)(__int64, struct ID3D11VertexShader *, _QWORD, _QWORD); // rbx
  struct ID3D11VertexShader *VertexShaderNoRef; // rax
  _OWORD *ShaderLinkingBody; // rax
  _QWORD *v33; // rax
  unsigned int v34; // [rsp+20h] [rbp-E0h]
  unsigned int v35[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct ID3D11PixelShader *v36; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v37; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+60h] [rbp-A0h]
  unsigned int *v39; // [rsp+68h] [rbp-98h]
  __int128 v40; // [rsp+70h] [rbp-90h] BYREF
  __int128 v41; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v42[3]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v43[48]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v44[128]; // [rsp+F0h] [rbp-10h] BYREF
  int v45; // [rsp+170h] [rbp+70h]
  __int64 v46; // [rsp+174h] [rbp+74h]
  int v47; // [rsp+17Ch] [rbp+7Ch]

  v3 = *((_QWORD *)a2 + 2);
  v5 = (int *)*((_QWORD *)a2 + 1);
  v6 = *((_QWORD *)a2 + 3);
  v36 = 0LL;
  v39 = a3;
  v7 = 0;
  *(_QWORD *)v35 = this;
  v38 = v3;
  v40 = 0LL;
  v41 = 0LL;
  memset_0(v44, 0, sizeof(v44));
  v8 = 4LL;
  v9 = (CDirtyRegionAnnotation *)v44;
  do
  {
    --v8;
    if ( ShaderLinkingSamplerDesc::ShaderLinkingSamplerDesc == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
    {
      CDirtyRegionAnnotation::CDirtyRegionAnnotation(v9);
    }
    else
    {
      ShaderLinkingSamplerDesc::ShaderLinkingSamplerDesc(v9);
    }
    v9 = (CDirtyRegionAnnotation *)((char *)v9 + 32);
  }
  while ( v8 );
  v45 = -1;
  v10 = *(CLinkedShader **)v35;
  v46 = 0LL;
  v47 = 0;
  if ( v5[154] >= 37632 )
  {
    v7 = 1;
    v45 = *(_DWORD *)CD3DBatchExecutionContext::GetLightsMask(a2);
  }
  v11 = (RenderTargetInfo *)*((_QWORD *)a2 + 14);
  BYTE4(v46) = 1;
  BYTE5(v46) = RenderTargetInfo::IsHDR(v11);
  v13 = BYTE1(v46);
  if ( *(_BYTE *)(v6 + 256) )
  {
    v13 = v12;
  }
  v14 = *((_DWORD *)a2 + 14) == 22;
  BYTE1(v46) = v13;
  v15 = v46;
  if ( v14 )
  {
    v15 = v12;
  }
  v16 = 0;
  LOBYTE(v46) = v15;
  while ( 1 )
  {
    v17 = *(_QWORD *)v10;
    if ( v16 >= 2 )
    {
      break;
    }
    v18 = (CDrawListBitmap *)(*(__int64 (__fastcall **)(CLinkedShader *, _QWORD))(v17 + 16))(v10, v16);
    if ( *((_QWORD *)v18 + 1) )
    {
      ShaderResourceView = CDrawListBitmap::GetShaderResourceView(
                             v18,
                             *((const struct RenderTargetInfo **)a2 + 14),
                             (struct ID3D11ShaderResourceView **)&v40 + v16,
                             0LL);
      v20 = ShaderResourceView;
      if ( ShaderResourceView < 0 )
      {
        v34 = 128;
        goto LABEL_18;
      }
      v21 = (char *)v10 + 2 * v16;
      LOWORD(v35[0]) = *(_WORD *)&v21[v16 + 64];
      BYTE2(v35[0]) = v21[v16 + 66];
      ShaderResourceView = CD3DDevice::GetD3DSamplerStateNoRef(
                             (__int64)v5,
                             (unsigned __int8 *)v35,
                             (_QWORD *)&v42[-1] + v16);
      v20 = ShaderResourceView;
      if ( ShaderResourceView < 0 )
      {
        v34 = 130;
LABEL_18:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShaderResourceView, v34, 0LL);
        return v20;
      }
    }
    ++v16;
  }
  v22 = (*(__int64 (__fastcall **)(CLinkedShader *))(v17 + 24))(v10);
  v23 = g_spProjectedShadowShaderCache;
  v24 = v22 | 4;
  v25 = v22;
  if ( v7 )
  {
    v24 = v22;
  }
  if ( g_spProjectedShadowShaderCache
    || ((v33 = MIDL_user_allocate(0x20uLL)) == 0LL
      ? (v33 = 0LL)
      : (_QWORD *)(*v33 = 0LL, v33[1] = 0LL, *((_DWORD *)v33 + 4) = 0, v33[3] = v33),
        std::unique_ptr<CShaderCache>::reset(&g_spProjectedShadowShaderCache, (CShaderCache *)v33),
        (v23 = g_spProjectedShadowShaderCache) != 0LL) )
  {
    v26 = CShaderCache::LookupShader(v23, v24, (const struct ShaderLinkingConfig *)v44);
    *(_QWORD *)v35 = v26;
    if ( !v26 )
    {
      ShaderLinkingBody = (_OWORD *)ProjectedShadowRenderingShaderBody::GetShaderLinkingBody((__int64)v43, v25, v7);
      v37 = 0uLL;
      v42[0] = *ShaderLinkingBody;
      v42[1] = ShaderLinkingBody[1];
      v42[2] = ShaderLinkingBody[2];
      ShaderResourceView = CShaderCache::CreateLinkedShader(
                             (const void **)g_spProjectedShadowShaderCache,
                             v24,
                             (__int64)v44,
                             (__int64 *)v42,
                             &v37,
                             v35);
      v20 = ShaderResourceView;
      if ( ShaderResourceView < 0 )
      {
        v34 = 161;
        goto LABEL_18;
      }
      v26 = *(CLinkedShader **)v35;
    }
    v35[0] = 0;
    ShaderResourceView = CLinkedShader::GetShadersNoRef(v26, (struct CD3DDevice *)v5, v35, &v36);
    v20 = ShaderResourceView;
    if ( ShaderResourceView < 0 )
    {
      v34 = 165;
      goto LABEL_18;
    }
    v27 = v38;
    v28 = v35[0];
    v29 = *(void (__fastcall **)(__int64, struct ID3D11VertexShader *, _QWORD, _QWORD))(*(_QWORD *)v38 + 88LL);
    VertexShaderNoRef = CD3DDevice::GetVertexShaderNoRef((CD3DDevice *)v5, v35[0]);
    v29(v27, VertexShaderNoRef, 0LL, 0LL);
    (*(void (__fastcall **)(__int64, struct ID3D11PixelShader *, _QWORD, _QWORD))(*(_QWORD *)v27 + 72LL))(
      v27,
      v36,
      0LL,
      0LL);
    (*(void (__fastcall **)(__int64, _QWORD, __int64, __int128 *))(*(_QWORD *)v27 + 64LL))(v27, 0LL, 2LL, &v40);
    (*(void (__fastcall **)(__int64, _QWORD, __int64, __int128 *))(*(_QWORD *)v27 + 80LL))(v27, 0LL, 2LL, &v41);
    *v39 = v28;
  }
  else
  {
    v20 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x95u, 0LL);
  }
  return v20;
}
