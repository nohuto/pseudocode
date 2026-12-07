/*
 * XREFs of PopulateSamplerArguments
 * Callers:
 *     PrepareSamplers
 * Callees:
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     DecodeInputTexcoord
 */

__int64 __fastcall PopulateSamplerArguments(_QWORD *a1, __int64 a2, unsigned int a3, _BYTE *a4, __int64 a5)
{
  __int16 v6; // r14
  __int16 v8; // cx
  _BYTE *v9; // rdi
  unsigned __int32 v11; // ebx
  char v12; // al
  signed __int32 appended; // eax
  signed __int32 v14; // eax
  char v16; // al
  signed __int32 v17; // eax
  __int16 v18; // [rsp+30h] [rbp-40h]
  __int128 v19; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v20[17]; // [rsp+50h] [rbp-20h] BYREF
  char v21; // [rsp+61h] [rbp-Fh]
  char v22; // [rsp+62h] [rbp-Eh]

  v6 = a3;
  v8 = a3 | 0x400;
  v9 = (_BYTE *)(a2 + 32LL * a3);
  v11 = 0;
  v18 = a3 | 0x400;
  if ( !a4[2] )
  {
    goto LABEL_18;
  }
  if ( v9[23] || v9[18] )
  {
    v12 = a4[4];
    v19 = 0uLL;
    *(_WORD *)&v20[14] = (unsigned __int8)(v12 + 48);
    qmemcpy(v20, "GetSamplerData", 14);
    appended = CShaderLinkingGraphBuilder::AppendNode(a1, a3 | 0x300, (__int64)word_180343A7C, a5, (__int64)v20, &v19);
    v11 = appended;
    if ( appended < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, appended, 0x332u, 0LL);
      return v11;
    }
    v8 = v18;
  }
  if ( (v9[20] || v9[19])
    && (v16 = a4[4],
        v19 = 0uLL,
        v21 = v16 + 48,
        qmemcpy(v20, "GetSamplerDataExt", sizeof(v20)),
        v22 = 0,
        v17 = CShaderLinkingGraphBuilder::AppendNode(a1, v8, (__int64)word_180343A7C, a5, (__int64)v20, &v19),
        v11 = v17,
        v17 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x338u, 0LL);
  }
  else
  {
LABEL_18:
    if ( *a4 )
    {
      if ( !v9[23] )
      {
        v14 = DecodeInputTexcoord(a1, a2, v6, a5);
        v11 = v14;
        if ( v14 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x341u, 0LL);
        }
      }
    }
  }
  return v11;
}
