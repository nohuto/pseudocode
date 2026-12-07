/*
 * XREFs of ?SetD2DEffectProperties@CArithmeticCompositeEffect@@MEAAJPEAUID2D1Effect@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CArithmeticCompositeEffect::SetD2DEffectProperties(
        CArithmeticCompositeEffect *this,
        struct ID2D1Effect *a2)
{
  __int64 (__fastcall *v4)(struct ID2D1Effect *, _QWORD, _QWORD, __int128 *, int); // rax
  int v5; // eax
  unsigned int v6; // edi
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // [rsp+30h] [rbp-28h] BYREF
  __int128 v11; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !a2 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      12LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\arithmeticcompositeeffect.cpp",
      (const char *)0x8007029CLL);
  }
  v4 = *(__int64 (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, __int128 *, int))(*(_QWORD *)a2 + 72LL);
  v11 = *((_OWORD *)this + 22);
  v5 = v4(a2, 0LL, 0LL, &v11, 16);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v10 = *((_DWORD *)this + 92);
    v8 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, int *, int))(*(_QWORD *)a2 + 72LL))(
           a2,
           1LL,
           0LL,
           &v10,
           4);
    v9 = v8;
    if ( v8 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        16LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\arithmeticcompositeeffect.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      15LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\arithmeticcompositeeffect.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
