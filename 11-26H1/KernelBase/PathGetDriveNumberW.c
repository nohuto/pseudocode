/*
 * XREFs of PathGetDriveNumberW @ 0x1800D0F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall PathGetDriveNumberW(LPCWSTR pszPath)
{
  WCHAR v1; // dx

  if ( !pszPath )
    return -1;
  if ( *pszPath == 92 )
  {
    if ( pszPath[1] != 92 || pszPath[2] != 63 || pszPath[3] != 92 )
    {
      v1 = 92;
      goto LABEL_5;
    }
    pszPath += 4;
  }
  if ( !*pszPath )
    return -1;
  v1 = *pszPath;
LABEL_5:
  if ( pszPath[1] != 58 )
    return -1;
  if ( (unsigned __int16)(v1 - 97) > 0x19u )
  {
    if ( (unsigned __int16)(v1 - 65) <= 0x19u )
      return v1 - 65;
    return -1;
  }
  return v1 - 97;
}
