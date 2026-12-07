/*
 * XREFs of ?LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UEAAJE@Z
 * Callers:
 *     ?OnShowRequested@CPenWorkspaceExperienceManager@@EEAAJXZ
 * Callees:
 *     ?IsPowerPointPresenting@CPenWorkspaceExperienceManager@@AEBA_NXZ
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceHome(
        CPenWorkspaceExperienceManager *this,
        char a2)
{
  if ( a2 && CPenWorkspaceExperienceManager::IsPowerPointPresenting(this) )
  {
    return 0LL;
  }
  *((_BYTE *)this + 660) = a2 != 0;
  return CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(
           this,
           0,
           _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_i64[0]);
}
