/*
 * XREFs of ?LinkCompositingShader@@YAJW4D3DShaderProfileVersion@@V?$span@$$CBUPixelFormatInfo@@$0?0@gsl@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAUID3D10Blob@@@Z
 * Callers:
 *     ?CreateCompositingShader@CCompositingShaderCache@@QEAAJW4D3DShaderProfileVersion@@V?$span@$$CBUPixelFormatInfo@@$0?0@gsl@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAVCLinkedShader@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0CShaderLinkingGraphBuilder@@QEAA@XZ
 *     ??1CShaderLinkingGraphBuilder@@QEAA@XZ
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?CopyNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@0@Z
 *     ?GetColorChannelDepth@@YAIW4DXGI_FORMAT@@@Z
 *     ?GetConversionShader@ColorConversion@@SAJW4DXGI_COLOR_SPACE_TYPE@@_NI0PEAVShader@1@PEA_N@Z
 *     ?GetFragmentsModuleNoRef@CShaderLinkingGraphBuilder@@SAJW4D3DShaderProfileVersion@@PEAPEAUID3D11Module@@@Z
 *     ?Initialize@CShaderLinkingGraphBuilder@@QEAAJW4D3DShaderProfileVersion@@V?$span@$$CBUSignatureParameter@CShaderLinkingGraphBuilder@@$0?0@gsl@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Link@CShaderLinkingGraphBuilder@@QEAAJAEBUSignatureParameter@1@PEAPEAUID3D10Blob@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UseLibrary@CShaderLinkingGraphBuilder@@QEAAJPEAUID3D11ModuleInstance@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AppendColorConversion
 */

