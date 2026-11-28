/*
 * XREFs of RtlStringCbPrintfW @ 0x180063DE4
 * Callers:
 *     ConsoleAllocate @ 0x1800639F4 (ConsoleAllocate.c)
 * Callees:
 *     <none>
 */

__int64 RtlStringCbPrintfW(wchar_t *a1, unsigned __int64 a2, const wchar_t *a3, ...)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // edx
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  v4 = a2 >> 1;
  if ( a2 < 2 )
  {
    v7 = -1073741811;
    if ( !v4 )
      return v7;
LABEL_11:
    *a1 = 0;
    return v7;
  }
  if ( v4 > 0x7FFFFFFF )
  {
    v7 = -1073741811;
    goto LABEL_11;
  }
  v5 = v4 - 1;
  v6 = _vsnwprintf(a1, v4 - 1, a3, va);
  if ( v6 < 0 || v6 > v5 )
  {
    v7 = -2147483643;
    a1[v5] = 0;
  }
  else
  {
    v7 = 0;
    if ( v6 == v5 )
      a1[v5] = 0;
  }
  return v7;
}
