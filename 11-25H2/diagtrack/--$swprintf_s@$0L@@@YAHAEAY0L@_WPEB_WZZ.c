/*
 * XREFs of ??$swprintf_s@$0L@@@YAHAEAY0L@_WPEB_WZZ @ 0x1800F1E78
 * Callers:
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x1800F1E18 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 * Callees:
 *     vswprintf_s @ 0x18019B460 (vswprintf_s.c)
 */

int swprintf_s<11>(wchar_t *a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0xBuLL, a2, va);
}
