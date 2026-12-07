/*
 * XREFs of SHFormatMessageArg
 * Callers:
 *     ?_GetAggregateFilterName@@YAJPEAPEAGI0@Z
 *     ?_GetLowerSpeedString@CCDBurn@@AEAAPEAGHPEBG@Z
 * Callees:
 *     __security_check_cookie
 *     ResultFromLastError
 */

__int64 SHFormatMessageArg(DWORD a1, const void *a2, DWORD a3, DWORD a4, WCHAR *a5, DWORD nSize, ...)
{
  unsigned int v6; // ebx
  va_list v8; // [rsp+40h] [rbp-18h] BYREF
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, nSize);
  va_copy(v8, va);
  v6 = 0;
  if ( !FormatMessageW(a1, a2, a3, a4, a5, nSize, &v8) )
  {
    return (unsigned int)ResultFromLastError();
  }
  return v6;
}
