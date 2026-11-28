/*
 * XREFs of ?RegChkVersion@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x180183448
 * Callers:
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x1800773A4 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 * Callees:
 *     ?RegGetVersion@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1801834A8 (-RegGetVersion@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 */

__int64 __fastcall RegChkVersion(HKEY hkey, LPCWSTR pszSubKey, const unsigned __int16 *a3, unsigned int a4)
{
  unsigned int Version; // ebx

  Version = RegGetVersion(hkey, pszSubKey, a3, a4);
  if ( Version == -2147467258 )
  {
    Version = 1;
    if ( SHDeleteKeyW(hkey, pszSubKey) )
      return (unsigned int)-2147467259;
  }
  return Version;
}
