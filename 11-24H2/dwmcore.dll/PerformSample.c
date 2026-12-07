/*
 * XREFs of PerformSample
 * Callers:
 *     AppendShaderBody
 *     PrepareSamplers
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?CopyNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AppendColorModifications
 *     ApplyTexcoordTransformations
 *     GetExtendModeDecoration
 */

__int64 __fastcall PerformSample(__int64 a1, __int64 a2, unsigned int a3, __int16 a4, __int16 a5, void *a6)
{
  __int16 v6; // r12
  ColorConversion::Shader *v7; // rdi
  __int16 v9; // r13
  int v11; // r15d
  __int16 v12; // r15
  int appended; // eax
  unsigned int v14; // ebx
  signed __int32 v15; // eax
  unsigned __int8 v16; // si
  __int64 v17; // rdx
  void *v18; // r13
  DWORD v19; // r9d
  char v21; // cl
  char ExtendModeDecoration; // al
  char v23; // cl
  char v24; // r8
  char v25; // al
  __int64 v26; // xmm0_8
  void *v27; // [rsp+20h] [rbp-59h]
  unsigned int v28; // [rsp+20h] [rbp-59h]
  __int128 v29; // [rsp+30h] [rbp-49h] BYREF
  int v30[2]; // [rsp+40h] [rbp-39h]
  _BYTE v31[24]; // [rsp+48h] [rbp-31h] BYREF
  char v32; // [rsp+60h] [rbp-19h]
  unsigned __int8 v33; // [rsp+61h] [rbp-18h]
  char v34; // [rsp+62h] [rbp-17h]
  void *v35; // [rsp+68h] [rbp-11h] BYREF
  _WORD v36[4]; // [rsp+70h] [rbp-9h] BYREF

  v35 = a6;
  v6 = a3 | 0x300;
  v7 = (ColorConversion::Shader *)(a2 + 32LL * a3);
  *(_QWORD *)v30 = a2;
  v9 = a3 | 0x400;
  if ( *((_BYTE *)v7 + 23) )
  {
    appended = CShaderLinkingGraphBuilder::CopyNode(a1, a5, v6);
    v14 = appended;
    if ( appended >= 0 )
    {
      return v14;
    }
    v28 = 708;
    goto LABEL_15;
  }
  v11 = *(_DWORD *)(a1 + 80);
  *(_DWORD *)(a1 + 80) = v11 + 1;
  v12 = v11 | 0x600;
  appended = CShaderLinkingGraphBuilder::CopyNode(a1, v12, a4);
  v14 = appended;
  if ( appended < 0 )
  {
    v28 = 718;
    goto LABEL_15;
  }
  v15 = ApplyTexcoordTransformations((_QWORD *)a1, *(__int64 *)v30, a3, v12, v35);
  v14 = v15;
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x2D5u, 0LL);
    return v14;
  }
  v16 = a3 + 48;
  v36[0] = v12;
  v36[1] = v6;
  v36[2] = v9;
  if ( !*((_BYTE *)v7 + 21) )
  {
    if ( !*((_BYTE *)v7 + 20) )
    {
      v17 = 1LL;
      qmemcpy(v31, "SampleTexture", 13);
      *(_WORD *)&v31[13] = v16;
      goto LABEL_7;
    }
    if ( *((_BYTE *)v7 + 17) == 2 )
    {
      if ( *((_BYTE *)v7 + 16) == 2 )
      {
        qmemcpy(v31, "SampleWrappedTexture", 20);
        *(_WORD *)&v31[20] = v16;
LABEL_21:
        v17 = 3LL;
        goto LABEL_7;
      }
      v25 = aSamplewrappedt[24];
      *(_OWORD *)v31 = *(_OWORD *)"SampleWrappedTextureVOnly";
      v26 = *(_QWORD *)"tureVOnly";
    }
    else
    {
      v25 = aSamplewrappedt_0[24];
      *(_OWORD *)v31 = *(_OWORD *)"SampleWrappedTextureUOnly";
      v26 = *(_QWORD *)"tureUOnly";
    }
    *(_QWORD *)&v31[16] = v26;
    v32 = v25;
    v33 = v16;
    v34 = 0;
    goto LABEL_21;
  }
  v17 = 1LL;
  *(_WORD *)&v31[18] = v16;
  qmemcpy(v31, "MultiSampleTexture", 18);
  if ( *((_BYTE *)v7 + 18) )
  {
    v21 = *((_BYTE *)v7 + 16);
    if ( v21 )
    {
      ExtendModeDecoration = GetExtendModeDecoration(v21);
      v23 = *((_BYTE *)v7 + 17);
      v31[19] = ExtendModeDecoration;
      v31[20] = GetExtendModeDecoration(v23);
      v17 = 2LL;
      v31[21] = v24;
    }
  }
LABEL_7:
  gsl::details::extent_type<-1>::extent_type<-1>(&v29, v17);
  *((_QWORD *)&v29 + 1) = v36;
  if ( (_QWORD)v29 == -1LL )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  v18 = v35;
  appended = CShaderLinkingGraphBuilder::AppendNode(
               (_QWORD *)a1,
               a5,
               (__int64)word_180343A7C,
               (__int64)v35,
               (__int64)v31,
               &v29);
  v14 = appended;
  if ( appended < 0 )
  {
    v28 = 775;
    goto LABEL_15;
  }
  LOBYTE(v27) = *(_BYTE *)(*(_QWORD *)v30 + 139LL);
  v14 = AppendColorModifications((_QWORD *)a1, v7, a5, (__int64)v18, v27);
  if ( (v14 & 0x80000000) != 0 )
  {
    v19 = v14;
    v28 = 776;
    goto LABEL_16;
  }
  if ( *((_BYTE *)v7 + 18) )
  {
    if ( !*((_BYTE *)v7 + 16) )
    {
      *(_QWORD *)&v29 = 3LL;
      *((_QWORD *)&v29 + 1) = &v35;
      LOWORD(v35) = a5;
      WORD1(v35) = v12;
      WORD2(v35) = v6;
      appended = CShaderLinkingGraphBuilder::AppendNode(
                   (_QWORD *)a1,
                   a5,
                   (__int64)word_180343A7C,
                   (__int64)v18,
                   (__int64)"ClampTransparent",
                   &v29);
      v14 = appended;
      if ( appended < 0 )
      {
        v28 = 786;
LABEL_15:
        v19 = appended;
LABEL_16:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, v28, 0LL);
      }
    }
  }
  return v14;
}
