/*
 * XREFs of ?LinkShader@@YAJAEBUShaderLinkingBody@@AEBUShaderLinkingConfig@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAUVertexShaderDesc@@PEAPEAUID3D10Blob@@@Z
 * Callers:
 *     ?CreateLinkedShader@CShaderCache@@QEAAJIAEBUShaderLinkingConfig@@AEBUShaderLinkingBody@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAPEAVCLinkedShader@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0CShaderLinkingGraphBuilder@@QEAA@XZ
 *     ??1?$_Hash@V?$_Umap_traits@W4ShaderLinkingArgument@@UNode@CShaderLinkingGraphBuilder@@V?$_Uhash_compare@W4ShaderLinkingArgument@@U?$hash@W4ShaderLinkingArgument@@@std@@U?$equal_to@W4ShaderLinkingArgument@@@3@@std@@V?$allocator@U?$pair@$$CBW4ShaderLinkingArgument@@UNode@CShaderLinkingGraphBuilder@@@std@@@5@$0A@@std@@@std@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WebColorSpaces@@@details@wil@@QEAA_NXZ
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?DoesSamplerRequireConstantBufferData@@YA_NAEBUShaderLinkingSamplerDesc@@@Z
 *     ?GetConversionShader@ColorConversion@@SAJW4DXGI_COLOR_SPACE_TYPE@@_NI0PEAVShader@1@PEA_N@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Link@CShaderLinkingGraphBuilder@@QEAAJAEBUSignatureParameter@1@PEAPEAUID3D10Blob@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AppendLights
 *     AppendShaderBody
 *     DiscoverSamplers
 *     GetExpectedVertexShaderDesc
 *     HasWhiteNoise
 *     InitializeShaderLinkingInput
 *     LoadShaderBody
 *     McGenEventWrite_EventWriteTransfer
 *     PrepareSamplers
 *     UseFragmentsModuleNoRef
 */

