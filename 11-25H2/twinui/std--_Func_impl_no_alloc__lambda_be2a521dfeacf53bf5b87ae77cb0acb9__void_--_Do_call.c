/*
 * XREFs of std::_Func_impl_no_alloc__lambda_be2a521dfeacf53bf5b87ae77cb0acb9__void_::_Do_call @ 0x18029B770
 * Callers:
 *     <none>
 * Callees:
 *     wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___ @ 0x1802982AC (wil--ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __fastcall std::_Func_impl_no_alloc__lambda_be2a521dfeacf53bf5b87ae77cb0acb9__void_::_Do_call(__int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___((__int64)&v3);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 280LL) + 24LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8)
                                                                                                 + 280LL));
  return SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 304LL));
}
