/*
 * XREFs of DecodeInputTexcoord
 * Callers:
 *     PopulateSamplerArguments
 * Callees:
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SwizzleNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBD@Z
 */

__int64 __fastcall DecodeInputTexcoord(_QWORD *a1, __int64 a2, __int16 a3, __int64 a4)
{
  __int16 v4; // ax
  bool v5; // zf
  signed __int32 appended; // eax
  unsigned __int32 v7; // ebx
  signed __int32 v9; // eax
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF
  __int16 v11; // [rsp+60h] [rbp+18h] BYREF

  v4 = a3 | 0x100;
  v5 = *(_BYTE *)(a2 + 134) == 0;
  v11 = a3 | 0x100;
  if ( v5 )
  {
    v9 = CShaderLinkingGraphBuilder::SwizzleNode((__int64)a1, v4, 256LL);
    v7 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x220u, 0LL);
    }
  }
  else
  {
    *(_QWORD *)&v10 = 1LL;
    *((_QWORD *)&v10 + 1) = &v11;
    appended = CShaderLinkingGraphBuilder::AppendNode(
                 a1,
                 v4,
                 (__int64)word_180343A7C,
                 a4,
                 (__int64)"FlattenTexcoords",
                 &v10);
    v7 = appended;
    if ( appended < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, appended, 0x21Bu, 0LL);
    }
  }
  return v7;
}
