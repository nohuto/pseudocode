/*
 * XREFs of ?SetD2DEffectProperties@CShadowEffect@@MEAAJPEAUID2D1Effect@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShadowEffect::SetD2DEffectProperties(CShadowEffect *this, struct ID2D1Effect *a2)
{
  __int64 v4; // rax
  int v5; // edi
  __int64 v6; // rdx
  __int64 (__fastcall *v8)(struct ID2D1Effect *, __int64, _QWORD, __int128 *, int); // rax
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // [rsp+30h] [rbp-28h] BYREF
  __int128 v12; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !a2 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      9LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\shadoweffect.cpp",
      (const char *)0x8007029CLL);
  }
  v4 = *(_QWORD *)a2;
  v11 = *((_DWORD *)this + 88);
  v5 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, int *, int))(v4 + 72))(a2, 0LL, 0LL, &v11, 4);
  if ( v5 < 0 )
  {
    v6 = 14LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\shadoweffect.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v8 = *(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, __int128 *, int))(*(_QWORD *)a2 + 72LL);
  v12 = *(_OWORD *)((char *)this + 356);
  v5 = v8(a2, 1LL, 0LL, &v12, 16);
  if ( v5 < 0 )
  {
    v6 = 20LL;
    goto LABEL_5;
  }
  v11 = *((_DWORD *)this + 93);
  v9 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, int *, int))(*(_QWORD *)a2 + 72LL))(
         a2,
         2LL,
         0LL,
         &v11,
         4);
  v10 = v9;
  if ( v9 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    25LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\shadoweffect.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
