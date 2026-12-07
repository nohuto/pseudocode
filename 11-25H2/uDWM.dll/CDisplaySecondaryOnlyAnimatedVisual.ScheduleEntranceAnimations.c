/*
 * XREFs of ?ScheduleEntranceAnimations@CDisplaySecondaryOnlyAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJPEAVCAnimatedTransitionVisual@@PEAUIAnimationListener@@HHPEAI@Z
 */

__int64 __fastcall CDisplaySecondaryOnlyAnimatedVisual::ScheduleEntranceAnimations(__int64 this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = CDisplayAnimatedVisual::ScheduleAnimation(
         (CDisplayAnimatedVisual *)-this,
         *(struct CAnimatedTransitionVisual **)(this + 400),
         (struct IAnimationListener *)((this + 240) & -(__int64)(this != 0)),
         *(_DWORD *)(this + 312),
         *(_DWORD *)(this + 316),
         (unsigned int *)(this + 416));
  v2 = v1;
  if ( v1 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    211LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displaysecondaryonlyanimatedvisual.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
