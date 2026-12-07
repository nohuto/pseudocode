/*
 * XREFs of ?GetIids@CustomShellExperienceRepository@CustomShell@Shell@Internal@Windows@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIids@CustomShellExperienceRepository@CustomShell@Shell@Internal@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z
 */

__int64 __fastcall Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::GetIids(
           (Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository *)(a1 - 48),
           a2,
           a3);
}
