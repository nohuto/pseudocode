/*
 * XREFs of AppendColorModifications
 * Callers:
 *     AppendCustomSamplerShaderBody
 *     PerformSample
 * Callees:
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     AppendColorConversion
 */

__int64 __fastcall AppendColorModifications(_QWORD *a1, ColorConversion::Shader *a2, __int16 a3, __int64 a4, void *a5)
{
  __int16 v6; // r10
  signed __int32 appended; // eax
  unsigned __int32 v10; // ebx
  signed __int32 v11; // eax
  signed __int32 v12; // eax
  signed __int32 v13; // eax
  __int128 v15; // [rsp+30h] [rbp-10h] BYREF
  __int16 v16; // [rsp+70h] [rbp+30h] BYREF

  v16 = a3;
  v6 = a3;
  if ( *((_BYTE *)a2 + 24) )
  {
    *(_QWORD *)&v15 = 1LL;
    *((_QWORD *)&v15 + 1) = &v16;
    appended = CShaderLinkingGraphBuilder::AppendNode(a1, a3, (__int64)word_180342B2C, a4, (__int64)"IgnoreAlpha", &v15);
    v10 = appended;
    if ( appended < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, appended, 0x29Au, 0LL);
      return v10;
    }
    v6 = v16;
  }
  if ( *((_BYTE *)a2 + 25) )
  {
    *(_QWORD *)&v15 = 1LL;
    *((_QWORD *)&v15 + 1) = &v16;
    v11 = CShaderLinkingGraphBuilder::AppendNode(
            a1,
            v6,
            (__int64)word_180342B2C,
            a4,
            (__int64)"UnBoostSDRLuminance",
            &v15);
    v10 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x29Fu, 0LL);
      return v10;
    }
    v6 = v16;
  }
  if ( *((_BYTE *)a2 + 26) )
  {
    *(_QWORD *)&v15 = 1LL;
    *((_QWORD *)&v15 + 1) = &v16;
    v12 = CShaderLinkingGraphBuilder::AppendNode(a1, v6, (__int64)word_180342B2C, a4, (__int64)"ClampToUnitRange", &v15);
    v10 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x2A4u, 0LL);
      return v10;
    }
    v6 = v16;
  }
  v13 = AppendColorConversion(a1, a4, v6, a2, *((_BYTE *)a2 + 27), (char)a5);
  v10 = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x2A7u, 0LL);
  }
  return v10;
}
