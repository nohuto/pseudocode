/*
 * XREFs of AppendColorConversion
 * Callers:
 *     ?LinkCompositingShader@@YAJW4D3DShaderProfileVersion@@V?$span@$$CBUPixelFormatInfo@@$0?0@gsl@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAUID3D10Blob@@@Z
 *     AppendColorModifications
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WebColorSpaces@@@details@wil@@QEAA_NXZ
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UsesExtendedSRGBBlending@Shader@ColorConversion@@QEBA_NXZ
 */

__int64 __fastcall AppendColorConversion(
        _QWORD *a1,
        __int64 a2,
        __int16 a3,
        ColorConversion::Shader *a4,
        char a5,
        char a6)
{
  unsigned __int32 v6; // ebx
  signed __int32 v10; // eax
  const char *v11; // rcx
  bool v12; // al
  signed __int32 appended; // eax
  signed __int32 v14; // eax
  __int128 v16; // [rsp+30h] [rbp-10h] BYREF
  __int16 v17; // [rsp+70h] [rbp+30h] BYREF

  v17 = a3;
  v6 = 0;
  if ( *((_DWORD *)a4 + 2) <= 1u
    || (*(_QWORD *)&v16 = 1LL,
        *((_QWORD *)&v16 + 1) = &v17,
        v10 = CShaderLinkingGraphBuilder::AppendNode(a1, a3, (__int64)word_180343A7C, a2, *(_QWORD *)a4, &v16),
        v6 = v10,
        v10 >= 0) )
  {
    if ( a5 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WebColorSpaces>::GetImpl'::`2'::impl) )
      {
        if ( (*((_BYTE *)a4 + 8) & 1) != 0 )
        {
          v11 = "BoostSDRLuminance_NoAlphaCorrect";
        }
        else
        {
          v12 = ColorConversion::Shader::UsesExtendedSRGBBlending(a4);
          v11 = "BoostExtendedSDRLuminance";
          if ( !v12 )
          {
            v11 = "BoostSDRLuminance";
          }
        }
      }
      else
      {
        v11 = "BoostSDRLuminance_Old";
      }
      *((_QWORD *)&v16 + 1) = &v17;
      *(_QWORD *)&v16 = 1LL;
      appended = CShaderLinkingGraphBuilder::AppendNode(a1, v17, (__int64)word_180343A7C, a2, (__int64)v11, &v16);
      v6 = appended;
      if ( appended < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, appended, 0x27Au, 0LL);
      }
    }
    else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WebColorSpaces>::GetImpl'::`2'::impl) )
    {
      if ( a6 )
      {
        if ( (*((_BYTE *)a4 + 8) & 1) == 0 && ColorConversion::Shader::UsesExtendedSRGBBlending(a4) )
        {
          *((_QWORD *)&v16 + 1) = &v17;
          *(_QWORD *)&v16 = 1LL;
          v14 = CShaderLinkingGraphBuilder::AppendNode(
                  a1,
                  v17,
                  (__int64)word_180343A7C,
                  a2,
                  (__int64)"AlphaCorrectExtendedSDR",
                  &v16);
          v6 = v14;
          if ( v14 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x287u, 0LL);
          }
        }
      }
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x25Cu, 0LL);
  }
  return v6;
}
