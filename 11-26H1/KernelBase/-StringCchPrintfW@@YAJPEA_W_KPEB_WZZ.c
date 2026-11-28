/*
 * XREFs of ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x1800AA9A8
 * Callers:
 *     GetDateFormatEx @ 0x180082E20 (GetDateFormatEx.c)
 *     GetTimeFormatEx @ 0x180082F50 (GetTimeFormatEx.c)
 *     WerpLaunchAeDebug @ 0x1800A998C (WerpLaunchAeDebug.c)
 *     GetTimeFormatW @ 0x1800EF570 (GetTimeFormatW.c)
 *     GetDateFormatW @ 0x1800F03A0 (GetDateFormatW.c)
 * Callees:
 *     <none>
 */

__int64 StringCchPrintfW(wchar_t *a1, unsigned __int64 a2, const wchar_t *a3, ...)
{
  unsigned int v4; // edx
  unsigned __int64 v5; // rbx
  int v6; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, a3);
  if ( a2 )
  {
    if ( a2 <= 0x7FFFFFFF )
    {
      v5 = a2 - 1;
      v6 = _vsnwprintf(a1, a2 - 1, a3, Args);
      if ( v6 < 0 || v6 > v5 )
      {
        v4 = -2147024774;
        a1[v5] = 0;
      }
      else
      {
        v4 = 0;
        if ( v6 == v5 )
          a1[v5] = 0;
      }
    }
    else
    {
      v4 = -2147024809;
      *a1 = 0;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v4;
}
