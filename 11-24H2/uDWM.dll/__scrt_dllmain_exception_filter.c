/*
 * XREFs of __scrt_dllmain_exception_filter
 * Callers:
 *     dllmain_dispatch
 * Callees:
 *     __scrt_is_ucrt_dll_in_use
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _o__seh_filter_dll_0
 */

int __fastcall _scrt_dllmain_exception_filter(
        __int64 a1,
        int a2,
        __int64 a3,
        void (__fastcall *a4)(__int64, _QWORD, __int64),
        unsigned int ExceptionNum,
        struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  if ( !_scrt_is_ucrt_dll_in_use() && a2 == 1 )
  {
    a4(a1, 0LL, a3);
  }
  return o__seh_filter_dll_0(ExceptionNum, ExceptionPtr);
}
