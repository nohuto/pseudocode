/*
 * XREFs of ??$swprintf_s@$0BG@@@YAHAEAY0BG@_WPEB_WZZ @ 0x1800F1030
 * Callers:
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x1800F0FCC (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 * Callees:
 *     vswprintf_s @ 0x18019B460 (vswprintf_s.c)
 */

int swprintf_s<22>(wchar_t *a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0x16uLL, a2, va);
}
