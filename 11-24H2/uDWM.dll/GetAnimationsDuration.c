/*
 * XREFs of ?GetAnimationsDuration@@YAJPEBUAnimationIdInfo@@_KPEAI@Z
 * Callers:
 *     ?GetTotalDuration@CDisplayDuplicateAnimatedVisual@@EEBAJPEAI@Z
 *     ?GetTotalDuration@CDisplayDuplicateToExtendAnimatedVisual@@EEBAJPEAI@Z
 *     ?GetTotalDuration@CDisplayExtendAnimatedVisual@@EEBAJPEAI@Z
 *     ?GetTotalDuration@CDisplayExtendToDuplicateAnimatedVisual@@EEBAJPEAI@Z
 *     ?GetTotalDuration@CDisplayMixedModeAnimatedVisual@@EEBAJPEAI@Z
 *     ?GetTotalDuration@CDisplaySecondaryOnlyAnimatedVisual@@EEBAJPEAI@Z
 *     ?GetTotalDuration@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEBAJPEAI@Z
 *     ?GetTotalDuration@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEBAJPEAI@Z
 * Callees:
 *     ?GetAnimationDuration@@YAJHHPEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall GetAnimationsDuration(const struct AnimationIdInfo *a1, unsigned __int64 a2, unsigned int *a3)
{
  unsigned __int64 i; // rbx
  unsigned int v7; // edx
  unsigned int v8; // ecx
  int AnimationDuration; // eax
  unsigned int v10; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v13; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0;
  for ( i = 0LL; i < a2; ++i )
  {
    v7 = *((_DWORD *)a1 + 2 * i + 1);
    v8 = *((_DWORD *)a1 + 2 * i);
    v13 = 0;
    AnimationDuration = GetAnimationDuration(v8, v7, &v13);
    v10 = AnimationDuration;
    if ( AnimationDuration < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        79LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\animationhelpers.cpp",
        (const char *)(unsigned int)AnimationDuration);
      return v10;
    }
    *a3 += v13;
  }
  return 0LL;
}
