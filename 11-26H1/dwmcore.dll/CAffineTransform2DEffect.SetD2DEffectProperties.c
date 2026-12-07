/*
 * XREFs of ?SetD2DEffectProperties@CAffineTransform2DEffect@@MEAAJPEAUID2D1Effect@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Invert@Matrix3x2F@D2D1@@QEAA_NXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAffineTransform2DEffect::SetD2DEffectProperties(
        CAffineTransform2DEffect *this,
        struct ID2D1Effect *a2)
{
  float v4; // xmm5_4
  float v5; // xmm4_4
  float v6; // xmm2_4
  float v7; // xmm6_4
  float v8; // xmm3_4
  float v9; // xmm1_4
  __int64 v10; // rax
  int v11; // esi
  __int64 v12; // rdx
  __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // [rsp+38h] [rbp-29h] BYREF
  __int128 v18; // [rsp+40h] [rbp-21h] BYREF
  __int64 v19; // [rsp+50h] [rbp-11h]
  __int128 v20; // [rsp+58h] [rbp-9h] BYREF
  __int64 v21; // [rsp+68h] [rbp+7h]
  D2D1_MATRIX_3X2_F v22; // [rsp+70h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  if ( !a2 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      10LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\affinetransform2deffect.cpp",
      (const char *)0x8007029CLL);
  }
  v4 = *((float *)this + 99);
  v5 = *((float *)this + 98);
  v6 = *((float *)this + 91);
  v7 = *((float *)this + 92);
  v8 = *((float *)this + 94);
  v9 = v4 * *((float *)this + 93);
  DWORD2(v20) = *((_DWORD *)this + 93);
  *(_QWORD *)&v20 = __PAIR64__(LODWORD(v7), LODWORD(v6));
  *((float *)&v20 + 3) = v8;
  *(float *)&v21 = (float)((float)(v9 + (float)(v5 * v6)) + *((float *)this + 95)) - v5;
  *(_QWORD *)&v22.m[2][0] = *((_QWORD *)this + 52);
  *((float *)&v21 + 1) = (float)((float)((float)(v4 * v8) + (float)(v5 * v7)) + *((float *)this + 96)) - v4;
  *(_OWORD *)&v22.m11 = *((_OWORD *)this + 25);
  if ( !D2D1::Matrix3x2F::Invert(&v22) )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      66LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\affinetransform2deffect.cpp",
      (const char *)0x8007029CLL);
  }
  D2D1::Matrix3x2F::SetProduct(
    (D2D1::Matrix3x2F *)&v18,
    (const struct D2D1::Matrix3x2F *)&v22,
    (const struct D2D1::Matrix3x2F *)&v20);
  v20 = v18;
  v21 = v19;
  D2D1::Matrix3x2F::SetProduct(
    (D2D1::Matrix3x2F *)&v18,
    (const struct D2D1::Matrix3x2F *)&v20,
    (CAffineTransform2DEffect *)((char *)this + 400));
  v17 = *((_DWORD *)this + 88);
  v10 = *(_QWORD *)a2;
  v20 = v18;
  v21 = v19;
  v11 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, int *, int))(v10 + 72))(a2, 0LL, 0LL, &v17, 4);
  if ( v11 < 0 )
  {
    v12 = 80LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\affinetransform2deffect.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  v17 = *((_DWORD *)this + 89);
  v11 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, int *, int))(*(_QWORD *)a2 + 72LL))(
          a2,
          1LL,
          0LL,
          &v17,
          4);
  if ( v11 < 0 )
  {
    v12 = 84LL;
    goto LABEL_7;
  }
  v11 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, __int128 *, int))(*(_QWORD *)a2 + 72LL))(
          a2,
          2LL,
          0LL,
          &v20,
          24);
  if ( v11 < 0 )
  {
    v12 = 88LL;
    goto LABEL_7;
  }
  v14 = *(_QWORD *)a2;
  v17 = *((_DWORD *)this + 90);
  v15 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, int *, int))(v14 + 72))(a2, 3LL, 0LL, &v17, 4);
  v16 = v15;
  if ( v15 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    92LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\affinetransform2deffect.cpp",
    (const char *)(unsigned int)v15);
  return v16;
}
