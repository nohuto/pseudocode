/*
 * XREFs of ?LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UEAAJE@Z @ 0x1801EFF60
 * Callers:
 *     ?OnShowRequested@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x1801F14D0 (-OnShowRequested@CPenWorkspaceExperienceManager@@EEAAJXZ.c)
 * Callees:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x1800C7DE4 (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Expe.c)
 *     ?IsPowerPointPresenting@CPenWorkspaceExperienceManager@@AEBA_NXZ @ 0x1801EF940 (-IsPowerPointPresenting@CPenWorkspaceExperienceManager@@AEBA_NXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceHome(
        CPenWorkspaceExperienceManager *this,
        char a2)
{
  if ( a2 && CPenWorkspaceExperienceManager::IsPowerPointPresenting(this) )
    return 0LL;
  *((_BYTE *)this + 660) = a2 != 0;
  return CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(
           this,
           0,
           _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_i64[0]);
}
