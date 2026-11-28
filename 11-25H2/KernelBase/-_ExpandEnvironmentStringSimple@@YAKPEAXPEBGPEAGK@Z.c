/*
 * XREFs of ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBGPEAGK@Z @ 0x1800EAAC4
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800EA9D0 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _ExpandEnvironmentStringSimple(
        void *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  return SHExpandEnvironmentStringsW(a2, a3, a4);
}
