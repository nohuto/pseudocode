/*
 * XREFs of ?UpdateOwnerWindow@StringFeedbackEngineExternal@@UEAAXIIIIE@Z @ 0x18021FEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100E88 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall StringFeedbackEngineExternal::UpdateOwnerWindow(
        StringFeedbackEngineExternal *this,
        int a2,
        __int64 a3,
        int a4,
        signed int a5,
        char a6)
{
  __int64 v6; // rcx
  __m128i v7; // xmm1
  int v8; // eax
  float v9[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = *((_QWORD *)this + 1);
  v7 = _mm_cvtsi32_si128(a3);
  LOBYTE(a3) = a6;
  v9[0] = (float)a2;
  LODWORD(v9[1]) = _mm_cvtepi32_ps(v7).m128_u32[0];
  v9[2] = (float)a4;
  v9[3] = (float)a5;
  v8 = (*(__int64 (__fastcall **)(__int64, float *, __int64))(*(_QWORD *)v6 + 64LL))(v6, v9, a3);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x45,
      (int)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)(unsigned int)v8,
      SLODWORD(v9[0]));
}
