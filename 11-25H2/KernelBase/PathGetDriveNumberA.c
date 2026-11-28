/*
 * XREFs of PathGetDriveNumberA @ 0x180038A10
 * Callers:
 *     PathIsRelativeA @ 0x18010E5D0 (PathIsRelativeA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180039220 (IsDBCSLeadByte.c)
 */

int __stdcall PathGetDriveNumberA(LPCSTR pszPath)
{
  CHAR v2; // cl

  if ( !pszPath )
    return -1;
  v2 = *pszPath;
  if ( !v2 || IsDBCSLeadByte(v2) || pszPath[1] != 58 )
    return -1;
  if ( (unsigned __int8)(*pszPath - 97) > 0x19u )
  {
    if ( (unsigned __int8)(*pszPath - 65) <= 0x19u )
      return *pszPath - 65;
    return -1;
  }
  return *pszPath - 97;
}