__int64 __fastcall LinkShader(__int64 *a1, __int64 a2, __int64 *a3, __int64 a4, ULONGLONG a5)
{
  __int64 *v5; // r12
  __int64 v8; // r8
  struct ID3D11Module *v9; // rbx
  __int64 v10; // rcx
  unsigned int v11; // r14d
  __int64 v12; // rax
  __int64 **v13; // rdi
  __int64 **v14; // r15
  unsigned int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  unsigned int v19; // r13d
  __int64 v20; // rcx
  bool v21; // al
  int v22; // edx
  char v23; // r12
  __int64 *v24; // rdi
  __int64 ExpectedVertexShaderDesc; // rax
  VertexShaderDesc *v26; // r8
  signed __int32 v27; // eax
  unsigned __int32 v28; // edi
  signed __int32 v29; // eax
  void *v30; // r15
  unsigned int v31; // r14d
  signed __int32 v32; // eax
  unsigned int v33; // r12d
  __int64 *v34; // r14
  struct ID3D11Module *v35; // r8
  signed __int32 v36; // eax
  signed __int32 v37; // eax
  const struct CShaderLinkingGraphBuilder::SignatureParameter *v38; // rdx
  signed __int32 v39; // eax
  __int64 v40; // r8
  signed __int32 ConversionShader; // eax
  signed __int32 v43; // eax
  unsigned __int8 IsEnabled; // al
  const char *v45; // rcx
  signed __int32 v46; // eax
  signed __int32 v47; // eax
  __int64 v48; // r13
  struct ID3D11Module *v49; // r8
  signed __int32 v50; // eax
  signed __int32 v51; // eax
  __int64 **i; // rdi
  int v53; // r12d
  unsigned int v54; // eax
  signed __int32 v55; // eax
  signed __int32 appended; // eax
  signed __int32 v57; // eax
  unsigned __int8 v58; // al
  const char *v59; // rcx
  signed __int32 v60; // eax
  signed __int32 v61; // eax
  signed __int32 v62; // eax
  bool v63; // zf
  _QWORD *v64; // rax
  signed __int32 v65; // eax
  _EVENT_DATA_DESCRIPTOR v66; // [rsp+40h] [rbp-C0h] BYREF
  struct ID3D11Module *v67[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v68; // [rsp+60h] [rbp-A0h]
  __int64 *v69[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v70; // [rsp+80h] [rbp-80h] BYREF
  __int128 v71; // [rsp+90h] [rbp-70h]
  struct ID3D11Linker *v72; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v73; // [rsp+A8h] [rbp-58h] BYREF
  char v74[80]; // [rsp+B0h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v75; // [rsp+100h] [rbp+0h] BYREF
  _EVENT_DATA_DESCRIPTOR v76; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v77[2]; // [rsp+120h] [rbp+20h] BYREF
  bool v78[4]; // [rsp+140h] [rbp+40h] BYREF
  __int16 v79; // [rsp+144h] [rbp+44h]
  _QWORD v80[2]; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v81[2]; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v82[12]; // [rsp+168h] [rbp+68h] BYREF
  char v83; // [rsp+174h] [rbp+74h]
  char v84; // [rsp+175h] [rbp+75h]

  v5 = a1;
  v69[0] = a1;
  v76.Ptr = a5;
  v81[0] = a4;
  *(_QWORD *)&v68 = a3;
  CShaderLinkingGraphBuilder::CShaderLinkingGraphBuilder((CShaderLinkingGraphBuilder *)&v72);
  *(_QWORD *)&v70 = 0LL;
  v9 = 0LL;
  v67[0] = 0LL;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SHADER_LINK_Start,
      v8,
      1u,
      &v75);
  }
  v10 = *a3;
  *(_QWORD *)&v66.Size = v77;
  v11 = 0;
  *(_DWORD *)v78 = *((_DWORD *)v5 + 10);
  v12 = a3[1];
  memset(v77, 0, sizeof(v77));
  v66.Ptr = 4LL;
  v13 = (__int64 **)v12;
  v14 = (__int64 **)(v12 + 8 * v10);
  *(_QWORD *)&v71 = v12;
  v80[0] = v10;
  if ( (__int64 **)v12 != v14 )
  {
    v53 = *(_DWORD *)v78;
    do
    {
      v53 += *((_DWORD *)*v13 + 10);
      v54 = DiscoverSamplers(*v13, &v66.Ptr);
      if ( v11 <= v54 )
      {
        v11 = v54;
      }
      ++v13;
    }
    while ( v13 != v14 );
    *(_DWORD *)v78 = v53;
    v5 = v69[0];
  }
  v15 = DiscoverSamplers(v5, &v66.Ptr);
  if ( v11 <= v15 )
  {
    v11 = v15;
  }
  v17 = 0LL;
  v18 = 0LL;
  v19 = v11;
  do
  {
    v20 = (unsigned int)v18;
    if ( (unsigned int)v18 >= 4uLL )
    {
      goto LABEL_44;
    }
    v21 = DoesSamplerRequireConstantBufferData((const struct ShaderLinkingSamplerDesc *)(a2 + 32LL * (unsigned int)v18));
    v18 = (unsigned int)(v22 + 1);
    *((_BYTE *)v77 + v16 + 2) = v21;
    if ( v21 )
    {
      *(_DWORD *)((char *)v77 + v16 + 4) = v17;
      if ( v19 <= (unsigned int)v18 )
      {
        v19 = v18;
      }
      v17 = (unsigned int)(v17 + 1);
    }
  }
  while ( (unsigned int)v18 < 4 );
  v23 = HasWhiteNoise(v5);
  if ( !v23 )
  {
    for ( i = (__int64 **)v71; i != v14; ++i )
    {
      if ( HasWhiteNoise(*i) )
      {
        v23 = 1;
        break;
      }
    }
  }
  v24 = v69[0];
  v75 = *(_EVENT_DATA_DESCRIPTOR *)v68;
  ExpectedVertexShaderDesc = GetExpectedVertexShaderDesc(v69[0], &v75, a2, v11, v23);
  v26 = (VertexShaderDesc *)v81[0];
  *(_QWORD *)v81[0] = ExpectedVertexShaderDesc;
  v27 = InitializeShaderLinkingInput(&v72, *((_BYTE *)v24 + 46), v26);
  v28 = v27;
  if ( v27 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x52Bu, 0LL);
    goto LABEL_28;
  }
  v29 = UseFragmentsModuleNoRef((CShaderLinkingGraphBuilder *)&v72, *(unsigned int *)v78, (struct ID3D11Module **)&v70);
  v28 = v29;
  if ( v29 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, 0x52Cu, 0LL);
    goto LABEL_28;
  }
  v30 = (void *)v70;
  if ( v11 > 2 )
  {
    v31 = 0;
  }
  else
  {
    v31 = 0;
    if ( !v23 )
    {
      goto LABEL_18;
    }
  }
  v66.Ptr = 3LL;
  v79 = 258;
  *(_DWORD *)v78 = 16843008;
  *(_QWORD *)&v66.Size = v78;
  v75 = v66;
  appended = CShaderLinkingGraphBuilder::AppendNode(
               &v72,
               v23 != 0 ? 12 : 259,
               (__int64)word_180342B2C,
               v70,
               (__int64)"DecodeTexcoord3",
               (__int128 *)&v75);
  v28 = appended;
  if ( appended < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, appended, 0x538u, 0LL);
    goto LABEL_28;
  }
