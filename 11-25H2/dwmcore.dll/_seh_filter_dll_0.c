/*
 * XREFs of _seh_filter_dll_0
 * Callers:
 *     __scrt_dllmain_exception_filter
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}
