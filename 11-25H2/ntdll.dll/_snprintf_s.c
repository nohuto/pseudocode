/*
 * XREFs of _snprintf_s
 * Callers:
 *     RtlIncrementCorrelationVector
 * Callees:
 *     _vsnprintf_s
 */

int snprintf_s(char *const Buffer, const size_t BufferCount, const size_t MaxCount, const char *const Format, ...)
{
  va_list va; // [rsp+70h] [rbp+28h] BYREF

  va_start(va, Format);
  return vsnprintf_s(Buffer, BufferCount, MaxCount, Format, va);
}