LABEL_18:
  v78[0] = 0;
  gsl::details::extent_type<-1>::extent_type<-1>(&v66, v19);
  *(_QWORD *)&v66.Size = v77;
  if ( v66.Ptr == -1LL )
  {
LABEL_44:
    ((void (__fastcall *)(__int64, __int64, __int64, __int64))`gsl::details::get_terminate_handler'::`2'::handler)(
      v20,
      v18,
      v16,
      v17);
    __debugbreak();
  }
  v32 = PrepareSamplers((__int64)&v72, a2, &v66.Ptr);
  v28 = v32;
  if ( v32 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v32, 0x545u, 0LL);
    goto LABEL_28;
  }
  v33 = 0;
  while ( v31 < *(_DWORD *)v68 )
  {
    if ( (unsigned __int64)v31 >= v80[0] )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    _mm_lfence();
    v48 = *(_QWORD *)(v71 + 8LL * v31);
    v83 = v31 + 48;
    qmemcpy(v82, "BodyFragment", sizeof(v82));
    v84 = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v67);
    v50 = LoadShaderBody(&v72, v48, v49, v33, (__int64)v82, v67);
    v28 = v50;
    if ( v50 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v50, 0x550u, 0LL);
      goto LABEL_46;
    }
    v30 = (void *)v70;
    v9 = v67[0];
    v51 = AppendShaderBody(
            (CShaderLinkingGraphBuilder *)&v72,
            v31 | 0x500,
            v48,
            a2,
            (__int64)v82,
            (__int64)v67[0],
            (void *)v70,
            v78);
    v28 = v51;
    if ( v51 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v51, 0x551u, 0LL);
      goto LABEL_28;
    }
    v33 += *(_DWORD *)(v48 + 40);
    ++v31;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v67);
  v34 = v69[0];
  v36 = LoadShaderBody(&v72, (__int64)v69[0], v35, v33, (__int64)word_180342B2C, v67);
  v28 = v36;
  if ( v36 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v36, 0x557u, 0LL);
