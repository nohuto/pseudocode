/*
 * XREFs of URLSubstitution @ 0x180194BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall URLSubstitution(unsigned __int16 *a1, unsigned __int16 *a2, unsigned int a3)
{
  StringCchCopyW(a2, a3, a1);
  return 2147942414LL;
}
