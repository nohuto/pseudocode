/*
 * XREFs of ?IsPreReleaseExperience@ExperienceManagerUtils@@YA_NXZ
 * Callers:
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?get_HostAppPackageFamilyName@CSharePickerExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

bool __fastcall ExperienceManagerUtils::IsPreReleaseExperience(
        ExperienceManagerUtils *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  int v4; // eax
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v4 = dword_1804D280C;
  if ( !dword_1804D280C )
  {
    v6 = 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
      L"PrereleaseExperience",
      a4,
      &v6);
    v4 = 2 - (v6 != 0);
    dword_1804D280C = v4;
  }
  return v4 == 1;
}
