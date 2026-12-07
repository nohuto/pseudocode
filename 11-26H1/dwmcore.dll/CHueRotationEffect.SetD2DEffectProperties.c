/*
 * XREFs of ?SetD2DEffectProperties@CHueRotationEffect@@MEAAJPEAUID2D1Effect@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CHueRotationEffect::SetD2DEffectProperties(CHueRotationEffect *this, struct ID2D1Effect *a2)
{
  __int64 v4; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+8h] BYREF

  if ( !a2 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      25LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\resources\\HueRotationEffect.h",
      (const char *)0x8007029CLL);
  }
  v4 = *(_QWORD *)a2;
  v7 = *((_DWORD *)this + 88);
  return (*(__int64 (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, int *, int))(v4 + 72))(a2, 0LL, 0LL, &v7, 4);
}
