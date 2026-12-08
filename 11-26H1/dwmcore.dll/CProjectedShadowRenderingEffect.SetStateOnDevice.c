/*
 * XREFs of ?SetStateOnDevice@CProjectedShadowRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$__builtin_array_init_helper@UShaderLinkingSamplerDesc@@@@YAXPEAUShaderLinkingSamplerDesc@@_K@Z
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
  __int64 v7; // rdi
  char v8; // r13
  RenderTargetInfo *v9; // rcx
  bool v10; // zf
  unsigned int v11; // edi
  char v12; // al
  char v13; // al
  __int64 v14; // rax
  CDrawListBitmap *v15; // rax
  signed __int32 ShaderResourceView; // eax
  unsigned int v17; // esi
  char *v18; // rcx
  int v19; // eax
  CShaderCache *v20; // rcx
  int v21; // ebx
  int v22; // edi
  CLinkedShader *Ptr; // rax
  __int64 v24; // r14
  unsigned int v25; // edi
  void (__fastcall *v26)(__int64, struct ID3D11VertexShader *, _QWORD, _QWORD); // rbx
  struct ID3D11VertexShader *VertexShaderNoRef; // rax
  _QWORD *v29; // rax
  _OWORD *ShaderLinkingBody; // rax
  unsigned int v31; // [rsp+20h] [rbp-E0h]
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+30h] [rbp-D0h] BYREF
  struct ID3D11PixelShader *v33; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+48h] [rbp-B8h]
  unsigned int *v35; // [rsp+50h] [rbp-B0h]
  _EVENT_DATA_DESCRIPTOR v36; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v37; // [rsp+70h] [rbp-90h] BYREF
  __int128 v38; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v39[3]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v40[48]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v41[128]; // [rsp+F0h] [rbp-10h] BYREF
  int v42; // [rsp+170h] [rbp+70h]
  __int64 v43; // [rsp+174h] [rbp+74h]
  int v44; // [rsp+17Ch] [rbp+7Ch]

  v3 = *((_QWORD *)a2 + 2);
  v5 = (int *)*((_QWORD *)a2 + 1);
  v7 = *((_QWORD *)a2 + 3);
  v35 = a3;
  v34 = v3;
  v33 = 0LL;
  v37 = 0LL;
  v8 = 0;
  v38 = 0LL;
  memset_0(v41, 0, sizeof(v41));
  __builtin_array_init_helper<ShaderLinkingSamplerDesc>((__int64)v41);
  v42 = -1;
  v43 = 0LL;
  v44 = 0;
  if ( v5[156] >= 37632 )
  {
    v8 = 1;
    v42 = *(_DWORD *)CD3DBatchExecutionContext::GetLightsMask(a2);
  }
  v9 = (RenderTargetInfo *)*((_QWORD *)a2 + 14);
  BYTE4(v43) = 1;
  BYTE5(v43) = RenderTargetInfo::IsHDR(v9);
  v10 = *(_BYTE *)(v7 + 256) == 0;
  v11 = 0;
  v12 = BYTE1(v43);
  if ( !v10 )
  {
    v12 = 1;
  }
  v10 = *((_DWORD *)a2 + 14) == 22;
  BYTE1(v43) = v12;
  v13 = v43;
  if ( v10 )
  {
    v13 = 1;
  }
  LOBYTE(v43) = v13;
  while ( 1 )
  {
    v14 = *(_QWORD *)this;
    if ( v11 >= 2 )
    {
      break;
    }
    v15 = (CDrawListBitmap *)(*(__int64 (__fastcall **)(CProjectedShadowRenderingEffect *, _QWORD))(v14 + 16))(
                               this,
                               v11);
    if ( *((_QWORD *)v15 + 1) )
    {
      ShaderResourceView = CDrawListBitmap::GetShaderResourceView(
                             v15,
                             *((const struct RenderTargetInfo **)a2 + 14),
                             (struct ID3D11ShaderResourceView **)&v37 + v11,
                             0LL);
      v17 = ShaderResourceView;
      if ( ShaderResourceView < 0 )
      {
        v31 = 128;
        goto LABEL_21;
      }
      v18 = (char *)this + 2 * v11;
      LOWORD(v32.Ptr) = *(_WORD *)&v18[v11 + 64];
      BYTE2(v32.Ptr) = v18[v11 + 66];
      ShaderResourceView = CD3DDevice::GetD3DSamplerStateNoRef(
                             (__int64)v5,
                             (unsigned __int8 *)&v32,
                             (_QWORD *)&v39[-1] + v11);
      v17 = ShaderResourceView;
      if ( ShaderResourceView < 0 )
      {
        v31 = 130;
LABEL_21:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShaderResourceView, v31, 0LL);
        return v17;
      }
    }
    ++v11;
  }
  v19 = (*(__int64 (__fastcall **)(CProjectedShadowRenderingEffect *))(v14 + 24))(this);
  v20 = g_spProjectedShadowShaderCache;
  v21 = v19 | 4;
  v22 = v19;
  if ( v8 )
  {
    v21 = v19;
  }
  if ( g_spProjectedShadowShaderCache
    || ((v29 = MIDL_user_allocate(0x20uLL)) == 0LL
      ? (v29 = 0LL)
      : (_QWORD *)(*v29 = 0LL, v29[1] = 0LL, *((_DWORD *)v29 + 4) = 0, v29[3] = v29),
        std::unique_ptr<CShaderCache>::reset(&g_spProjectedShadowShaderCache, (CShaderCache *)v29),
        (v20 = g_spProjectedShadowShaderCache) != 0LL) )
  {
    Ptr = CShaderCache::LookupShader(v20, v21, (const struct ShaderLinkingConfig *)v41);
    v32.Ptr = (ULONGLONG)Ptr;
    if ( !Ptr )
    {
      ShaderLinkingBody = (_OWORD *)ProjectedShadowRenderingShaderBody::GetShaderLinkingBody((__int64)v40, v22, v8);
      v36.Ptr = 0LL;
      *(_QWORD *)&v36.Size = 0LL;
      v39[0] = *ShaderLinkingBody;
      v39[1] = ShaderLinkingBody[1];
      v39[2] = ShaderLinkingBody[2];
      ShaderResourceView = CShaderCache::CreateLinkedShader(
                             (const void **)g_spProjectedShadowShaderCache,
                             v21,
                             (__int64)v41,
                             (__int64 *)v39,
                             &v36,
                             &v32);
      v17 = ShaderResourceView;
      if ( ShaderResourceView < 0 )
      {
        v31 = 161;
        goto LABEL_21;
      }
      Ptr = (CLinkedShader *)v32.Ptr;
    }
    LODWORD(v32.Ptr) = 0;
    ShaderResourceView = CLinkedShader::GetShadersNoRef(Ptr, (struct CD3DDevice *)v5, (unsigned int *)&v32, &v33);
    v17 = ShaderResourceView;
    if ( ShaderResourceView >= 0 )
    {
      v24 = v34;
      v25 = v32.Ptr;
      v26 = *(void (__fastcall **)(__int64, struct ID3D11VertexShader *, _QWORD, _QWORD))(*(_QWORD *)v34 + 88LL);
      VertexShaderNoRef = CD3DDevice::GetVertexShaderNoRef((CD3DDevice *)v5, v32.Ptr);
      v26(v24, VertexShaderNoRef, 0LL, 0LL);
      (*(void (__fastcall **)(__int64, struct ID3D11PixelShader *, _QWORD, _QWORD))(*(_QWORD *)v24 + 72LL))(
        v24,
        v33,
        0LL,
        0LL);
      (*(void (__fastcall **)(__int64, _QWORD, __int64, __int128 *))(*(_QWORD *)v24 + 64LL))(v24, 0LL, 2LL, &v37);
      (*(void (__fastcall **)(__int64, _QWORD, __int64, __int128 *))(*(_QWORD *)v24 + 80LL))(v24, 0LL, 2LL, &v38);
      *v35 = v25;
      return v17;
    }
    v31 = 165;
    goto LABEL_21;
  }
  v17 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x95u, 0LL);
  return v17;
}
