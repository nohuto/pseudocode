/*
 * XREFs of AppendLights
 * Callers:
 *     ?LinkShader@@YAJAEBUShaderLinkingBody@@AEBUShaderLinkingConfig@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAUVertexShaderDesc@@PEAPEAUID3D10Blob@@@Z
 *     AppendShaderBody
 * Callees:
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?CreateNodeFromOutputArgument@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@0H@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UseLibrary@CShaderLinkingGraphBuilder@@QEAAJPEAUID3D11ModuleInstance@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LinkLightShader
 */

__int64 __fastcall AppendLights(__int16 a1, CShaderLinkingGraphBuilder *a2, _DWORD *a3, int a4)
{
  struct ID3D11Module *v4; // rax
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  HRESULT (__stdcall *CreateInstance)(ID3D11Module *, LPCSTR, struct ID3D11ModuleInstance **); // rbx
  signed __int32 v11; // eax
  signed __int32 v12; // eax
  signed __int32 v13; // eax
  int v14; // esi
  int v15; // eax
  __int16 v16; // si
  signed __int32 v17; // eax
  signed __int32 v18; // eax
  signed __int32 v19; // eax
  signed __int32 NodeFromOutputArgument; // eax
  bool v21; // zf
  signed __int32 v22; // eax
  __int16 v23; // r14
  int v24; // r14d
  signed __int32 appended; // eax
  signed __int32 v26; // eax
  __int16 v28[8]; // [rsp+30h] [rbp-30h] BYREF
  struct ID3D11ModuleInstance *v29[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v30; // [rsp+50h] [rbp-10h] BYREF
  __int16 v31; // [rsp+90h] [rbp+30h] BYREF

  v31 = a1;
  v4 = qword_18044E5A8;
  if ( !qword_18044E5A8 )
  {
    v8 = D3DLoadModule(&unk_1803C5760, 0xEE3DuLL, &qword_18044E5A8);
    v9 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x423u, 0LL);
      return v9;
    }
    v4 = qword_18044E5A8;
  }
  v29[0] = 0LL;
  CreateInstance = v4->lpVtbl->CreateInstance;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v29);
  v11 = ((__int64 (__fastcall *)(struct ID3D11Module *, const char *, struct ID3D11ModuleInstance **))CreateInstance)(
          qword_18044E5A8,
          word_180343A7C,
          v29);
  v9 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x429u, 0LL);
    goto LABEL_29;
  }
  v12 = ((__int64 (__fastcall *)(struct ID3D11ModuleInstance *, __int64, __int64))v29[0]->lpVtbl->BindConstantBuffer)(
          v29[0],
          1LL,
          1LL);
  v9 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x42Fu, 0LL);
    goto LABEL_29;
  }
  v13 = CShaderLinkingGraphBuilder::UseLibrary(a2, v29[0]);
  v9 = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x431u, 0LL);
LABEL_29:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v29);
    return v9;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v29);
  v14 = *((_DWORD *)a2 + 20);
  v15 = v14 + 1;
  v16 = v14 | 0x600;
  *((_DWORD *)a2 + 20) = v15;
  if ( a4 >= 0 )
  {
    NodeFromOutputArgument = CShaderLinkingGraphBuilder::CreateNodeFromOutputArgument((__int64)a2, v16, v31, a4);
    v9 = NodeFromOutputArgument;
    if ( NodeFromOutputArgument < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, NodeFromOutputArgument, 0x455u, 0LL);
      return v9;
    }
    v21 = *a3 == -1;
    v28[0] = 0;
    if ( v21 )
    {
      v24 = *((_DWORD *)a2 + 20);
      v30 = 0uLL;
      *((_DWORD *)a2 + 20) = v24 + 1;
      v23 = v24 | 0x600;
      appended = CShaderLinkingGraphBuilder::AppendNode(
                   a2,
                   v23,
                   (__int64)word_180343A7C,
                   (__int64)qword_18044E5A8,
                   (__int64)"NoLightAccumulator",
                   &v30);
      v9 = appended;
      if ( appended < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, appended, 0x46Au, 0LL);
        return v9;
      }
    }
    else
    {
      LOWORD(v29[0]) = v31;
      *((_QWORD *)&v30 + 1) = v29;
      *(_QWORD *)&v30 = 2LL;
      WORD1(v29[0]) = v16;
      v22 = LinkLightShader((__int64)a2, a3, (__int64)qword_18044E5A8, (unsigned __int64 *)&v30, 1, v28);
      v9 = v22;
      if ( v22 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x464u, 0LL);
        return v9;
      }
      v23 = v28[0];
    }
    *((_QWORD *)&v30 + 1) = v29;
    *(_QWORD *)&v30 = 2LL;
    LOWORD(v29[0]) = v23;
    WORD1(v29[0]) = v16;
    v26 = CShaderLinkingGraphBuilder::AppendNode(
            a2,
            v31,
            (__int64)word_180343A7C,
            (__int64)qword_18044E5A8,
            (__int64)"PostSceneLightingEffectLib",
            &v30);
    v9 = v26;
    if ( v26 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x471u, 0LL);
    }
  }
  else
  {
    v29[1] = (struct ID3D11ModuleInstance *)&v31;
    v29[0] = (struct ID3D11ModuleInstance *)1;
    v30 = *(_OWORD *)v29;
    v17 = CShaderLinkingGraphBuilder::AppendNode(
            a2,
            v16,
            (__int64)word_180343A7C,
            (__int64)qword_18044E5A8,
            (__int64)"UnPremultiplyForLighting",
            &v30);
    v9 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x43Bu, 0LL);
    }
    else
    {
      *((_QWORD *)&v30 + 1) = v29;
      *(_QWORD *)&v30 = 1LL;
      v28[0] = 0;
      LOWORD(v29[0]) = v16;
      v18 = LinkLightShader((__int64)a2, a3, (__int64)qword_18044E5A8, (unsigned __int64 *)&v30, 0, v28);
      v9 = v18;
      if ( v18 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x448u, 0LL);
      }
      else
      {
        LOWORD(v29[0]) = v28[0];
        *((_QWORD *)&v30 + 1) = v29;
        *(_QWORD *)&v30 = 2LL;
        WORD1(v29[0]) = v31;
        v19 = CShaderLinkingGraphBuilder::AppendNode(
                a2,
                v31,
                (__int64)word_180343A7C,
                (__int64)qword_18044E5A8,
                (__int64)"PostLightingLib",
                &v30);
        v9 = v19;
        if ( v19 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x44Fu, 0LL);
        }
      }
    }
  }
  return v9;
}
