/*
 * XREFs of ?SetD2DEffectProperties@CGaussianBlurEffect@@MEAAJPEAUID2D1Effect@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGaussianBlurEffect::SetD2DEffectProperties(CGaussianBlurEffect *this, struct ID2D1Effect *a2)
{
  __int64 v4; // rax
  int v5; // edi
  __int64 v6; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+8h] BYREF

  if ( !a2 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      10LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\gaussianblureffect.cpp",
      (const char *)0x8007029CLL);
  }
  v4 = *(_QWORD *)a2;
  v11 = *((_DWORD *)this + 88);
  v5 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, int *, int))(v4 + 72))(a2, 0LL, 0LL, &v11, 4);
  if ( v5 < 0 )
  {
    v6 = 15LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\gaussianblureffect.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v11 = *((_DWORD *)this + 89);
  v5 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, int *, int))(*(_QWORD *)a2 + 72LL))(
         a2,
         1LL,
         0LL,
         &v11,
         4);
  if ( v5 < 0 )
  {
    v6 = 20LL;
    goto LABEL_5;
  }
  v11 = *((_DWORD *)this + 90);
  v8 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, int *, int))(*(_QWORD *)a2 + 72LL))(
         a2,
         2LL,
         0LL,
         &v11,
         4);
  v9 = v8;
  if ( v8 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    25LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\gaussianblureffect.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
