/*
 * XREFs of ?_GetPath@CCtfmonProcessInfo@@MEBAHPEAGK@Z @ 0x180028E00
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180015D40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CCtfmonProcessInfo::_GetPath(CCtfmonProcessInfo *this, char *a2, unsigned int a3)
{
  StringCchCopyW(a2, a3, (char *)L"ctfmon.exe");
  return 1LL;
}
