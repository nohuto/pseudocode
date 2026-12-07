/*
 * XREFs of _vsprintf_l
 * Callers:
 *     vsprintf
 * Callees:
 *     _flsbuf
 *     _output_l
 *     xHalTimerWatchdogStop
 */

int __cdecl vsprintf_l(char *DstBuf, const char *Format, _locale_t a3, va_list ArgList)
{
  int v4; // eax
  bool v5; // sf
  int v6; // ebx
  FILE File; // [rsp+30h] [rbp-30h] BYREF

  *(&File._cnt + 1) = 0;
  memset(&File._file, 0, 20);
  if ( Format && DstBuf )
  {
    File._base = DstBuf;
    File._ptr = DstBuf;
    File._cnt = 0x7FFFFFFF;
    File._flag = 66;
    v4 = output_l(&File, (char *)Format, (__int64)a3, (wchar_t *)ArgList);
    v5 = --File._cnt < 0;
    v6 = v4;
    if ( v5 )
    {
      flsbuf(0, &File);
    }
    else
    {
      *File._ptr = 0;
    }
    return v6;
  }
  else
  {
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return -1;
  }
}
