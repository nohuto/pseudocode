/*
 * XREFs of ?SetD2DEffectProperties@CColorMatrixEffect@@MEAAJPEAUID2D1Effect@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CColorMatrixEffect::SetD2DEffectProperties(CColorMatrixEffect *this, struct ID2D1Effect *a2)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(struct ID2D1Effect *, _QWORD, _QWORD, _OWORD *, int); // rax
  int v6; // esi
  __int64 v7; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  _DWORD v11[4]; // [rsp+30h] [rbp-29h] BYREF
  _OWORD v12[5]; // [rsp+40h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( !a2 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      9LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\colormatrixeffect.cpp",
      (const char *)0x8007029CLL);
  }
  v4 = *(_QWORD *)a2;
  v12[0] = *((_OWORD *)this + 22);
  v5 = *(__int64 (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, _OWORD *, int))(v4 + 72);
  v12[1] = *((_OWORD *)this + 23);
  v12[2] = *((_OWORD *)this + 24);
  v12[3] = *((_OWORD *)this + 25);
  v12[4] = *((_OWORD *)this + 26);
  v6 = v5(a2, 0LL, 0LL, v12, 80);
  if ( v6 < 0 )
  {
    v7 = 19LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\colormatrixeffect.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v11[0] = *((_DWORD *)this + 108);
  v6 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, _DWORD *, int))(*(_QWORD *)a2 + 72LL))(
         a2,
         1LL,
         0LL,
         v11,
         4);
  if ( v6 < 0 )
  {
    v7 = 24LL;
    goto LABEL_5;
  }
  v11[0] = *((_DWORD *)this + 109);
  v9 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, _DWORD *, int))(*(_QWORD *)a2 + 72LL))(
         a2,
         2LL,
         0LL,
         v11,
         4);
  v10 = v9;
  if ( v9 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    29LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\colormatrixeffect.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
