/*
 * XREFs of ??$GetInteger@I@CLauncherSettings@@QEBAIPEBGI@Z
 * Callers:
 *     ??0CRearrangeBehavior@@QEAA@XZ
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 CLauncherSettings::GetInteger<unsigned int>()
{
  unsigned int v0; // ebx
  unsigned int v2; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v0 = 120;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
         L"Tile_AutoScrollRegionWidth",
         &v2) >= 0 )
  {
    return v2;
  }
  return v0;
}
