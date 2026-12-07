/*
 * XREFs of ?LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspace(
        CPenWorkspaceExperienceManager *a1,
        int a2)
{
  *((_BYTE *)a1 + 660) = 0;
  return CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(
           a1,
           a2,
           _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_i64[0]);
}
