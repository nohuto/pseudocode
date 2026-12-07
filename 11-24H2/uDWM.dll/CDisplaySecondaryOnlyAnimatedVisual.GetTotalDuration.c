/*
 * XREFs of ?GetTotalDuration@CDisplaySecondaryOnlyAnimatedVisual@@EEBAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAnimationsDuration@@YAJPEBUAnimationIdInfo@@_KPEAI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDisplaySecondaryOnlyAnimatedVisual::GetTotalDuration(
        CDisplaySecondaryOnlyAnimatedVisual *this,
        unsigned int *a2)
{
  int AnimationsDuration; // eax
  unsigned int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+34h] [rbp+Ch]

  *a2 = 0;
  v7 = *((_DWORD *)this + 78);
  v8 = *((_DWORD *)this + 79);
  AnimationsDuration = GetAnimationsDuration((const struct AnimationIdInfo *)&v7, 1uLL, a2);
  v4 = AnimationsDuration;
  if ( AnimationsDuration >= 0 )
  {
    *a2 += 2000;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      269LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displaysecondaryonlyanimatedvisual.cpp",
      (const char *)(unsigned int)AnimationsDuration);
    return v4;
  }
}
