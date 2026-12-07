/*
 * XREFs of ??0CCustomKernelEffect@@AEAA@W4D3DShaderProfileVersion@@W4Enum@ExtendMode@@AEBV?$span@$$CBUKernelTap@@$0?0@gsl@@@Z
 * Callers:
 *     ?Create@CCustomKernelEffect@@SAJW4D3DShaderProfileVersion@@W4Enum@ExtendMode@@AEBV?$span@$$CBUKernelTap@@$0?0@gsl@@PEAPEAV1@@Z
 * Callees:
 *     ??$insert@V?$span_iterator@$$CBUKernelTap@@@details@gsl@@X@?$vector_facade@UConstantBufferRow@CCustomKernelEffect@@V?$buffer_impl@UConstantBufferRow@CCustomKernelEffect@@$07$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@UConstantBufferRow@CCustomKernelEffect@@@1@V?$basic_iterator@$$CBUConstantBufferRow@CCustomKernelEffect@@@1@V?$span_iterator@$$CBUKernelTap@@@details@gsl@@1@Z
 */

__int64 __fastcall CCustomKernelEffect::CCustomKernelEffect(__int64 a1, char a2, char a3, __int64 *a4)
{
  _DWORD *v4; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int8 v11; // cl
  void *v12; // rax
  __int64 v13; // rax
  __int64 v14; // [rsp+30h] [rbp-58h] BYREF
  __m128i v15; // [rsp+40h] [rbp-48h] BYREF
  __int64 v16; // [rsp+50h] [rbp-38h]
  __m128i v17; // [rsp+60h] [rbp-28h] BYREF
  __int64 v18; // [rsp+70h] [rbp-18h]
  __int64 v19; // [rsp+90h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 8) = 0;
  v4 = (_DWORD *)(a1 + 24);
  *(_QWORD *)a1 = &CCustomKernelEffect::`vftable'{for `CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>'};
  *(_QWORD *)(a1 + 16) = &CCustomKernelEffect::`vftable'{for `Windows::UI::Composition::ICompiledEffect'};
  *(_QWORD *)(a1 + 24) = a1 + 48;
  *(_QWORD *)(a1 + 32) = a1 + 48;
  *(_QWORD *)(a1 + 40) = a1 + 176;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_BYTE *)(a1 + 243) = a2;
  *(_BYTE *)(a1 + 244) = a3;
  v7 = *a4;
  v15.m128i_i64[0] = a4[1];
  v17.m128i_i64[0] = v15.m128i_i64[0];
  v18 = v15.m128i_i64[0];
  v19 = *(_QWORD *)(a1 + 32);
  v15.m128i_i64[1] = v15.m128i_i64[0] + 12 * v7;
  v16 = v15.m128i_i64[1];
  v17.m128i_i64[1] = v15.m128i_i64[1];
  detail::vector_facade<CCustomKernelEffect::ConstantBufferRow,detail::buffer_impl<CCustomKernelEffect::ConstantBufferRow,8,1,detail::liberal_expansion_policy>>::insert<gsl::details::span_iterator<KernelTap const>,void>(
    (__int64 *)(a1 + 24),
    &v14,
    &v19,
    &v17,
    &v15);
  if ( (unsigned __int64)((__int64)(*((_QWORD *)v4 + 1) - *(_QWORD *)v4) >> 4) <= 8 )
  {
    v11 = *(_BYTE *)(a1 + 243);
    *(_QWORD *)(a1 + 192) = (-(__int64)(v11 < 2u) & 0xFFFFFFFFFFFF922FuLL) + 60969;
    v12 = &unk_18035C1E0;
    if ( v11 < 2u )
    {
      v12 = &unk_18036B030;
    }
    v8 = a1 + 224;
    *(_QWORD *)(a1 + 200) = v12;
    *(_OWORD *)(a1 + 224) = xmmword_18036B018;
    v13 = (__int64)(unsigned int)(v4[2] - *v4) >> 4;
    *(_BYTE *)(a1 + 241) = 0;
    *(_BYTE *)(a1 + 240) = v13 + 48;
  }
  else
  {
    *(_QWORD *)(a1 + 192) = 60969LL;
    v8 = a1 + 224;
    *(_QWORD *)(a1 + 200) = &unk_18035C1E0;
    strcpy((char *)(a1 + 224), "SymmetricKernelMax");
  }
  *(_QWORD *)(a1 + 176) = (a3 != 0) + 2LL;
  *(_QWORD *)(a1 + 184) = &CCustomKernelEffect::k_shaderLinkingArguments;
  *(_BYTE *)(a1 + 222) = *(_BYTE *)(a1 + 243);
  *(_QWORD *)(a1 + 208) = v8;
  v9 = (__int64)(*((_QWORD *)v4 + 1) - *(_QWORD *)v4) >> 4;
  *(_WORD *)(a1 + 220) = 512;
  if ( v9 > 8 )
  {
    LODWORD(v9) = 128;
  }
  *(_DWORD *)(a1 + 216) = 16 * v9;
  return a1;
}
