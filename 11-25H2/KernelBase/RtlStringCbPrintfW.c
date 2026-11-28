/*
 * XREFs of RtlStringCbPrintfW @ 0x1800C0CF4
 * Callers:
 *     ConsoleAllocate @ 0x1800C091C (ConsoleAllocate.c)
 * Callees:
 *     <none>
 */

__int64 RtlStringCbPrintfW(wchar_t *a1, unsigned __int64 a2, const wchar_t *a3, ...)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v5; // rsi
  unsigned int v6; // edi
  int v7; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, a3);
  v3 = a2 >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
  {
    v5 = v3 - 1;
    v6 = 0;
    v7 = _vsnwprintf(a1, v3 - 1, a3, Args);
    if ( v7 >= 0 )
    {
      if ( v7 == v5 )
      {
LABEL_7:
        a1[v5] = 0;
        return v6;
      }
      if ( v7 <= v5 )
        return v6;
    }
    v6 = -2147483643;
    goto LABEL_7;
  }
  v6 = -1073741811;
  if ( v3 )
    *a1 = 0;
  return v6;
}
