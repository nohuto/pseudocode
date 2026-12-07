/*
 * XREFs of ?RegChkVersion@@YAJPEAUHKEY__@@PEBG1K@Z
 * Callers:
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z
 * Callees:
 *     ?RegGetVersion@@YAJPEAUHKEY__@@PEBG1K@Z
 */

__int64 __fastcall RegChkVersion(HKEY hkey, LPCWSTR pszSubKey, const unsigned __int16 *a3)
{
  unsigned int Version; // ebx

  Version = RegGetVersion(hkey, pszSubKey, a3);
  if ( Version == -2147467258 )
  {
    Version = 1;
    if ( SHDeleteKeyW(hkey, pszSubKey) )
    {
      return (unsigned int)-2147467259;
    }
  }
  return Version;
}
