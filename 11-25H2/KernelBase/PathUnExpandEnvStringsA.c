/*
 * XREFs of PathUnExpandEnvStringsA @ 0x1801394A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z @ 0x180139058 (-_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z.c)
 */

BOOL __stdcall PathUnExpandEnvStringsA(LPCSTR pszPath, LPSTR pszBuf, UINT cchBuf)
{
  return _PathUnExpandEnvStrings(
           (unsigned int (*)(void *, const char *, char *, unsigned int))pszPath,
           pszBuf,
           pszPath,
           pszBuf,
           cchBuf);
}
