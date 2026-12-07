/*
 * XREFs of _snscanf_s
 * Callers:
 *     <none>
 * Callees:
 *     _sinput_s
 *     xHalTimerWatchdogStop
 */

int snscanf_s(const char *Src, size_t MaxCount, const char *Format, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, Format);
  if ( Format )
  {
    return sinput_s((char *)Src, MaxCount, (unsigned __int8 *)Format, (_BYTE **)va);
  }
  xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
  return -1;
}
