/*
 * XREFs of ApplyTexcoordTransformations
 * Callers:
 *     PerformSample
 * Callees:
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ApplyTexcoordExtendMode
 */

__int64 __fastcall ApplyTexcoordTransformations(_QWORD *a1, __int64 a2, unsigned int a3, __int16 a4, __int64 a5)
{
  __int64 v6; // rdi
  __int16 v8; // bp
  char v10; // r9
  char v11; // cl
  signed __int32 v12; // eax
  unsigned __int32 v13; // ebx
  __int64 v15; // r12
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  signed __int32 appended; // eax
  __int128 v19; // [rsp+40h] [rbp-38h] BYREF
  __int16 v20; // [rsp+90h] [rbp+18h] BYREF
  __int16 v21; // [rsp+92h] [rbp+1Ah] BYREF

  v6 = 32LL * a3;
  v8 = a3;
  if ( *(_BYTE *)(v6 + a2 + 21) )
  {
    return 0LL;
  }
  v10 = *(_BYTE *)(v6 + a2 + 16);
  v11 = *(_BYTE *)(v6 + a2 + 20);
  if ( v10 == *(_BYTE *)(v6 + a2 + 17) )
  {
    v12 = ApplyTexcoordExtendMode((__int64)a1, a4, a3, v10, v11, a5, 0LL);
    v13 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x240u, 0LL);
    }
  }
  else
  {
    v15 = a5;
    v16 = ApplyTexcoordExtendMode((__int64)a1, a4, a3, v10, v11, a5, &v20);
    v13 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x246u, 0LL);
    }
    else
    {
      v17 = ApplyTexcoordExtendMode((__int64)a1, a4, v8, *(_BYTE *)(v6 + a2 + 17), *(_BYTE *)(v6 + a2 + 20), v15, &v21);
      v13 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x247u, 0LL);
      }
      else
      {
        *(_QWORD *)&v19 = 2LL;
        *((_QWORD *)&v19 + 1) = &v20;
        appended = CShaderLinkingGraphBuilder::AppendNode(
                     a1,
                     a4,
                     (__int64)word_1802F709A,
                     v15,
                     (__int64)"BorderEffectCombine",
                     &v19);
        v13 = appended;
        if ( appended < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, appended, 0x249u, 0LL);
        }
      }
    }
  }
  return v13;
}