__int64 __fastcall LinkCompositingShader(
        char a1,
        unsigned __int64 *a2,
        enum DXGI_COLOR_SPACE_TYPE a3,
        struct ID3D10Blob **a4)
{
  unsigned __int64 *v5; // r15
  unsigned __int64 v6; // r13
  signed __int32 v7; // eax
  unsigned __int32 v8; // ebx
  signed __int32 FragmentsModuleNoRef; // eax
  struct ID3D11Module *v10; // r14
  HRESULT (__stdcall *CreateInstance)(ID3D11Module *, LPCSTR, struct ID3D11ModuleInstance **); // rbx
  signed __int32 v12; // eax
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  const struct CShaderLinkingGraphBuilder::SignatureParameter *v15; // rdx
  unsigned int i; // edi
  __int64 v17; // rsi
  signed __int32 v18; // eax
  signed __int32 v19; // eax
  signed __int32 appended; // eax
  unsigned __int64 v21; // r13
  int ColorChannelDepth; // eax
  enum DXGI_COLOR_SPACE_TYPE v23; // ebx
  signed __int32 v24; // eax
  enum DXGI_COLOR_SPACE_TYPE v25; // r15d
  int v26; // eax
  signed __int32 ConversionShader; // eax
  signed __int32 v28; // eax
  signed __int32 v29; // eax
  signed __int32 v30; // eax
  signed __int32 v31; // eax
  signed __int32 v32; // eax
  signed __int32 v33; // eax
  bool v35[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v36; // [rsp+34h] [rbp-CCh] BYREF
  struct ID3D11ModuleInstance *v37; // [rsp+38h] [rbp-C8h] BYREF
  enum DXGI_COLOR_SPACE_TYPE v38; // [rsp+40h] [rbp-C0h]
  struct ID3D11Module *v39; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v40; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v41; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 *v42; // [rsp+70h] [rbp-90h]
  struct ID3D10Blob **v43; // [rsp+78h] [rbp-88h]
  __int128 v44; // [rsp+80h] [rbp-80h] BYREF
  __int128 v45; // [rsp+90h] [rbp-70h]
  struct ID3D11Linker *ppLinker[12]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v47[13]; // [rsp+100h] [rbp+0h] BYREF
  char v48; // [rsp+10Dh] [rbp+Dh]
  char v49; // [rsp+10Eh] [rbp+Eh]

  v43 = a4;
  v38 = a3;
  v39 = 0LL;
  v37 = 0LL;
  v5 = a2;
  v42 = a2;
  CShaderLinkingGraphBuilder::CShaderLinkingGraphBuilder((CShaderLinkingGraphBuilder *)ppLinker);
  v6 = *v5;
  gsl::details::extent_type<-1>::extent_type<-1>(&v40, *v5 + 1);
  *((_QWORD *)&v40 + 1) = &unk_18033D840;
  if ( (_QWORD)v40 == -1LL )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  v41 = v40;
  v7 = CShaderLinkingGraphBuilder::Initialize(ppLinker, a1, (unsigned __int64 *)&v41);
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x5FBu, 0LL);
  }
  else
  {
    FragmentsModuleNoRef = CShaderLinkingGraphBuilder::GetFragmentsModuleNoRef(a1, &v39);
    v8 = FragmentsModuleNoRef;
    if ( FragmentsModuleNoRef < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, FragmentsModuleNoRef, 0x5FEu, 0LL);
    }
    else
    {
      v10 = v39;
      CreateInstance = v39->lpVtbl->CreateInstance;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v37);
      v12 = ((__int64 (__fastcall *)(struct ID3D11Module *, const char *, struct ID3D11ModuleInstance **))CreateInstance)(
              v10,
              word_180343A7C,
              &v37);
      v8 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x5FFu, 0LL);
      }
      else
      {
        v13 = ((__int64 (__fastcall *)(struct ID3D11ModuleInstance *, __int64, __int64))v37->lpVtbl->BindConstantBuffer)(
                v37,
                2LL,
                2LL);
        v8 = v13;
        if ( v13 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x605u, 0LL);
        }
        else
        {
          v14 = CShaderLinkingGraphBuilder::UseLibrary((CShaderLinkingGraphBuilder *)ppLinker, v37);
          v8 = v14;
          if ( v14 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x607u, 0LL);
          }
          else
          {
            for ( i = 0; i < *(_DWORD *)v5; ++i )
            {
              v17 = (unsigned __int16)i | 0x100u;
              v18 = ((__int64 (__fastcall *)(struct ID3D11ModuleInstance *, _QWORD, _QWORD, __int64))v37->lpVtbl->BindResource)(
                      v37,
                      i,
                      i,
                      1LL);
              v8 = v18;
              if ( v18 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x60Eu, 0LL);
                goto LABEL_45;
              }
              v19 = ((__int64 (__fastcall *)(struct ID3D11ModuleInstance *, _QWORD, _QWORD, __int64))v37->lpVtbl->BindSampler)(
                      v37,
                      i,
                      i,
                      1LL);
              v8 = v19;
              if ( v19 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x60Fu, 0LL);
                goto LABEL_45;
              }
              v48 = i + 48;
              *((_QWORD *)&v45 + 1) = &v36;
              qmemcpy(v47, "SampleTexture", sizeof(v47));
              *(_QWORD *)&v45 = 1LL;
              v36 = i | 0x100;
              v49 = 0;
              v44 = v45;
              appended = CShaderLinkingGraphBuilder::AppendNode(
                           ppLinker,
                           v17,
                           (__int64)word_180343A7C,
                           (__int64)v10,
                           (__int64)v47,
                           &v44);
              v8 = appended;
              if ( appended < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, appended, 0x615u, 0LL);
                goto LABEL_45;
              }
              if ( (int)i >= v6 )
              {
                ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
                __debugbreak();
              }
              v21 = v5[1];
              DWORD2(v40) = 0;
              *(_QWORD *)&v40 = "NoOp";
              v35[0] = 0;
              ColorChannelDepth = GetColorChannelDepth((enum DXGI_FORMAT)*(_DWORD *)(v21 + 12LL * (int)i));
              v23 = v38;
              if ( (int)ColorConversion::GetConversionShader(
                          (enum DXGI_COLOR_SPACE_TYPE)*(_DWORD *)(v21 + 12LL * (int)i + 8),
                          *(_DWORD *)(v21 + 12LL * (int)i + 4) == 3,
                          ColorChannelDepth,
                          v38,
                          (struct ColorConversion::Shader *)&v40,
                          v35) < 0 )
              {
                v25 = DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709;
                if ( v23 != DXGI_COLOR_SPACE_RGB_FULL_G2084_NONE_P2020 )
                {
                  v25 = v23;
                }
                v26 = GetColorChannelDepth((enum DXGI_FORMAT)*(_DWORD *)(v21 + 12LL * (int)i));
                ConversionShader = ColorConversion::GetConversionShader(
                                     (enum DXGI_COLOR_SPACE_TYPE)*(_DWORD *)(v21 + 12LL * (int)i + 8),
                                     *(_DWORD *)(v21 + 12LL * (int)i + 4) == 3,
                                     v26,
                                     v25,
                                     (struct ColorConversion::Shader *)&v40,
                                     v35);
                v8 = ConversionShader;
                if ( ConversionShader < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ConversionShader, 0x62Bu, 0LL);
                  goto LABEL_45;
                }
                v28 = AppendColorConversion(ppLinker, (__int64)v10, v17, (ColorConversion::Shader *)&v40, v35[0], 0);
                v8 = v28;
                if ( v28 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, 0x62Cu, 0LL);
                  goto LABEL_45;
                }
                v29 = ColorConversion::GetConversionShader(
                        v25,
                        *(_DWORD *)(v21 + 12LL * (int)i + 4) == 3,
                        v25 != DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709 ? 16 : 8,
                        v38,
                        (struct ColorConversion::Shader *)&v40,
                        v35);
                v8 = v29;
                if ( v29 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, 0x632u, 0LL);
                  goto LABEL_45;
                }
                v30 = AppendColorConversion(ppLinker, (__int64)v10, v17, (ColorConversion::Shader *)&v40, v35[0], 0);
                v8 = v30;
                if ( v30 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0x633u, 0LL);
                  goto LABEL_45;
                }
                v5 = v42;
              }
              else
              {
                v24 = AppendColorConversion(ppLinker, (__int64)v10, v17, (ColorConversion::Shader *)&v40, v35[0], 0);
                v8 = v24;
                if ( v24 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0x621u, 0LL);
                  goto LABEL_45;
                }
              }
              if ( i )
              {
                *(_QWORD *)&v41 = 2LL;
                LOWORD(v39) = 10;
                *((_QWORD *)&v41 + 1) = &v39;
                WORD1(v39) = i | 0x100;
                v44 = v41;
                v32 = CShaderLinkingGraphBuilder::AppendNode(
                        ppLinker,
                        10,
                        (__int64)word_180343A7C,
                        (__int64)v10,
                        (__int64)"CompositeSourceOver",
                        &v44);
                v8 = v32;
                if ( v32 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v32, 0x63Fu, 0LL);
                  goto LABEL_45;
                }
              }
              else
              {
                v31 = CShaderLinkingGraphBuilder::CopyNode((__int64)ppLinker, 10, v17);
                v8 = v31;
                if ( v31 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x639u, 0LL);
                  goto LABEL_45;
                }
              }
              v6 = *v5;
            }
            v33 = CShaderLinkingGraphBuilder::Link((CShaderLinkingGraphBuilder *)ppLinker, v15, v43);
            v8 = v33;
            if ( v33 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v33, 0x643u, 0LL);
            }
          }
        }
      }
    }
  }
LABEL_45:
  CShaderLinkingGraphBuilder::~CShaderLinkingGraphBuilder((CShaderLinkingGraphBuilder *)ppLinker);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v37);
  return v8;
}
