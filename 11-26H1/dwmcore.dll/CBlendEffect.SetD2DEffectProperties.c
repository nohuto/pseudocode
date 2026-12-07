/*
 * XREFs of ?SetD2DEffectProperties@CBlendEffect@@MEAAJPEAUID2D1Effect@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBlendEffect::SetD2DEffectProperties(CBlendEffect *this, struct ID2D1Effect *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+8h] BYREF

  if ( !a2 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      10LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\blendeffect.cpp",
      (const char *)0x8007029CLL);
  }
  v8 = *((_DWORD *)this + 88);
  v4 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, int *, int))(*(_QWORD *)a2 + 72LL))(
         a2,
         0LL,
         0LL,
         &v8,
         4);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    15LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\blendeffect.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
