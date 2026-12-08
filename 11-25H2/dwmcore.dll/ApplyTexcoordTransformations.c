/*
 * XREFs of ApplyTexcoordTransformations
 * Callers:
 *     PerformSample
 * Callees:
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ApplyTexcoordExtendMode
 */

__int64 __fastcall ApplyTexcoordTransformations(_QWORD *a1, __int64 a2, unsigned int a3, __int16 a4, void *a5)
{
  _BYTE *v7; // rdi
  __int16 v8; // si
  char v9; // r9
  char v10; // cl
  signed __int32 v11; // eax
  unsigned __int32 v12; // ebx
  void *v14; // r15
  signed __int32 v15; // eax
  signed __int32 v16; // eax
  signed __int32 appended; // eax
  __int128 v18; // [rsp+40h] [rbp-28h] BYREF
  __int16 v19; // [rsp+80h] [rbp+18h] BYREF
  __int16 v20; // [rsp+82h] [rbp+1Ah] BYREF

  v7 = (_BYTE *)(a2 + 32LL * a3);
  v8 = a3;
  if ( v7[21] )
  {
    return 0LL;
  }
  v9 = v7[16];
  v10 = v7[20];
  if ( v9 == v7[17] )
  {
    v11 = ApplyTexcoordExtendMode((__int64)a1, a4, a3, v9, v10, (__int64)a5, 0LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x23Fu, 0LL);
    }
  }
  else
  {
    v14 = a5;
    v15 = ApplyTexcoordExtendMode((__int64)a1, a4, a3, v9, v10, (__int64)a5, &v19);
    v12 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x245u, 0LL);
    }
    else
    {
      v16 = ApplyTexcoordExtendMode((__int64)a1, a4, v8, v7[17], v7[20], (__int64)v14, &v20);
      v12 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x246u, 0LL);
      }
      else
      {
        *(_QWORD *)&v18 = 2LL;
        *((_QWORD *)&v18 + 1) = &v19;
        appended = CShaderLinkingGraphBuilder::AppendNode(
                     a1,
                     a4,
                     (__int64)word_180342B2C,
                     (__int64)v14,
                     (__int64)"BorderEffectCombine",
                     &v18);
        v12 = appended;
        if ( appended < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, appended, 0x248u, 0LL);
        }
      }
    }
  }
  return v12;
}
