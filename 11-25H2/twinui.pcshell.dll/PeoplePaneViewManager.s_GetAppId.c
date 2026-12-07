/*
 * XREFs of ?s_GetAppId@PeoplePaneViewManager@@CAPEBGXZ
 * Callers:
 *     ?LaunchPeoplePaneForContactWithArgs@PeoplePaneViewManager@@AEAAJPEBG0@Z
 *     ?LaunchPeopleShare@PeoplePaneViewManager@@UEAAJPEBGPEAUIInspectable@@@Z
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

const unsigned __int16 *__fastcall PeoplePaneViewManager::s_GetAppId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  int v4; // ecx
  const unsigned __int16 *result; // rax
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v4 = dword_18095EB5C;
  if ( !dword_18095EB5C )
  {
    v6 = 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
      L"PrereleaseExperience",
      a4,
      &v6);
    v4 = 2 - (v6 != 0);
    dword_18095EB5C = v4;
  }
  result = L"Microsoft.Windows.PeopleExperienceHost_cw5n1h2txyewy!App";
  if ( v4 == 1 )
  {
    return L"PeopleExperienceHostVS_ccv6fwk6gx0xp!App";
  }
  return result;
}
