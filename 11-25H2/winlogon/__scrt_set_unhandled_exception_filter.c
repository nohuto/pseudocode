/*
 * XREFs of __scrt_set_unhandled_exception_filter @ 0x140066B1C
 * Callers:
 *     pre_cpp_initialization @ 0x140065D40 (pre_cpp_initialization.c)
 * Callees:
 *     <none>
 */

LPTOP_LEVEL_EXCEPTION_FILTER _scrt_set_unhandled_exception_filter()
{
  return SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)_scrt_unhandled_exception_filter);
}
