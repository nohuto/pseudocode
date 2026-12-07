/*
 * XREFs of ?CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z
 * Callers:
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z
 *     ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z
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
