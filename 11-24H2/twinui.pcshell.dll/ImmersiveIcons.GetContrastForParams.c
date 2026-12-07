/*
 * XREFs of ?GetContrastForParams@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z
 *     ?InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z
 *     ?InitResourceContextForLightTheme@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z
 * Callees:
 *     ?GetMrtContrast@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@XZ
 */

__int64 __fastcall ImmersiveIcons::GetContrastForParams(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_DWORD *)(a1 + 36) )
  {
    return ImmersiveIcons::GetMrtContrast();
  }
  if ( *(_DWORD *)(a1 + 36) == 2 )
  {
    if ( *(_DWORD *)(a1 + 44) == 2 )
    {
      return 2LL;
    }
    else
    {
      result = 3LL;
      if ( *(_DWORD *)(a1 + 44) != 1 )
      {
        return 1LL;
      }
    }
  }
  return result;
}
