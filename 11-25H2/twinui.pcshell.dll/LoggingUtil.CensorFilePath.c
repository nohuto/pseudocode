/*
 * XREFs of ?CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z
 * Callers:
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall LoggingUtil::CensorFilePath(LPCWSTR pszPath, const unsigned __int16 *a2)
{
  const WCHAR *v2; // rbx

  v2 = pszPath;
  if ( !pszPath )
  {
    return 0LL;
  }
  if ( !PathIsFileSpecW(pszPath) )
  {
    return PathFindFileNameW(v2);
  }
  return v2;
}
