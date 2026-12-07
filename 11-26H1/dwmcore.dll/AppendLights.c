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
  int v25; // eax
  signed __int32 appended; // eax
  signed __int32 v27; // eax
  __int64 v28; // rcx
  __int16 v30[8]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v31; // [rsp+40h] [rbp-20h] BYREF
  __int128 v32; // [rsp+50h] [rbp-10h] BYREF
  __int16 v33; // [rsp+90h] [rbp+30h] BYREF

  v33 = a1;
  v4 = qword_1803F9ED8;
  if ( !qword_1803F9ED8 )
  {
    v8 = D3DLoadModule(&unk_180375970, 0xEE3DuLL, &qword_1803F9ED8);
    v9 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x424u, 0LL);
      return v9;
    }
    v4 = qword_1803F9ED8;
  }
  *(_QWORD *)&v31 = 0LL;
  CreateInstance = v4->lpVtbl->CreateInstance;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v31);
  v11 = ((__int64 (__fastcall *)(struct ID3D11Module *, const char *, __int128 *))CreateInstance)(
          qword_1803F9ED8,
          word_1802F709A,
          &v31);
  v9 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x42Au, 0LL);
    goto LABEL_30;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v31 + 24LL))(v31, 1LL, 1LL);
  v9 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x430u, 0LL);
    v28 = v31;
    if ( (_QWORD)v31 )
    {
      *(_QWORD *)&v31 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    return v9;
  }
  v13 = CShaderLinkingGraphBuilder::UseLibrary(a2, (struct ID3D11ModuleInstance *)v31);
  v9 = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x432u, 0LL);
LABEL_30:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v31);
    return v9;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v31);
  v14 = *((_DWORD *)a2 + 20);
  v15 = v14 + 1;
  v16 = v14 | 0x600;
  *((_DWORD *)a2 + 20) = v15;
  if ( a4 >= 0 )
  {
    NodeFromOutputArgument = CShaderLinkingGraphBuilder::CreateNodeFromOutputArgument((__int64)a2, v16, v33, a4);
    v9 = NodeFromOutputArgument;
    if ( NodeFromOutputArgument < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, NodeFromOutputArgument, 0x456u, 0LL);
      return v9;
    }
    v21 = *a3 == -1;
    v30[0] = 0;
    if ( v21 )
    {
      v24 = *((_DWORD *)a2 + 20);
      v32 = 0uLL;
      v25 = v24 + 1;
      v23 = v24 | 0x600;
      *((_DWORD *)a2 + 20) = v25;
      appended = CShaderLinkingGraphBuilder::AppendNode(
                   a2,
                   v23,
                   (__int64)word_1802F709A,
                   (__int64)qword_1803F9ED8,
                   (__int64)"NoLightAccumulator",
                   &v32);
      v9 = appended;
      if ( appended < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, appended, 0x46Bu, 0LL);
        return v9;
      }
    }
    else
    {
      LOWORD(v31) = v33;
      *((_QWORD *)&v32 + 1) = &v31;
      WORD1(v31) = v16;
      *(_QWORD *)&v32 = 2LL;
      v22 = LinkLightShader((__int64)a2, a3, (__int64)qword_1803F9ED8, (unsigned __int64 *)&v32, 1, v30);
      v9 = v22;
      if ( v22 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x465u, 0LL);
        return v9;
      }
      v23 = v30[0];
    }
    *((_QWORD *)&v32 + 1) = &v31;
    LOWORD(v31) = v23;
    WORD1(v31) = v16;
    *(_QWORD *)&v32 = 2LL;
    v27 = CShaderLinkingGraphBuilder::AppendNode(
            a2,
            v33,
            (__int64)word_1802F709A,
            (__int64)qword_1803F9ED8,
            (__int64)"PostSceneLightingEffectLib",
            &v32);
    v9 = v27;
    if ( v27 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x472u, 0LL);
    }
  }
  else
  {
    *((_QWORD *)&v31 + 1) = &v33;
    *(_QWORD *)&v31 = 1LL;
    v17 = CShaderLinkingGraphBuilder::AppendNode(
            a2,
            v16,
            (__int64)word_1802F709A,
            (__int64)qword_1803F9ED8,
            (__int64)"UnPremultiplyForLighting",
            &v31);
    v9 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x43Cu, 0LL);
    }
    else
    {
      *((_QWORD *)&v32 + 1) = &v31;
      v30[0] = 0;
      LOWORD(v31) = v16;
      *(_QWORD *)&v32 = 1LL;
      v18 = LinkLightShader((__int64)a2, a3, (__int64)qword_1803F9ED8, (unsigned __int64 *)&v32, 0, v30);
      v9 = v18;
      if ( v18 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x449u, 0LL);
      }
      else
      {
        LOWORD(v31) = v30[0];
        *((_QWORD *)&v32 + 1) = &v31;
        WORD1(v31) = v33;
        *(_QWORD *)&v32 = 2LL;
        v19 = CShaderLinkingGraphBuilder::AppendNode(
                a2,
                v33,
                (__int64)word_1802F709A,
                (__int64)qword_1803F9ED8,
                (__int64)"PostLightingLib",
                &v32);
        v9 = v19;
        if ( v19 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x450u, 0LL);
        }
      }
    }
  }
  return v9;
}