LABEL_46:
    v9 = v67[0];
    goto LABEL_28;
  }
  v9 = v67[0];
  v37 = AppendShaderBody(
          (CShaderLinkingGraphBuilder *)&v72,
          10,
          (__int64)v34,
          a2,
          (__int64)word_180342B2C,
          (__int64)v67[0],
          v30,
          v78);
  v28 = v37;
  if ( v37 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v37, 0x558u, 0LL);
    goto LABEL_28;
  }
  if ( *(_BYTE *)(a2 + 133) )
  {
    v66.Ptr = 5LL;
    *(_QWORD *)&v66.Size = &unk_1803E0870;
    v57 = CShaderLinkingGraphBuilder::AppendNode(
            &v72,
            10,
            (__int64)word_180342B2C,
            (__int64)v30,
            (__int64)"ApplyPSClipPlanes",
            (__int128 *)&v66);
    v28 = v57;
    if ( v57 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v57, 0x569u, 0LL);
      goto LABEL_28;
    }
  }
  if ( *(_BYTE *)(a2 + 135) )
  {
    *(_QWORD *)&v71 = 2LL;
    *((_QWORD *)&v71 + 1) = "\n";
    v66 = (_EVENT_DATA_DESCRIPTOR)v71;
    v39 = CShaderLinkingGraphBuilder::AppendNode(
            &v72,
            10,
            (__int64)word_180342B2C,
            (__int64)v30,
            (__int64)"AlphaMultiply",
            (__int128 *)&v66);
    v28 = v39;
    if ( v39 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0x577u, 0LL);
      goto LABEL_28;
    }
  }
  if ( !v78[0] && *(_DWORD *)(a2 + 128) != -1 )
  {
    v55 = AppendLights(10, (CShaderLinkingGraphBuilder *)&v72, (_DWORD *)(a2 + 128), -1);
    v28 = v55;
    if ( v55 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v55, 0x57Eu, 0LL);
      goto LABEL_28;
    }
  }
  if ( *(_BYTE *)(a2 + 137) )
  {
    if ( *(_BYTE *)(a2 + 136) )
    {
      v69[0] = (__int64 *)"NoOp";
      ConversionShader = ColorConversion::GetConversionShader(
                           DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709,
                           0,
                           8,
                           DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709,
                           (struct ColorConversion::Shader *)v69,
                           v78);
      v28 = ConversionShader;
      if ( ConversionShader < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ConversionShader, 0x58Eu, 0LL);
        goto LABEL_28;
      }
      *(_QWORD *)&v68 = 1LL;
      *((_QWORD *)&v68 + 1) = &unk_1803884F0;
      v66 = (_EVENT_DATA_DESCRIPTOR)v68;
      v43 = CShaderLinkingGraphBuilder::AppendNode(
              &v72,
              10,
              (__int64)word_180342B2C,
              (__int64)v30,
              (__int64)v69[0],
              (__int128 *)&v66);
      v28 = v43;
      if ( v43 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v43, 0x591u, 0LL);
        goto LABEL_28;
      }
      *(_QWORD *)&v70 = 1LL;
      *((_QWORD *)&v70 + 1) = &unk_1803884F0;
      v66 = (_EVENT_DATA_DESCRIPTOR)v70;
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WebColorSpaces>::GetImpl'::`2'::impl);
      v45 = "BoostSDRLuminance";
      if ( !IsEnabled )
      {
        v45 = "BoostSDRLuminance_Old";
      }
      v46 = CShaderLinkingGraphBuilder::AppendNode(
              &v72,
              10,
              (__int64)word_180342B2C,
              (__int64)v30,
              (__int64)v45,
              (__int128 *)&v66);
      v28 = v46;
      if ( v46 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v46, 0x597u, 0LL);
        goto LABEL_28;
      }
    }
    else if ( *(_BYTE *)(a2 + 138) )
    {
      *(_QWORD *)&v68 = 1LL;
      *((_QWORD *)&v68 + 1) = &unk_1803884F0;
      v66 = (_EVENT_DATA_DESCRIPTOR)v68;
      v58 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WebColorSpaces>::GetImpl'::`2'::impl);
      v59 = "BoostSDRLuminance_NoAlphaCorrect";
      if ( !v58 )
      {
        v59 = "BoostSDRLuminance_Old";
      }
      v60 = CShaderLinkingGraphBuilder::AppendNode(
              &v72,
              10,
              (__int64)word_180342B2C,
              (__int64)v30,
              (__int64)v59,
              (__int128 *)&v66);
      v28 = v60;
      if ( v60 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v60, 0x5B0u, 0LL);
        goto LABEL_28;
      }
    }
  }
  else if ( *(_BYTE *)(a2 + 139) )
  {
    v69[0] = (__int64 *)"NoOp";
    v61 = ColorConversion::GetConversionShader(
            DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709,
            0,
            16,
            DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709,
            (struct ColorConversion::Shader *)v69,
            v78);
    v28 = v61;
    if ( v61 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v61, 0x5CDu, 0LL);
      goto LABEL_28;
    }
    *(_QWORD *)&v68 = 1LL;
    *((_QWORD *)&v68 + 1) = &unk_1803884F0;
    v66 = (_EVENT_DATA_DESCRIPTOR)v68;
    v62 = CShaderLinkingGraphBuilder::AppendNode(
            &v72,
            10,
            (__int64)word_180342B2C,
            (__int64)v30,
            (__int64)v69[0],
            (__int128 *)&v66);
    v28 = v62;
    if ( v62 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v62, 0x5D1u, 0LL);
      goto LABEL_28;
    }
  }
  if ( !*(_BYTE *)(a2 + 132) )
  {
    goto LABEL_42;
  }
  v63 = *(_BYTE *)(a2 + 137) == 0;
  *(_QWORD *)&v75.Size = v78;
  v75.Ptr = 1LL;
  v64 = v80;
  if ( !v63 )
  {
    v64 = v81;
  }
  strcpy((char *)v80, "MinBlend");
  strcpy((char *)v81, "MinBlend_HDR");
  *(_WORD *)v78 = 10;
  v65 = CShaderLinkingGraphBuilder::AppendNode(
          &v72,
          10,
          (__int64)word_180342B2C,
          (__int64)v30,
          (__int64)v64,
          (__int128 *)&v75);
  v28 = v65;
  if ( v65 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v65, 0x5DBu, 0LL);
  }
  else
  {
LABEL_42:
    v47 = CShaderLinkingGraphBuilder::Link((CShaderLinkingGraphBuilder *)&v72, v38, (struct ID3D10Blob **)v76.Ptr);
    v28 = v47;
    if ( v47 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v47, 0x5DEu, 0LL);
    }
  }
LABEL_28:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SHADER_LINK_Stop,
      v40,
      1u,
      &v76);
  }
  if ( v9 )
  {
    ((void (__fastcall *)(struct ID3D11Module *))v9->lpVtbl->Release)(v9);
  }
  std::_Hash<std::_Umap_traits<enum ShaderLinkingArgument,CShaderLinkingGraphBuilder::Node,std::_Uhash_compare<enum ShaderLinkingArgument,std::hash<enum ShaderLinkingArgument>,std::equal_to<enum ShaderLinkingArgument>>,std::allocator<std::pair<enum ShaderLinkingArgument const,CShaderLinkingGraphBuilder::Node>>,0>>::~_Hash<std::_Umap_traits<enum ShaderLinkingArgument,CShaderLinkingGraphBuilder::Node,std::_Uhash_compare<enum ShaderLinkingArgument,std::hash<enum ShaderLinkingArgument>,std::equal_to<enum ShaderLinkingArgument>>,std::allocator<std::pair<enum ShaderLinkingArgument const,CShaderLinkingGraphBuilder::Node>>,0>>((__int64)v74);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v73);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v72);
  return v28;
}
